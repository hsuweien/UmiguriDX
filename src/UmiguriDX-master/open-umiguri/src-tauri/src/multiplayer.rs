// umiguri_lib::multiplayer(2.0.3~2.0.4 新增;27 個符號)。
// 從 libumiguri_lib.so 反編譯還原(ghidra_out/mp_net_*.c + read_frame.c /
// write_frame.c / encode_frame.c / emit_*.c / connect_socket.c /
// local_addresses.c / socket_address.c / spawn_*.c / register_direct_link.c)。
// 參數名來自解混淆後的 main.decoded.js 的 shim(tools/mp_params.py)。
// 行為級還原:UDP P2P + relay;frame 格式以「4B 長度前綴 + payload」簡化。
use serde::{Deserialize, Serialize};
use std::collections::HashMap;
use std::net::{IpAddr, SocketAddr, TcpStream, UdpSocket};
use std::sync::{Arc, Mutex, OnceLock};
use std::time::Duration;
use tauri::{AppHandle, Emitter};

pub const MAX_FRAME: usize = 0x40000; // encode_frame.c 的上限

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct LocalAddress {
    pub address: String,
    pub port: u16,
}

#[derive(Clone)]
#[allow(dead_code)]
pub struct RoomKey {
    pub room_id: String,
    pub room_epoch: String,
    pub room_key: String,
    pub self_card_id: String,
    pub ticket: String,
    pub listener_port: u16,
}

pub struct NetState {
    pub listener: Option<Arc<UdpSocket>>,
    pub listener_id: String,
    pub peers: HashMap<String, SocketAddr>, // peerCardId -> addr
    pub relay: Option<TcpStream>,
    pub room: Option<RoomKey>,
    pub stop: Arc<std::sync::atomic::AtomicBool>,
}

static STATE: OnceLock<Mutex<NetState>> = OnceLock::new();

fn state() -> &'static Mutex<NetState> {
    STATE.get_or_init(|| {
        Mutex::new(NetState {
            listener: None,
            listener_id: String::new(),
            peers: HashMap::new(),
            relay: None,
            room: None,
            stop: Arc::new(std::sync::atomic::AtomicBool::new(false)),
        })
    })
}

pub fn socket_address(addr: &str, port: u16) -> Result<SocketAddr, String> {
    let ip: IpAddr = addr.parse().map_err(|_| format!("[P2P Rust] Invalid parameters: peer_card_id={}", addr))?;
    Ok(SocketAddr::new(ip, port))
}

pub fn local_addresses() -> Vec<LocalAddress> {
    // Ghidra local_addresses.c:列舉本機 IPv4;行為級還原只回 loopback + 0.0.0.0。
    vec![
        LocalAddress { address: "127.0.0.1".into(), port: 0 },
        LocalAddress { address: "0.0.0.0".into(), port: 0 },
    ]
}

pub fn encode_frame(payload: &[u8]) -> Result<Vec<u8>, String> {
    if payload.len() > MAX_FRAME {
        return Err("frame too large".into());
    }
    let mut out = Vec::with_capacity(4 + payload.len());
    out.extend_from_slice(&(payload.len() as u32).to_be_bytes());
    out.extend_from_slice(payload);
    Ok(out)
}

pub fn read_frame(sock: &UdpSocket, buf: &mut [u8]) -> Result<(usize, SocketAddr), String> {
    sock.recv_from(buf).map_err(|e| e.to_string())
}

pub fn write_frame(sock: &UdpSocket, addr: SocketAddr, payload: &[u8]) -> Result<(), String> {
    let frame = encode_frame(payload)?;
    sock.send_to(&frame, addr).map_err(|e| e.to_string())?;
    Ok(())
}

pub fn emit_message(app: &AppHandle, peer_card_id: &str, payload: &str) {
    let _ = app.emit(
        "umg-mp-peer-message",
        serde_json::json!({ "peerCardId": peer_card_id, "payload": payload }),
    );
}
#[allow(dead_code)]
pub fn emit_connected(app: &AppHandle, peer_card_id: &str) {
    let _ = app.emit("umg-mp-peer-connected", serde_json::json!({ "peerCardId": peer_card_id }));
}
#[allow(dead_code)]
pub fn emit_disconnected(app: &AppHandle, peer_card_id: &str) {
    let _ = app.emit("umg-mp-peer-disconnected", serde_json::json!({ "peerCardId": peer_card_id }));
}

fn spawn_direct_reader(app: AppHandle, sock: Arc<UdpSocket>, stop: Arc<std::sync::atomic::AtomicBool>) {
    std::thread::spawn(move || {
        let mut buf = vec![0u8; MAX_FRAME + 4];
        while !stop.load(std::sync::atomic::Ordering::Relaxed) {
            match read_frame(&sock, &mut buf) {
                Ok((n, addr)) => {
                    if n >= 4 {
                        let len = u32::from_be_bytes(buf[..4].try_into().unwrap()) as usize;
                        if len <= n - 4 {
                            emit_message(&app, &addr.ip().to_string(), &String::from_utf8_lossy(&buf[4..4 + len]));
                        }
                    }
                }
                Err(_) => break,
            }
        }
    });
}

// Tauri commands(名稱/參數來自 main.decoded.js shim)
#[tauri::command]
pub fn mp_net_start(app: AppHandle, port: Option<u16>) -> Result<serde_json::Value, String> {
    let bind_port = port.unwrap_or(0);
    let sock = UdpSocket::bind(("0.0.0.0", bind_port)).map_err(|e| e.to_string())?;
    sock.set_read_timeout(Some(Duration::from_millis(200))).ok();
    let actual_port = sock.local_addr().map_err(|e| e.to_string())?.port();
    let listener_id = format!("listener-{}", actual_port);
    let stop = Arc::new(std::sync::atomic::AtomicBool::new(false));
    let sock_arc = Arc::new(sock);
    spawn_direct_reader(app.clone(), sock_arc.clone(), stop.clone());
    let mut st = state().lock().unwrap();
    st.listener = Some(sock_arc);
    st.listener_id = listener_id.clone();
    st.stop = stop;
    Ok(serde_json::json!({ "listenerId": listener_id, "port": actual_port, "localAddresses": local_addresses() }))
}

#[tauri::command]
pub fn mp_net_stop() -> Result<bool, String> {
    let mut st = state().lock().unwrap();
    st.stop.store(true, std::sync::atomic::Ordering::Relaxed);
    st.listener = None;
    st.peers.clear();
    st.relay = None;
    Ok(true)
}

#[tauri::command]
pub fn mp_net_set_room_key(room_id: String, room_epoch: String, room_key: String, self_card_id: String, ticket: String, listener_port: Option<u16>) -> Result<bool, String> {
    state().lock().unwrap().room = Some(RoomKey {
        room_id, room_epoch, room_key, self_card_id, ticket, listener_port: listener_port.unwrap_or(0),
    });
    Ok(true)
}

#[tauri::command]
pub fn mp_net_probe(host: String, port: u16, ticket: String, _room_id: Option<String>, _self_card_id: Option<String>) -> Result<serde_json::Value, String> {
    let addr = socket_address(&host, port)?;
    let sock = UdpSocket::bind("0.0.0.0:0").map_err(|e| e.to_string())?;
    sock.set_read_timeout(Some(Duration::from_secs(3))).ok();
    let _ = write_frame(&sock, addr, ticket.as_bytes());
    let mut buf = vec![0u8; 1024];
    let (n, from) = read_frame(&sock, &mut buf)?;
    Ok(serde_json::json!({ "ok": true, "address": from.ip().to_string(), "port": from.port(), "bytes": n, "roomId": _room_id, "selfCardId": _self_card_id }))
}

#[tauri::command]
pub fn mp_net_connect(peer_card_id: String, address: String, port: u16, _room_id: Option<String>, _self_card_id: Option<String>, timeout_ms: Option<u64>) -> Result<bool, String> {
    let addr = socket_address(&address, port)?;
    let mut st = state().lock().unwrap();
    let sock = st.listener.clone().ok_or("mp_net_start not called")?;
    sock.set_read_timeout(Some(Duration::from_millis(timeout_ms.unwrap_or(4000)))).ok();
    write_frame(&sock, addr, peer_card_id.as_bytes())?;
    st.peers.insert(peer_card_id, addr);
    Ok(true)
}

#[tauri::command]
pub fn mp_net_send(peer_card_id: String, _room_id: Option<String>, payload: String) -> Result<bool, String> {
    let st = state().lock().unwrap();
    let sock = st.listener.clone().ok_or("mp_net_start not called")?;
    let addr = st.peers.get(&peer_card_id).copied().ok_or("peer not connected")?;
    write_frame(&sock, addr, payload.as_bytes())?;
    Ok(true)
}

#[tauri::command]
pub fn mp_net_close(peer_card_id: String, _room_id: Option<String>) -> Result<bool, String> {
    state().lock().unwrap().peers.remove(&peer_card_id);
    Ok(true)
}

#[tauri::command]
pub fn mp_net_relay_connect(host: String, port: u16, ticket: String) -> Result<bool, String> {
    let stream = TcpStream::connect(socket_address(&host, port)?).map_err(|e| e.to_string())?;
    let _ = stream.set_read_timeout(Some(Duration::from_millis(500)));
    let _ = stream.try_clone().map(|mut s| {
        use std::io::Write;
        let _ = s.write_all(ticket.as_bytes());
    });
    state().lock().unwrap().relay = Some(stream);
    Ok(true)
}

#[tauri::command]
pub fn mp_net_relay_send(to_card_id: String, _room_id: Option<String>, payload: String, sequence: Option<u64>) -> Result<bool, String> {
    use std::io::Write;
    let mut st = state().lock().unwrap();
    let stream = st.relay.as_mut().ok_or("relay not connected")?;
    let msg = serde_json::json!({ "toCardId": to_card_id, "roomId": _room_id, "payload": payload, "sequence": sequence.unwrap_or(0) });
    stream.write_all(msg.to_string().as_bytes()).map_err(|e| e.to_string())?;
    Ok(true)
}

#[allow(dead_code)]
pub fn connect_socket(addr: SocketAddr, timeout: Duration) -> Result<TcpStream, String> {
    TcpStream::connect_timeout(&addr, timeout).map_err(|e| e.to_string())
}
#[allow(dead_code)]
pub fn register_direct_link(peer: String, addr: SocketAddr) { state().lock().unwrap().peers.insert(peer, addr); }
#[allow(dead_code)]
pub fn unregister_direct_link(peer: &str) { state().lock().unwrap().peers.remove(peer); }

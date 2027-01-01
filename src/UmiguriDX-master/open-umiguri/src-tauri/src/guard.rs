// umiguri_lib::guard(2.0.3~2.0.4 新增,2.0.5 已繞過設備認證)。
// 從 libumiguri_lib.so 反編譯還原(ghidra_out/guard_*.c + mode.c)。
//
// 2.0.5 開發模式: mode() 寫死回傳 "off"(原 .so 的單一指令 patch:
// guard::mode() 入口 @0x21ecb14, b -> cbz, 直接跳過 UMG_GUARD_MODE 讀取,
// 反編譯後就是直接 return "off"(len 3, @DAT_01e6afe7))。
// 回填時不要把設備認證加回來(見 AGENTS.md / REVERSE_FILL.md)。
use serde::{Deserialize, Serialize};

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct DeviceInfo {
    pub device_id: String,
    pub model: String,
    pub android_version: String,
}

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct GuardIdentity {
    pub device_id: String,
    pub model: String,
    pub android_version: String,
    pub mode: String,
}

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct GuardStatus {
    pub mode: String,
    pub device_key: String,
    pub verified: bool,
}

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct GuardState {
    pub lease: Option<String>,
    pub verified: bool,
}

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
#[allow(dead_code)]
pub struct LeaseHeader {
    pub device_id: String,
    pub expires_unix_ms: i64,
}

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
#[allow(dead_code)]
pub struct LeaseClaims {
    pub device_id: String,
    pub expires_unix_ms: i64,
}

/// 開發模式:永遠回傳 "off"(2.0.5 patch 後的行為)。
pub fn mode() -> &'static str {
    "off"
}

fn state_path() -> std::path::PathBuf {
    crate::paths::write_path("/config/guard/lease.json")
}

fn read_state() -> Option<GuardState> {
    let bytes = std::fs::read(state_path()).ok()?;
    serde_json::from_slice(&bytes).ok()
}

fn write_state(state: &GuardState) -> Result<(), String> {
    let path = state_path();
    if let Some(parent) = path.parent() {
        std::fs::create_dir_all(parent).map_err(|e| e.to_string())?;
    }
    let bytes = serde_json::to_vec(state).map_err(|e| e.to_string())?;
    std::fs::write(&path, bytes).map_err(|e| e.to_string())
}

fn current_device_info() -> DeviceInfo {
    // 開發模式:不做裝置綁定,回傳空的 device_id。
    DeviceInfo {
        device_id: String::new(),
        model: String::new(),
        android_version: String::new(),
    }
}

#[tauri::command]
pub fn guard_identity() -> GuardIdentity {
    let info = current_device_info();
    GuardIdentity {
        device_id: info.device_id,
        model: info.model,
        android_version: info.android_version,
        mode: mode().to_string(),
    }
}

#[tauri::command]
pub fn guard_status() -> GuardStatus {
    let state = read_state();
    GuardStatus {
        mode: mode().to_string(),
        device_key: state
            .as_ref()
            .and_then(|s| s.lease.clone())
            .unwrap_or_default(),
        verified: state.map(|s| s.verified).unwrap_or(false),
    }
}

#[tauri::command]
pub fn guard_accept_lease(lease: String) -> Result<bool, String> {
    write_state(&GuardState {
        lease: Some(lease),
        verified: true,
    })?;
    Ok(true)
}

#[tauri::command]
pub fn guard_clear() -> Result<(), String> {
    let path = state_path();
    match std::fs::remove_file(&path) {
        Ok(()) => Ok(()),
        Err(e) if e.kind() == std::io::ErrorKind::NotFound => Ok(()),
        Err(e) => Err(e.to_string()),
    }
}

#[tauri::command]
pub fn device_key() -> String {
    read_state()
        .and_then(|s| s.lease)
        .unwrap_or_default()
}

#[tauri::command]
pub fn verify_lease() -> bool {
    mode() != "on" || read_state().map(|s| s.verified).unwrap_or(false)
}

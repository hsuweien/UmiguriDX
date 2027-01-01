import re
for f in ['ghidra_out/mp_net_start.c', 'ghidra_out/emit_message.c', 'ghidra_out/emit_connected.c',
          'ghidra_out/emit_disconnected.c', 'ghidra_out/mp_net_probe_blocking.c',
          'ghidra_out/mp_net_connect_blocking.c', 'ghidra_out/mp_net_relay_connect_blocking.c',
          'ghidra_out/mp_net_set_room_key.c', 'ghidra_out/mp_net_send.c', 'ghidra_out/mp_net_relay_send.c']:
    t = open(f, encoding='utf-8', errors='replace').read()
    strs = sorted(set(re.findall(r'"([ -~]{3,40})"', t)))
    print('===', f)
    print([s for s in strs if any(k in s for k in ('umg', 'mp', 'peer', 'room', 'error', 'connect', 'listen', 'event'))])
    print('UdpSocket:', 'UdpSocket' in t, 'TcpStream:', 'TcpStream' in t, 'bind:', '::bind' in t, 'recv:', 'recv' in t, 'send_to:', 'send_to' in t)

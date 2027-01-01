# -*- coding: utf-8 -*-
import re, pathlib, subprocess, json
s = pathlib.Path('extracted/orig_2.0.4/main.js').read_text(encoding='utf-8', errors='replace')
start = s.find('function _0x4253(){const ')
arr_start = s.find('=[', start)
brace = 0; end = arr_start; instr = None; esc = False
for i in range(arr_start, len(s)):
    c = s[i]
    if instr:
        if esc: esc = False
        elif c == '\\': esc = True
        elif c == instr: instr = None
        continue
    if c in '\'"`': instr = c
    elif c == '[': brace += 1
    elif c == ']':
        brace -= 1
        if brace == 0:
            end = i + 1; break
lit = s[arr_start + 1:end]  # 含 [ ... ]
print('literal len', len(lit))
node = 'import fs from "node:fs";\nconst A = ' + lit + ';\nfs.writeFileSync("tools/_arr.json", JSON.stringify(A));\nconsole.log("ok", A.length);\n'
pathlib.Path('tools/_arr.mjs').write_text(node, encoding='utf-8')
r = subprocess.run(['node', 'tools/_arr.mjs'], capture_output=True, encoding='utf-8', errors='replace')
print('rc', r.returncode, r.stdout, r.stderr[:300])
arr = json.loads(pathlib.Path('tools/_arr.json').read_text(encoding='utf-8'))
print('array len', len(arr), 'sample', arr[:5])
names = ['fs_list','fs_file','fs_size','fs_read','fs_write','fs_bundle_tree','fs_tree_sig',
 'guard_status','guard_accept_lease','guard_identity','guard_clear','guard_mode','device_key','verify_lease',
 'hw_init','hw_connect','hw_disconnect','hw_status','hw_list_ports',
 'apply_window_config','debug_probe','app_name','app_version','fetch_text','open_url','handshake',
 'toggle_devtools','window_fullscreen','storage_access','open_storage_access_settings','restart_app_cmd',
 'diag','diag_append','diag_read','diag_begin_session','diag_export','diag_share','diag_set_limit',
 'mp_net_start','mp_net_stop','mp_net_set_room_key','mp_net_send','mp_net_relay_send','mp_net_close',
 'mp_net_probe','mp_net_connect','mp_net_relay_connect',
 'option_cache_set_limit','umg_asset_dist_info','umg_build_option_ugc','umg_stage_option_audio']
print('\n=== command 呼叫次數（_0x4dde(0x...)，index=arg-0x1e1）')
for n in names:
    idxs = [i for i, v in enumerate(arr) if v == n]
    if not idxs:
        print(f'  {n}: (字串表無)')
        continue
    cnt = sum(len(re.findall(r'_0x4dde\(0x%x\)' % (i + 0x1e1), s)) for i in idxs)
    print(f'  {n}: idx={idxs} 呼叫 {cnt} 次')
print('\n=== 字串表含 mp/myumi/ws/api 的字串')
for i, v in enumerate(arr):
    if isinstance(v, str) and re.search(r'mp_|myumi|wss?://|multiplayer|api_base|room', v, re.I):
        print(f'  idx {i} (0x{i+0x1e1:x}): {v!r}')

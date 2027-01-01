# -*- coding: utf-8 -*-
"""解 main.js 字串表 _0x4253 -> 找出每個 command 名對應的 index，再數 _0x4dde(0x...) 呼叫次數"""
import re, pathlib, subprocess, json

s = pathlib.Path('extracted/orig_2.0.4/main.js').read_text(encoding='utf-8', errors='replace')
m = re.search(r'function _0x4253\(\)\{[^}]*?return (_0x[0-9a-fA-F]+)\;?\}', s)
print('array fn match:', bool(m))
# 抓整個 function _0x4253(){...} 區塊（到 return 之後的第一個 }）
start = s.find('function _0x4253()')
brace = 0; end = start
for i in range(start, len(s)):
    if s[i] == '{': brace += 1
    elif s[i] == '}':
        brace -= 1
        if brace == 0:
            end = i + 1; break
fn = s[start:end]
print('fn len', len(fn), 'head:', fn[:120].replace('\n', ' '))
# 寫成 node 檔 eval 並輸出 JSON
node = fn + '\nconsole.log(JSON.stringify(_0x4253()));'
pathlib.Path('tools/_arr.mjs').write_text(node, encoding='utf-8')
out = subprocess.run(['node', 'tools/_arr.mjs'], capture_output=True, text=True)
print('node rc', out.returncode, 'err', out.stderr[:300])
arr = json.loads(out.stdout)
print('array len', len(arr), 'sample', arr[:5])
# decoder: index = arg - 0x1e1
names = ['fs_list','fs_file','fs_size','fs_read','fs_write','fs_bundle_tree','fs_tree_sig',
 'guard_status','guard_accept_lease','guard_identity','guard_clear','guard_mode','device_key','verify_lease',
 'hw_init','hw_connect','hw_disconnect','hw_status','hw_list_ports',
 'apply_window_config','debug_probe','app_name','app_version','fetch_text','open_url','handshake',
 'toggle_devtools','window_fullscreen','storage_access','open_storage_access_settings','restart_app_cmd',
 'diag','diag_append','diag_read','diag_begin_session','diag_export','diag_share','diag_set_limit',
 'mp_net_start','mp_net_stop','mp_net_set_room_key','mp_net_send','mp_net_relay_send','mp_net_close',
 'mp_net_probe','mp_net_connect','mp_net_relay_connect',
 'option_cache_set_limit','umg_asset_dist_info','umg_build_option_ugc','umg_stage_option_audio']
print('\n=== command 在字串表中的呼叫次數（_0x4dde(0x...)）')
for n in names:
    idxs = [i for i, v in enumerate(arr) if v == n]
    if not idxs:
        print(f'  {n}: (字串表無)')
        continue
    cnt = sum(len(re.findall(r'_0x4dde\(0x%x\)' % (i + 0x1e1), s)) for i in idxs)
    print(f'  {n}: idx={idxs} 呼叫 {cnt} 次')
# 也抓 mp / myumi / api 相關字串
print('\n=== 字串表含 mp / myumi / ws 的字串')
for i, v in enumerate(arr):
    if isinstance(v, str) and re.search(r'mp_|myumi|wss?://|multiplayer|api_base', v, re.I):
        print(f'  idx {i} (0x{i+0x1e1:x}): {v!r}')

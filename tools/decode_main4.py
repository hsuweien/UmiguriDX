# -*- coding: utf-8 -*-
import re, pathlib, subprocess, json
s = pathlib.Path('extracted/orig_2.0.4/main.js').read_text(encoding='utf-8', errors='replace')

def find_fn_end(start):
    """從 function 關鍵字起，字串感知掃到第一個 depth=0 的 }"""
    i = s.find('{', start)
    depth = 0; instr = None; esc = False
    for j in range(i, len(s)):
        c = s[j]
        if instr:
            if esc: esc = False
            elif c == '\\': esc = True
            elif c == instr: instr = None
            continue
        if c in '\'"`': instr = c
        elif c == '{': depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0: return j + 1
    return len(s)

fs = s.find('function _0x4253()')
fe = find_fn_end(fs)
print('fn end tail:', repr(s[fe-30:fe+80]))
# shuffle 呼叫：fe 後面應該是 ;(function(...){...}(_0x4253, 0x...));
m = re.search(r'\(\s*function\s*\([^)]*\)\s*\{', s[fe:fe+200])
print('shuffle head at', fe + (m.start() if m else -1))
sh = fe + m.start()
# 從 sh 掃到 depth 歸零的 )，字串感知
depth = 0; instr = None; esc = False; se = None
for j in range(sh, len(s)):
    c = s[j]
    if instr:
        if esc: esc = False
        elif c == '\\': esc = True
        elif c == instr: instr = None
        continue
    if c in '\'"`': instr = c
    elif c == '(': depth += 1
    elif c == ')':
        depth -= 1
        if depth == 0:
            se = j + 1; break
print('shuffle len', se - sh, 'tail:', repr(s[se-40:se+10]))
head = s[fs:fe]  # 只取 function _0x4253 定義
node = ('import fs from "node:fs";\n'
        'try{globalThis.document={};}catch(e){} try{globalThis.window=globalThis;}catch(e){}\n'
        + head + '\ntry{ const A=_0x4253(); fs.writeFileSync("tools/_arr_shuffled.json", JSON.stringify(A)); console.log("ok", A.length); }catch(e){ console.log("eval err", e.message); }\n')
pathlib.Path('tools/_arr4.mjs').write_text(node, encoding='utf-8')
r = subprocess.run(['node', 'tools/_arr4.mjs'], capture_output=True, encoding='utf-8', errors='replace')
print('rc', r.returncode, r.stdout, r.stderr[:400])
arr = json.loads(pathlib.Path('tools/_arr_shuffled.json').read_text(encoding='utf-8'))
print('shuffled len', len(arr), 'sample', arr[:5])
names = ['fs_list','fs_file','fs_size','fs_read','fs_write','fs_bundle_tree','fs_tree_sig',
 'guard_status','guard_accept_lease','guard_identity','guard_clear','guard_mode','device_key','verify_lease',
 'hw_init','hw_connect','hw_disconnect','hw_status','hw_list_ports',
 'apply_window_config','debug_probe','app_name','app_version','fetch_text','open_url','handshake',
 'toggle_devtools','window_fullscreen','storage_access','open_storage_access_settings','restart_app_cmd',
 'diag','diag_append','diag_read','diag_begin_session','diag_export','diag_share','diag_set_limit',
 'mp_net_start','mp_net_stop','mp_net_set_room_key','mp_net_send','mp_net_relay_send','mp_net_close',
 'mp_net_probe','mp_net_connect','mp_net_relay_connect',
 'option_cache_set_limit','umg_asset_dist_info','umg_build_option_ugc','umg_stage_option_audio']
print('\n=== 洗牌後 command 呼叫次數')
for n in names:
    idxs = [i for i, v in enumerate(arr) if v == n]
    if not idxs:
        print(f'  {n}: (字串表無)')
        continue
    cnt = sum(len(re.findall(r'_0x4dde\(0x%x\)' % (i + 0x1e1), s)) for i in idxs)
    print(f'  {n}: idx={idxs} 呼叫 {cnt} 次')
print('\n=== 洗牌後含 mp/myumi/ws/api 的字串')
for i, v in enumerate(arr):
    if isinstance(v, str) and re.search(r'mp_|myumi|wss?://|api_base|/api/', v, re.I):
        print(f'  idx {i} (0x{i+0x1e1:x}): {v!r}')

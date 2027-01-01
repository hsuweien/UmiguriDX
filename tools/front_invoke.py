# -*- coding: utf-8 -*-
"""從解密 main.js 抽前端實際 invoke 的 command 名 + 多人伺服器位址"""
import re, collections, json, pathlib

p = pathlib.Path('extracted/orig_2.0.4/main.js')
s = p.read_text(encoding='utf-8', errors='replace')
print('len', len(s))
print('HEAD:', s[:400].replace('\n', '\\n'))

# 1) 明文 invoke("name" / invoke('name' / invoke(`name`
pat = re.compile(r"""invoke\s*\(\s*['"`]([a-zA-Z_][a-zA-Z0-9_]*)['"`]""")
c = collections.Counter(pat.findall(s))
print('\n=== 明文 invoke( 命中', sum(c.values()), '種', len(c))
for k, v in c.most_common():
    print(f'  {k}: {v}')

# 2) invoke 變數/別名: _0x...invoke? 抓 invoke\s*\(\s*_0x
alias = re.findall(r'invoke\s*\(\s*(_0x[0-9a-fA-F]+)', s)
print('\n=== invoke(<hex 變數>) 命中', len(alias), '種', len(set(alias)))

# 3) command 名直接出現（錨點表 33 個 + 18 多餘）
names = ['fs_list','fs_file','fs_size','fs_read','fs_write','fs_bundle_tree','fs_tree_sig',
 'guard_status','guard_accept_lease','guard_identity','guard_clear','guard_mode','device_key','verify_lease',
 'hw_init','hw_connect','hw_disconnect','hw_status','hw_list_ports',
 'apply_window_config','debug_probe','app_name','app_version','fetch_text','open_url','handshake',
 'toggle_devtools','window_fullscreen','storage_access','open_storage_access_settings','restart_app_cmd',
 'diag','diag_append','diag_read','diag_begin_session','diag_export','diag_share','diag_set_limit',
 'mp_net_start','mp_net_stop','mp_net_set_room_key','mp_net_send','mp_net_relay_send','mp_net_close',
 'mp_net_probe','mp_net_connect','mp_net_relay_connect',
 'option_cache_set_limit','umg_asset_dist_info','umg_build_option_ugc','umg_stage_option_audio']
print('\n=== 名稱在 main.js 出現次數')
for n in names:
    print(f'  {n}: {len(re.findall(re.escape(n), s))}')

# 4) 多人伺服器位址 / URL
urls = collections.Counter(re.findall(r'https?://[^\s\'"`\)]+', s))
print('\n=== URL（前 30）')
for k, v in urls.most_common(30):
    print(f'  {v}x  {k}')

# 5) mp / multiplayer / websocket 相關關鍵字上下文
print('\n=== mp / ws 相關關鍵字')
for kw in ['mp_net', 'multiplayer', 'wss://', 'ws://', 'room_key', 'duckdns', 'wifi89', 'myumi', 'phira', 'inonote']:
    print(f'  {kw}: {len(re.findall(re.escape(kw), s, re.I))}')

# 6) game.json / assets 層的伺服器位址
print('\n=== game.json / assets 伺服器位址')
for fp in pathlib.Path('src/UmiguriDX-master/open-umiguri/assets').rglob('game.json'):
    t = fp.read_text(encoding='utf-8', errors='replace')
    print(' ', fp, 'len', len(t))
    for m in re.finditer(r'https?://[^\s\'"\\]+', t):
        print('    ', m.group(0))
    for kw in ['myumi', 'duckdns', 'wifi89', 'phira', 'inonote', 'multiplayer', 'mp_']:
        if kw in t.lower():
            print('    kw', kw, t.lower().count(kw.lower()))

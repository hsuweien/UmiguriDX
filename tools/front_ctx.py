# -*- coding: utf-8 -*-
import re, pathlib, collections
s = pathlib.Path('extracted/orig_2.0.4/main.js').read_text(encoding='utf-8', errors='replace')

def ctx(kw, n=3, w=90):
    print(f'\n=== {kw} (前 {n} 處上下文)')
    for m in list(re.finditer(re.escape(kw), s))[:n]:
        a, b = max(0, m.start()-w), min(len(s), m.end()+w)
        print('  ...' + s[a:b].replace('\n', ' ') + '...')

for kw in ['myumi', 'mp_net_start', 'ws://', 'umg_asset_dist_info', 'multiplayer']:
    ctx(kw)

# 字串表：找 _0x4dde 定義與陣列
print('\n=== decoder 定義')
for m in re.finditer(r'function _0x4dde[^\n]{0,200}', s):
    print(' ', m.group(0)[:200])
    break
# 陣列字串：找包含 'mp_net_start' 的大字串陣列位置
i = s.find('mp_net_start')
print('\n=== mp_net_start 所在字串表上下文（前 300 / 後 300）')
print('  ...' + s[max(0, i-300):i].replace('\n', ' ') + ' [mp_net_start] ' + s[i+12:i+300].replace('\n', ' ') + '...')

# host 層明文 invoke
print('\n=== src/host 明文 invoke')
for fp in pathlib.Path('src/UmiguriDX-master/open-umiguri/src/host').rglob('*.js'):
    t = fp.read_text(encoding='utf-8', errors='replace')
    hits = re.findall(r"""invoke\s*\(\s*['"`]([a-zA-Z_][a-zA-Z0-9_]*)['"`]""", t)
    if hits:
        print(' ', fp, collections.Counter(hits))
    for kw in ['myumi', 'duckdns', 'wifi89', 'ws://', 'wss://']:
        if kw in t:
            print('   KW', kw, t.count(kw))
print('\n=== src/game-esm 明文 invoke')
for fp in pathlib.Path('src/UmiguriDX-master/open-umiguri/src/game-esm').rglob('*.js'):
    t = fp.read_text(encoding='utf-8', errors='replace')
    hits = re.findall(r"""invoke\s*\(\s*['"`]([a-zA-Z_][a-zA-Z0-9_]*)['"`]""", t)
    if hits:
        print(' ', fp, collections.Counter(hits))

# game.json 內容
print('\n=== game.json 全文')
print(pathlib.Path('src/UmiguriDX-master/open-umiguri/assets/core/config/game.json').read_text(encoding='utf-8', errors='replace'))

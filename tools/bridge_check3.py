import re
s = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8').read()
# find all _0x2f289c / _0x547524 call sites and extract first string arg
for fn in ['_0x2f289c', '_0x547524']:
    print('===', fn)
    for m in re.finditer(re.escape(fn) + r'\(([^,)]+)', s):
        print(' ', m.group(1)[:60])
print('=== _0x2c165e (config loader) ===')
m = re.search(r'function _0x2c165e\(\)\{', s)
print(s[m.start():m.start() + 900] if m else 'not found')
print('=== multiplayerUrl / apiBaseUrl keys in decoded ===')
for k in ['multiplayerUrl', 'multiplayerTcpPort', 'myumiApiBaseUrl', 'multiplayerEnabled', 'force120fps']:
    print(k, s.count(k))

import re
for v in ['orig_2.0.4', 'yours_2.0.5']:
    s = open(f'extracted/{v}/tauri-bridge.decoded.js', encoding='utf-8').read()
    print('===', v)
    for pat in ['__umgMultiplayer', '__umgMyUMi', 'invoke', 'guard_status', 'mp_net', 'WebSocket']:
        print(f'--- {pat} ---')
        for m in list(re.finditer(re.escape(pat), s))[:4]:
            print('...', s[max(0, m.start() - 120):m.start() + 160].replace('\n', ' '), '...')

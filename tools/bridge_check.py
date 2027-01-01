import re
for v in ['orig_2.0.4', 'yours_2.0.5']:
    s = open(f'extracted/{v}/tauri-bridge.decoded.js', encoding='utf-8').read()
    print(v, 'len', len(s), 'invoke:', s.count('invoke'))
    print('  cmds:', sorted(set(re.findall(r'invoke\(\s*"([a-z_]+)"', s))))
    print('  mp_net_*:', sorted(set(re.findall(r'"(mp_net_[a-z_]+)"', s))))
    print('  __umgMultiplayer:', s.count('__umgMultiplayer'), ' __umgMyUMi:', s.count('__umgMyUMi'))
    print('  guard:', sorted(set(re.findall(r'"(guard_[a-z_]+)"', s))),
          ' wifi89:', s.count('wifi89'), ' hitomiri:', s.count('hitomiri'))

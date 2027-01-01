import re
s = open('extracted/yours_2.0.5/main.decoded.js', encoding='utf-8').read()
print('len', len(s), 'remaining _0x(0x..) calls:', len(re.findall(r'_0x[0-9a-fA-F]+\(0x[0-9a-fA-F]+\)', s)))
for pat in ['mp_net_start', 'mp_net_probe', 'mp_net_connect', 'guard_status', 'guard_identity',
            'option_cache', 'umg_stage', 'theme_', 'diag_', 'fs_list', 'hw_init',
            'national', 'coop', 'WebSocket', '__umgServerSelect', 'wifi89', 'hitomiri']:
    print(f'{pat:22} {len(re.findall(re.escape(pat), s))}')
print('\nmp_net call sites:')
for m in list(re.finditer(r'mp_net_(start|probe|connect|relay_connect)', s))[:6]:
    print('...', s[max(0, m.start() - 140):m.start() + 90].replace('\n', ' '), '...')
print('\ninvoke("name") sites:')
print(sorted(set(re.findall(r'invoke\(\s*"([a-z_]+)"', s))))

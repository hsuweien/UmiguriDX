import re
s = open('extracted/yours_2.0.5/main.decoded.js', encoding='utf-8').read()
print('invoke count:', s.count('invoke'))
print('__TAURI__ count:', s.count('__TAURI__'))
i = s.find('__TAURI__')
print('ctx:', s[max(0, i - 200):i + 300])
print('\nmp_net_start quoted sites:')
for m in re.finditer(r'"mp_net_start"', s):
    print('...', s[m.start() - 160:m.start() + 160], '...')
print('\nall quoted mp_net_* sites:')
for m in re.finditer(r'"(mp_net_[a-z_]+)"', s):
    print(m.group(1), '->', s[m.start() - 100:m.start() + 120].replace('\n', ' '))

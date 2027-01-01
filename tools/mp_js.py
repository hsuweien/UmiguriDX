import re, sys
s = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8', errors='replace').read()
pat = r'"(mp_net_[a-z_]+|mp_[a-z_]+|umg_[a-z_]+|option_[a-z_]+|cache_[a-z_]+|guard_[a-z_]+|diag_[a-z_]+|theme_[a-z_]+|fs_[a-z_]+|hw_[a-z_]+)"'
print('BRIDGE:', sorted(set(re.findall(pat, s))))
m = open('extracted/yours_2.0.5/main.decoded.js', encoding='utf-8', errors='replace').read()
print('MAIN mp_net:', sorted(set(re.findall(r'mp_net_[a-z_]+', m))))
print('MAIN umg_:', sorted(set(re.findall(r'umg_[a-z_]+', m)))[:30])
# print context around each mp_net_ invoke in bridge
for mm in re.finditer(r'"(mp_net_[a-z_]+)"', s):
    print('---', mm.group(1), '---')
    print(s[max(0, mm.start()-200):mm.start()+400].replace('\n', ' ')[:600])

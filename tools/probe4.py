# -*- coding: utf-8 -*-
import re
s = open('extracted/orig_2.0.4/tauri-bridge.decoded.js', encoding='utf-8').read()
i = s.index('__umgBuildTag')
print(s[i - 100:i + 900])
print('=== _0x3d8954 def ===')
j = s.index('function _0x3d8954')
print(s[j:j + 600])
print('=== _0x2f289c def (tryInvoke) ===')
j = s.index('async function _0x2f289c')
print(s[j:j + 300])
print('=== _0x41bd4d assign ===')
for m in re.finditer(r'_0x41bd4d\s*=', s):
    print(m.start(), repr(s[max(0, m.start() - 200):m.start() + 200]))
    break

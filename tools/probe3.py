# -*- coding: utf-8 -*-
import re
s = open('extracted/orig_2.0.4/tauri-bridge.decoded.js', encoding='utf-8').read()
# find declarations of _0x420adc, _0x5b1711, _0x211b04, _0x30655f, _0x61cd04
for v in ['_0x420adc', '_0x5b1711', '_0x211b04', '_0x30655f', '_0x61cd04', '_0x17eb5d']:
    for m in re.finditer(re.escape(v) + r'\s*=\s*[^,;]{0,80}', s):
        print(v, '@', m.start(), repr(m.group(0)))
        break
print('---- _0x5b7aa1 full (find getError ctx) ----')
i = s.index('function _0x5b7aa1')
print(s[i:i + 4000])

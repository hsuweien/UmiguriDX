# -*- coding: utf-8 -*-
import re
o = open('extracted/orig_2.0.4/tauri-bridge.decoded.js', encoding='utf-8').read()
y = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8').read()
for name, s in [('ORIG', o), ('YOURS', y)]:
    print('===', name)
    for m in re.finditer(r"_0x1c31eb\s*=\s*['\"]\w+['\"]", s):
        print(' assign', m.start(), repr(s[max(0, m.start()-90):m.start()+90]))
    for m in re.finditer(r"(?:async )?function _0x2bdb19", s):
        print(' _0x2bdb19 def @', m.start(), repr(s[m.start():m.start()+420]))
    for m in re.finditer(r"(?:async )?function _0x4815f4", s):
        print(' _0x4815f4 def @', m.start(), repr(s[m.start():m.start()+420]))
    print()

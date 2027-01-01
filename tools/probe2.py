# -*- coding: utf-8 -*-
import re
o = open('extracted/orig_2.0.4/tauri-bridge.decoded.js', encoding='utf-8').read()
y = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8').read()

def show(name, s, pat, ctx=700):
    m = re.search(pat, s)
    print('=====', name, '@', m.start() if m else None)
    if m:
        print(s[m.start():m.start()+ctx])
    print()

# #5 queue _0x42b621
for tag, s in [('ORIG', o), ('YOURS', y)]:
    show(tag + ' _0x42b621', s, r'function _0x42b621', 900)
    show(tag + ' _0xaa54b9', s, r'function _0xaa54b9', 900)
    show(tag + ' _0x5b7aa1', s, r'function _0x5b7aa1', 700)
    show(tag + ' invoke-apply', s, r'invoke\.apply|core\.invoke|__TAURI__', 500)

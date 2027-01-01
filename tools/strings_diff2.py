# -*- coding: utf-8 -*-
import zipfile, re

def strs(p):
    A = zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')
    return set(re.findall(rb'[ -~]{8,}', A))

A = strs('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
B = strs('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
only_yours = sorted(x.decode(errors='replace') for x in (B - A) if x.isalpha() or '_' in x.decode(errors='replace') or ' ' in x.decode(errors='replace'))
only_orig = sorted(x.decode(errors='replace') for x in (A - B) if x.isalpha() or '_' in x.decode(errors='replace') or ' ' in x.decode(errors='replace'))
print('=== ONLY IN YOURS 2.0.5 (alpha/underscore/space only, first 120)', len(only_yours))
for x in only_yours[:120]:
    print(' ', x)
print('=== ONLY IN ORIG 2.0.4 (first 120)', len(only_orig))
for x in only_orig[:120]:
    print(' ', x)

# -*- coding: utf-8 -*-
import zipfile, re

def strs(p):
    A = zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')
    return set(re.findall(rb'[ -~]{4,}', A))

A = strs('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
B = strs('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')

def show(tag, S, limit=80):
    print('===', tag, len(S))
    for x in sorted(S)[:limit]:
        print(' ', x.decode(errors='replace'))

show('ONLY IN YOURS 2.0.5 (first 80)', B - A)
show('ONLY IN ORIG 2.0.4 (first 80)', A - B)

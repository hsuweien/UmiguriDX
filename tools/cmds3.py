# -*- coding: utf-8 -*-
import zipfile, re

def strs(p):
    A = zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')
    return set(re.findall(rb'[ -~]{3,}', A))

def find(p, pat):
    S = strs(p)
    return sorted(x.decode() for x in S if re.search(pat.encode(), x))

P = '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'
print('--- storage / window / fetch ---')
for pat in [r'storage', r'window_full', r'fetch_text', r'open_url', r'app_version',
           r'hw_list', r'cache', r'catalog', r'ugc', r'c2s', r'option_']:
    print(pat, '->', find(P, pat)[:12])

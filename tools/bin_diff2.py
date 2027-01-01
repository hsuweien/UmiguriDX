# -*- coding: utf-8 -*-
import zipfile

def load(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

A = load('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
B = load('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
diffs = [i for i in range(len(A)) if A[i] != B[i]]
print('diff bytes:', len(diffs))
# group into ranges (gap <= 8 merged)
ranges = []
for d in diffs:
    if ranges and d - ranges[-1][1] <= 8:
        ranges[-1][1] = d
    else:
        ranges.append([d, d])
print('ranges:', len(ranges))
for s, e in ranges[:40]:
    print(f'  {s:#x}..{e:#x}  A={A[s:e+1].hex()[:40]}  B={B[s:e+1].hex()[:40]}')

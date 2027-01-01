# -*- coding: utf-8 -*-
import zipfile, hashlib

def listing(p):
    z = zipfile.ZipFile(p)
    return {i.filename: (i.file_size, hashlib.sha256(z.read(i.filename)).hexdigest()[:12]) for i in z.infolist()}

A = listing('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
B = listing('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
print('entries: orig', len(A), ' yours', len(B))
print('--- only in orig ---')
for k in sorted(set(A) - set(B)):
    print(' ', k, A[k])
print('--- only in yours ---')
for k in sorted(set(B) - set(A)):
    print(' ', k, B[k])
print('--- changed (same name, different hash) ---')
for k in sorted(set(A) & set(B)):
    if A[k][1] != B[k][1]:
        print(f'  {k:60s} orig {A[k]} -> yours {B[k]}')

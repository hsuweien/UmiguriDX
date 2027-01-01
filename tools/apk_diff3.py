# -*- coding: utf-8 -*-
import zipfile

def read(p, n):
    return zipfile.ZipFile(p).read(n)

O = '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'
Y = '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk'
for n in ['AndroidManifest.xml']:
    a, b = read(O, n), read(Y, n)
    print(n, 'orig len', len(a), 'yours len', len(b))
    for i, (x, y) in enumerate(zip(a, b)):
        if x != y:
            print(f'  first diff at {i:#x}: orig {a[max(0,i-16):i+16]!r} yours {b[max(0,i-16):i+16]!r}')
            break
    else:
        print('  identical prefix')
    print('  orig tail:', a[-32:])
    print('  yours tail:', b[-32:])

# -*- coding: utf-8 -*-
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
import zipfile

def load(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
for tag, p in [('ORIG 2.0.4', '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'),
               ('YOURS 2.0.5', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')]:
    A = load(p)
    print('===', tag, 'guard::mode() entry @0x20ecb14')
    for ins in md.disasm(A[0x20ecb14:0x20ecb14+0x40], 0x20ecb14):
        print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}')

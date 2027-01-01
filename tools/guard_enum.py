# -*- coding: utf-8 -*-
import zipfile
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

def load(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
A = load('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
# find the enum strings near guard: search bytes for 'off' 'missing' 'dev' 'prod' in .rodata 0x1d6a000-0x1d6c000
for addr in range(0x1d6a000, 0x1d6c000):
    if A[addr:addr+3] == b'off\x00' or A[addr:addr+3] == b'dev\x00' or A[0x1d6afe7:0x1d6afe7+4] == b'off\x00':
        pass
# simpler: dump printable runs in 0x1d6af00..0x1d6b200
seg = A[0x1d6af00:0x1d6b200]
import re
for m in re.finditer(rb'[ -~]{2,}', seg):
    print(f'  {0x1d6af00+m.start():#x}: {m.group().decode()}')
# disasm the whole guard::mode function to see cmp values
print('--- guard::mode body 0x20ecb14..0x20ecb90 ---')
for ins in md.disasm(A[0x20ecb14:0x20ecb90], 0x20ecb14):
    print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}')

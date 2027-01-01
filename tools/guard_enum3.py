# -*- coding: utf-8 -*-
import zipfile, re
A = zipfile.ZipFile('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk').read('lib/arm64-v8a/libumiguri_lib.so')
# find all refs to 0x1d6afe7 / 0x1d6b39a via adrp+add scan in .text (0x2000000..0x2300000)
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
targets = {0x1d6afe7, 0x1d6b39a}
for ins in md.disasm(A[0x2000000:0x2300000], 0x2000000):
    if ins.mnemonic == 'adrp' and ins.op_str.split(',')[1].strip().startswith('#0x1d6a') or (ins.mnemonic == 'adrp' and ins.op_str.split(',')[1].strip().startswith('#0x1d6b')):
        print(f'  {ins.address:#x}: {ins.mnemonic} {ins.op_str}')

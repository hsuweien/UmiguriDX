import zipfile, struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

for addr in (0x1f569a4, 0x1f570d4):
    print(addr, '->', find_sym(addr))
# disasm enclosing function (find start via sym)
for addr in (0x1f569a4, 0x1f570d4):
    n, v, s = find_sym(addr)
    if v:
        disasm(v, s, n)
        print()
# also dump raw around call sites
for addr in (0x1f569a4, 0x1f570d4):
    print(f'--- raw {addr:#x} ---')
    for ins in md.disasm(A[addr-0x40:addr+0x20], addr-0x40):
        print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}')

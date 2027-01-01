import zipfile, struct
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# print instructions 0x22683c8..0x22685c0 (after first memcpy) with bl names
for ins in md.disasm(A[0x22683c8:0x22685c0], 0x22683c8):
    extra = ''
    if ins.mnemonic == 'bl':
        try:
            tgt = int(ins.op_str.lstrip('#'), 16)
        except ValueError:
            tgt = None
        if tgt:
            extra = f'  ; {find_sym(tgt)}'
    print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}{extra}')

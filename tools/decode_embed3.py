import zipfile, struct
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

for ins in md.disasm(A[0x22680cc:0x22680cc+0x2c90], 0x22680cc):
    extra = ''
    if ins.mnemonic == 'bl':
        try:
            tgt = int(ins.op_str.lstrip('#'), 16)
        except ValueError:
            tgt = None
        if tgt:
            for v2, s2, n2 in S:
                if v2 == tgt:
                    extra = f'  ; {n2}'
                    break
    print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}{extra}')
    if ins.mnemonic == 'ret' and ins.address > 0x22680cc + 0x100:
        break
print('--- string at 0x1dadb50 ---')
end = A.index(b'\0', 0x1dadb50)
print(A[0x1dadb50:end])

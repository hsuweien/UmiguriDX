import zipfile, struct
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

print('0x22680cc ->', find_sym(0x22680cc))
print('0x225f3a0 ->', find_sym(0x225f3a0))
# disasm 0x22680cc with size from next sym
addrs = sorted(set(v for v, s, n in S))
i = addrs.index(0x22680cc) if 0x22680cc in addrs else None
print('next sym after 0x22680cc:', hex(addrs[i+1]) if i is not None else None)
# just disasm 0x600 bytes
for ins in md.disasm(A[0x22680cc:0x22680cc+0x600], 0x22680cc):
    extra = ''
    if ins.mnemonic == 'bl':
        tgt = int(ins.op_str, 16)
        for v2, s2, n2 in S:
            if v2 == tgt:
                extra = f'  ; {n2}'
                break
    print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}{extra}')
    if ins.mnemonic == 'ret':
        break

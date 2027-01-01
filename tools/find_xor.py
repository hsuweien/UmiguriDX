import zipfile, struct
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# find functions whose name has 'decode' / 'decrypt' / 'xor' / 'assets' / 'Asset'
for v, s, n in S:
    if any(k in n.lower() for k in ['decode', 'decrypt', 'xor', 'assets', 'asset', 'zstd', 'compress']):
        print(f'{v:#x} size={s:#x} {n}')

import zipfile, struct
from disasm import get, syms, disasm, A, S, md

for v, s, n in S:
    if 'zstd' in n.lower() or 'decode' in n.lower() and 'zstd' in n.lower():
        print(f'{v:#x} size={s:#x} {n}')
print('--- syms with zstd ---')
seen = set()
for v, s, n in S:
    if 'zstd' in n.lower() and v not in seen:
        seen.add(v)
        print(f'{v:#x} size={s:#x} {n}')
print('--- 0x22680cc enclosing (largest sym <= addr) ---')
for v, s, n in sorted(S):
    if v <= 0x22680cc < v + max(s, 1) and s > 0x100:
        print(f'{v:#x} size={s:#x} {n}')

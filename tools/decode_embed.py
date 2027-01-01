import zipfile, struct
from disasm import get, syms, disasm, A, S, md

for v, s, n in S:
    if v == 0x22680cc:
        print('=== 0x22680cc size', hex(s), '===')
        disasm(v, s, n)
        break
    if 'decode' in n and 'assets' in n:
        print('DECODE SYM', hex(v), hex(s), n)

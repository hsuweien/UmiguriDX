import zipfile, struct
from disasm import get, syms, disasm, A, S, md

for v, s, n in S:
    if n.endswith('EmbeddedAssets3get17h87c65816c3529552E'):
        print('=== EmbeddedAssets::get', hex(v), hex(s), '===')
        disasm(v, s, n)
        break
# find who calls get
for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
    if ins.mnemonic == 'bl' and ins.op_str == '0x2262d40':
        print('get caller', hex(ins.address))

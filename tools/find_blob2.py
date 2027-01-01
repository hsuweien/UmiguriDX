import zipfile, struct, re
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# 1) find 'index.html' string refs in .rodata and who loads them
# first: locate all '/index.html' occurrences and nearby strings
for m in re.finditer(rb'/[a-zA-Z0-9_./-]{2,40}\.html', A[0xdf740:0x1e029d0]):
    off = 0xdf740 + m.start()
    print(f'html string @{off:#x}: {A[off:off+40]!r}')
# 2) scan for adrp pages 0xcd6000, 0xcd7000, 0xcd0000..0xce0000 any add
ins_list = list(md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc))
pages = {}
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp':
        try:
            page = int(ins.op_str.split(',')[1].strip(), 16)
        except ValueError:
            continue
        if 0xcd0000 <= page <= 0xce0000:
            pages.setdefault(page, []).append(ins.address)
for p in sorted(pages):
    print(f'adrp page {p:#x}: {len(pages[p])} refs, first {pages[p][:3]}')
# 3) who loads 0x2334ef8? maybe via ldr from .data.rel.ro base? scan ldr with #0xef8
for ins in ins_list:
    if ins.mnemonic == 'ldr' and ins.op_str.endswith('#0xef8]'):
        print(f'ldr #0xef8 at {ins.address:#x} in {find_sym(ins.address)}')
# 4) syms whose name contains 'www' or 'embedded' or 'tauri_utils..assets'
for v, s, n in S:
    if 'assets' in n.lower() and ('www' in n.lower() or 'embedded' in n.lower()):
        print('ASSET SYM', hex(v), hex(s), n)

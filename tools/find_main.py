import zipfile, struct, re
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# 1) who loads the static at 0x2395ca0: scan adrp 0x2395000 + add #0xca0 (with detail)
ins_list = list(md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc))
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp' and ins.op_str.split(',')[1].strip() == '0x2395000':
        for j in range(i+1, min(i+3, len(ins_list))):
            if ins_list[j].mnemonic == 'add' and ins_list[j].op_str.endswith('#0xca0'):
                print(f'adrp 0x2395000+0xca0 at {ins.address:#x} in {find_sym(ins.address)}')
                break
# 2) MAIN_SCRIPT init: find Once static via .data.rel.ro rela with addend 0x1f56980 or 0x1f570b0
print('--- rela addend == 0x1f56980 / 0x1f570b0 ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if r_add in (0x1f56980, 0x1f570b0):
        print(f'  #{j} r_offset={r_off:#x} type={r_info & 0xffffffff} sym={r_info >> 32}')
# 3) scan for string refs: 'UMGSEC1' at 0xd9d... find its va
idx = A.find(b'UMGSEC1')
print('UMGSEC1 at fileoff', hex(idx))
# 4) search .rodata for 'main.js' / 'main.js.enc' / '.enc' strings
for pat in [b'main.js', b'.enc', b'UMG', b'secure']:
    for m in re.finditer(re.escape(pat), A[0xdf740:0x1e029d0]):
        off = 0xdf740 + m.start()
        end = A.index(b'\0', off)
        print(f'  {pat} @{off:#x}: {A[off:end][:60]!r}')
        if pat == b'main.js':
            break

import zipfile, struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

ins_list = list(md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc))
print('total insns:', len(ins_list))
# 1) any bl to 0x207e0d0, and any adrp landing on page of 0x207e000
for ins in ins_list:
    if ins.mnemonic == 'bl' and ins.op_str in ('0x207e0d0', '#0x207e0d0'):
        print('bl decrypt_main', hex(ins.address))
print('--- adrp pages of interest ---')
for ins in ins_list:
    if ins.mnemonic == 'adrp':
        try:
            tgt = int(ins.op_str.split(',')[1].strip(), 16)
        except ValueError:
            continue
        if tgt in (0x207e000, 0x2395000, 0xcd6000, 0xd9d000, 0xcd6000):
            n, v, s = find_sym(ins.address)
            print(f'  {ins.address:#x} adrp -> {tgt:#x}  in {n} @ {v:#x}')
# 2) .rela.dyn pointing into .data.rel.ro near blob len (0x2334ef8) and MAIN_SCRIPT (0x2395ca0)
print('--- rela.dyn -> blob len 0x2334ef8 / MAIN_SCRIPT 0x2395ca0 ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if r_off in (0x2334ef8, 0x2395ca0) or (0xcd6000 <= r_off <= 0xcd7000):
        print(f'  #{j} r_offset={r_off:#x} type={r_info & 0xffffffff} sym={r_info >> 32} addend={r_add:#x}')
# 3) what is at 0x2334ef8's rela addend? print all rela with addend == 0xcd6708
print('--- rela with addend 0xcd6708 ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if r_add == 0xcd6708:
        print(f'  #{j} r_offset={r_off:#x} type={r_info & 0xffffffff} sym={r_info >> 32}')

import zipfile, struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

ins_list = list(md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc))
print('insns', len(ins_list))
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp':
        try:
            page = int(ins.op_str.split(',')[1].strip(), 16)
        except ValueError:
            continue
        if page == 0xcd6000:
            for j in range(i+1, min(i+4, len(ins_list))):
                if ins_list[j].mnemonic == 'add' and ins_list[j].op_str.endswith('#0x708'):
                    print(f'blob ref {ins.address:#x} in {find_sym(ins.address)}')
                    break
# also: who uses .data.rel.ro 0x2334ef8 (len)? adrp 0x2334000 + add #0xef8
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp':
        try:
            page = int(ins.op_str.split(',')[1].strip(), 16)
        except ValueError:
            continue
        if page == 0x2334000:
            for j in range(i+1, min(i+4, len(ins_list))):
                if ins_list[j].mnemonic == 'add' and ins_list[j].op_str.endswith('#0xef8'):
                    print(f'len ref {ins.address:#x} in {find_sym(ins.address)}')
                    break
# dump .data.rel.ro table entry before/after 0x2334ef8 to understand struct
print('--- .data.rel.ro 0x2334e80..0x2334f60 (fileoff -0x4000) ---')
for off in range(0x2330e80, 0x2330f60, 8):
    print(f'  {off:#x} (va {off+0x4000:#x}) {struct.unpack_from("<Q", A, off)[0]:#x}')

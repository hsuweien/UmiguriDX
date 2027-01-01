import zipfile, struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# scan .text for bl 0x207e0d0 and adrp+add to 0x2395ca0 / 0xcd6708
print('=== bl decrypt_main (0x207e0d0) ===')
for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
    if ins.mnemonic == 'bl' and ins.op_str == '0x207e0d0':
        n, v, s = find_sym(ins.address)
        print(f'  caller {ins.address:#x} in {n} @ {v:#x} size {s:#x}')
print('=== adrp/add -> 0x2395ca0 (MAIN_SCRIPT) ===')
ins_list = list(md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc))
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp' and ins.op_str.split(',')[1].strip() == '0x2395000':
        for j in range(i+1, min(i+4, len(ins_list))):
            nxt = ins_list[j]
            if nxt.mnemonic == 'add' and nxt.op_str.endswith(', #0xca0'):
                n, v, s = find_sym(ins.address)
                print(f'  ref {ins.address:#x} in {n} @ {v:#x}')
                break
print('=== adrp/add -> 0xcd6708 (blob) ===')
for i, ins in enumerate(ins_list):
    if ins.mnemonic == 'adrp' and ins.op_str.split(',')[1].strip() == '0xcd6000':
        for j in range(i+1, min(i+4, len(ins_list))):
            nxt = ins_list[j]
            if nxt.mnemonic == 'add' and nxt.op_str.endswith(', #0x708'):
                n, v, s = find_sym(ins.address)
                print(f'  ref {ins.address:#x} in {n} @ {v:#x}')
                break

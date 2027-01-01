import zipfile, struct
from disasm import get, syms, disasm, A, S, md

# entries: (ptr, len) in .data.rel.ro, ptr via rela addend
entries = []
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if 0x2334e00 <= r_off <= 0x2334f60:
        ln = struct.unpack_from('<Q', A, r_off + 8 - 0x4000)[0]
        entries.append((r_add, ln))
# The 4th from last group: index.html name, then data chunks?
# print all 16 entries with heads
for k, (ptr, ln) in enumerate(entries):
    print(f'[{k}] ptr={ptr:#x} len={ln:#x} head={A[ptr:ptr+min(ln,48)]!r}')
print('--- YOURS version ---')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')
for k, (ptr, ln) in enumerate(entries):
    ln2 = struct.unpack_from('<Q', B, 0x2334e00 + k*16 + 8 - 0x4000)[0] if k < 16 else None
    print(f'[{k}] ptr={ptr:#x} len_orig={ln:#x} len_yours={ln2:#x} head_orig={A[ptr:ptr+min(ln,32)]!r}')
    print(f'     head_yours={B[ptr:ptr+min(ln2 or 0,32)]!r}')

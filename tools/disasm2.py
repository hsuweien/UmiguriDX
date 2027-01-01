import zipfile, struct
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from disasm import get, syms, disasm, by_name, A, S, md

# 1) MAIN_SCRIPT static init: who writes .data 0x2395ca0?
print('=== MAIN_SCRIPT .data dump (va 0x2395c98..0x2395d10) ===')
for off in range(0x238dc98, 0x238dd10, 8):
    print(f'  {off:#x} (va {off+0x4000:#x}) {struct.unpack_from("<Q", A, off)[0]:#x}')
print('=== .rela.dyn entries pointing near 0x2395ca0 ===')
# parse .rela.dyn (off 0x1cf8, size 0x65c40, 24B each)
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if 0x2395c90 <= r_off <= 0x2395d10:
        print(f'  rela #{j} r_offset={r_off:#x} type={r_info & 0xffffffff} sym={r_info >> 32} addend={r_add:#x}')
print('=== syms near 0x2395ca0 ===')
for v, s, n in S:
    if 0x2395c80 <= v <= 0x2395d20:
        print(f'  {v:#x} size={s:#x} {n}')

# 2) disasm 0x205e510 (first bl in decrypt_main) - find its sym
for v, s, n in S:
    if v == 0x205e510:
        print('=== 0x205e510 =', n, 'size', hex(s), '===')
        disasm(v, s, n)
# 3) rodata strings at 0xd9d9ce etc
def cstr(off):
    end = A.index(b'\0', off)
    return A[off:end]
for off in [0xd9d9ce, 0xd9db11, 0xd9db73, 0xd9db3d, 0xd9dbb0, 0xd9db5b, 0xd9db8b, 0xede60]:
    print(f'rodata {off:#x}: {cstr(off)!r}')
print('rodata 0xd9dbb0..0xd9dbe0:', A[0xd9dbb0:0xd9dbe0].hex())
print('rodata 0xede60..0xede80:', A[0xede60:0xede80].hex())
# 4) who references MAIN_SCRIPT va 0x2395ca0? scan adrp/add pairs roughly: print syms with 'secure' in name
print('=== all secure_bundle syms ===')
for v, s, n in S:
    if 'secure_bundle' in n:
        print(f'  {v:#x} size={s:#x} {n}')

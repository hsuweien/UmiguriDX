import zipfile, struct
from disasm import get, syms, disasm, A, S, md

# .data.rel.ro entries are (ptr, len) u64 pairs, but ptr is stored via rela addend?
# Actually dump shows alternating 0 / value -> it's (ptr=0?, len) because rela will fill ptr.
# Check .rela.dyn for r_offset in 0x2334e00..0x2335000
print('--- .rela.dyn in .data.rel.ro 0x2334e00..0x2335100 ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if 0x2334e00 <= r_off <= 0x2335100:
        print(f'  #{j} r_offset={r_off:#x} type={r_info & 0xffffffff} sym={r_info >> 32} addend={r_add:#x}')
# So each entry: [ptr(addend), len] in .data.rel.ro fileoff = va - 0x4000
# Entry for blob: len 0x4a221 at va 0x2334ef8 -> ptr at va 0x2334ef0, fileoff 0x2330ef0
print('ptr slot fileoff 0x2330ef0 value:', hex(struct.unpack_from('<Q', A, 0x2330ef0)[0]))
# The entry BEFORE blob: len 0x10 at va 0x2334ee8, ptr at 0x2334ee0
# The entry AFTER: len 0x2e at 0x2334f08
# Dump all entries from 0x2334e00 to 0x2334f60 with ptr addends
print('--- entries (va, ptr_addend, len) ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if 0x2334e00 <= r_off <= 0x2334f60:
        ln_off = r_off + 8
        ln = struct.unpack_from('<Q', A, ln_off - 0x4000)[0]
        print(f'  ptr va={r_off:#x} addend={r_add:#x} len={ln:#x}')
# Now what is at addend 0xcd6708? blob. What about the entry with len 0x10 (16 bytes)?
# print bytes at each addend
print('--- entry data heads ---')
for j in range(0x65c40 // 24):
    r_off, r_info, r_add = struct.unpack_from('<QQq', A, 0x1cf8 + j*24)
    if 0x2334e00 <= r_off <= 0x2334f60:
        ln = struct.unpack_from('<Q', A, r_off + 8 - 0x4000)[0]
        print(f'  va={r_off:#x} ptr={r_add:#x} len={ln:#x} head={A[r_add:r_add+min(ln,32)]!r}')

import zipfile, struct, re
from disasm import get, syms, disasm, A, S, md

# Parse rust-embed style table: entries are (ptr, len) pairs in .data.rel.ro? Actually
# the 0x2334e80 dump shows pattern: 0, 0x29, 0, 0x2a0e24 ... pairs of (len, ptr?) interleaved
# Let's dump 0x2330e00..0x2331000 as u32 pairs
print('--- dump 0x2330e00..0x2331040 as (u32, u32) pairs ---')
for off in range(0x2330e00, 0x2331040, 8):
    a, b = struct.unpack_from('<II', A, off)
    print(f'  {off:#x} (va {off+0x4000:#x}): lo={a:#x} hi={b:#x}')
# The 0xcd6309 string: '/index.html' then 0x1b then header 230B then blob 0xcd6708
print('--- around 0xcd6309 ---')
print(A[0xcd62f0:0xcd6320].hex())
print('--- after header end 0xcd63fb..0xcd6708: what is between? ---')
print('len gap', 0xcd6708 - 0xcd63fb)
print(A[0xcd63fb:0xcd6708][:64].hex())
# So structure: name '/index.html' (11 bytes) + 0x1b + 230B header + blob?
# Actually 0xcd6309 + 11 = 0xcd6314, then 0x1b at 0xcd6314? print
print('byte at 0xcd6314:', hex(A[0xcd6314]))
print('header start 0xcd6315, first 3 bytes:', A[0xcd6315:0xcd6318].hex())
# Try: entry = name + len(230?) + data. 0x1e02 00 = 0x21e = 542? hmm
# Dump bytes 0xcd6314..0xcd6320
print('0xcd6314..0xcd6330:', A[0xcd6314:0xcd6330].hex())
# Now: is 0xcd6708 blob maybe preceded by another entry? dump 0xcd66c0..0xcd6720
print('0xcd66c0..0xcd6720:', A[0xcd66c0:0xcd6720].hex())
# Find where the 230B header ends: maybe header is 230 bytes total from 0xcd6315 to 0xcd63fb,
# and then a second entry starts at 0xcd63fb: check for printable name there
print('0xcd63fb..0xcd64b0:', A[0xcd63fb:0xcd64b0])

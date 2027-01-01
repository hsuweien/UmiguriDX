import zipfile, struct
from disasm import get, syms, disasm, A, S, md

# EmbeddedAssets::get real impl at 0x2262d40 calls 0x225f3a0 (lookup) and 0x22680cc (decode)
# decode is zstd::decode_all? Check 0x225f3a0 and 0x22680cc's first bl 0x22e2988
def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None
print('0x22e2988 ->', find_sym(0x22e2988))
print('0x226aeb8 ->', find_sym(0x226aeb8))
print('0x226bd38 ->', find_sym(0x226bd38))
print('0x226ad5c ->', find_sym(0x226ad5c))
# syms in 0x2260000..0x2270000 range
for v, s, n in S:
    if 0x2260000 <= v <= 0x2270000:
        print(f'{v:#x} size={s:#x} {n}')

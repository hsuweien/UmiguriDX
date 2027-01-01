import zipfile, struct
import zstandard as zstd
from Crypto.Cipher import AES

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')

# entries: [1] ptr 0x797b62 len 0x1fb (NOTICE?), [3] 0x797d84 len 0x114df, [5] 0x7a9293 len 0x28bd9e, [7] 0xa35031 len 0x48b, [9] 0xa354e5 len 0x2a0e24, [11] 0xcd6314 len 0xe7, [13] 0xcd6417 len 0x2f0, [15] main.js.enc, [17] 0xd20956 len 0x114aa, [19] 0xd31e09 len 0x2ed, [21] 0xd3211b len 0x62c1f
tests = [(0x797b62, 0x1fb), (0x797d84, 0x114df), (0x7a9293, 0x28bd9e), (0xa35031, 0x48b), (0xa354e5, 0x2a0e24), (0xcd6314, 0xe7), (0xcd6417, 0x2f0), (0xd20956, 0x114aa), (0xd31e09, 0x2ed), (0xd3211b, 0x62c1f)]
for ptr, ln in tests:
    data = A[ptr:ptr+ln]
    print(f'@{ptr:#x} len={ln:#x} head={data[:8].hex()}')
    for skip in (0, 1, 5):
        try:
            pt = zstd.ZstdDecompressor().decompress(data[skip:], max_output_size=20_000_000)
            print(f'   zstd skip={skip} OK len={len(pt)} head={pt[:40]!r}')
            break
        except Exception as e:
            print(f'   zstd skip={skip} FAIL {e}')
    else:
        print('   all zstd FAIL')
# check first bytes pattern: 0x1b then u32 LE = len-5?
for ptr, ln in tests:
    data = A[ptr:ptr+ln]
    if data[0] == 0x1b:
        u = struct.unpack_from('<I', data, 1)[0]
        print(f'@{ptr:#x}: 0x1b u32={u:#x} len-5={ln-5:#x} match={u == ln-5}')

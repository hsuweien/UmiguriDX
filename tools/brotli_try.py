import zipfile, struct
import brotli

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')

tests = [(0x797b62, 0x1fb), (0x797d84, 0x114df), (0x7a9293, 0x28bd9e), (0xa35031, 0x48b), (0xa354e5, 0x2a0e24), (0xcd6314, 0xe7), (0xcd6417, 0x2f0), (0xd20956, 0x114aa), (0xd31e09, 0x2ed), (0xd3211b, 0x62c1f)]
for ptr, ln in tests:
    data = A[ptr:ptr+ln]
    print(f'@{ptr:#x} len={ln:#x} head={data[:8].hex()}')
    for skip in (0, 1, 5):
        try:
            pt = brotli.decompress(data[skip:])
            print(f'   brotli skip={skip} OK len={len(pt)} head={pt[:60]!r}')
            break
        except Exception as e:
            print(f'   brotli skip={skip} FAIL {e}')
    else:
        print('   all brotli FAIL')
# main.js.enc
for label, D in [('ORIG', A), ('YOURS', B)]:
    ln = struct.unpack_from('<Q', D, 0x2330ef8)[0]
    data = D[0xcd6707:0xcd6707+ln]
    print(label, 'main.js.enc len', hex(ln), 'head', data[:8].hex())
    for skip in (0, 1, 5):
        try:
            pt = brotli.decompress(data[skip:])
            print(f'   brotli skip={skip} OK len={len(pt)} head={pt[:80]!r}')
            break
        except Exception as e:
            print(f'   brotli skip={skip} FAIL {e}')

import zipfile, struct
try:
    import zstandard as zstd
    print('zstandard available', zstd.__version__)
except ImportError:
    print('zstandard NOT available')

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')

# entries from parse_embed3: [15] ptr 0xcd6707 len 0x4a221 (orig), 0x49966 (yours)
for label, D in [('ORIG', A), ('YOURS', B)]:
    ln = struct.unpack_from('<Q', D, 0x2330ef8)[0]
    data = D[0xcd6707:0xcd6707+ln]
    print(label, 'len', hex(ln), 'head', data[:16].hex())
    print('  first byte', hex(data[0]), 'u32@1:', hex(struct.unpack_from('<I', data, 1)[0]))
    try:
        dctx = zstd.ZstdDecompressor()
        pt = dctx.decompress(data[1:], max_output_size=10_000_000)
        print('  zstd(data[1:]) OK len', len(pt), 'head', pt[:80])
    except Exception as e:
        print('  zstd(data[1:]) FAIL', e)
    try:
        dctx = zstd.ZstdDecompressor()
        pt = dctx.decompress(data, max_output_size=10_000_000)
        print('  zstd(data) OK len', len(pt), 'head', pt[:80])
    except Exception as e:
        print('  zstd(data) FAIL', e)
    # try with u32 skip: data[5:] ?
    try:
        dctx = zstd.ZstdDecompressor()
        pt = dctx.decompress(data[5:], max_output_size=10_000_000)
        print('  zstd(data[5:]) OK len', len(pt), 'head', pt[:80])
    except Exception as e:
        print('  zstd(data[5:]) FAIL', e)

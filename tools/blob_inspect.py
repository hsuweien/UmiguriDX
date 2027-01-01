import zipfile, re

def get(p, n):
    return zipfile.ZipFile(p).read(n)

# APK .so: blob @0xcd6708 len 303648, 230B run @0xcd6315, small @0x20ecb14, @0x2330ef8, @0x2330eb8
A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')

def show(label, data, off, ln):
    seg = data[off:off+ln]
    print(f'{label} @{off:#x} len={ln}: head={seg[:32]!r}')
    strs = re.findall(rb'[\x20-\x7e]{4,}', seg)
    print('  strings:', strs[:20])

show('ORIG blob', A, 0xcd6708, 303648)
show('YOURS blob', B, 0xcd6708, 303648)
show('ORIG 230B', A, 0xcd6315, 230)
show('YOURS 230B', B, 0xcd6315, 230)
for off, ln in [(0x20ecb14, 20), (0x2330ef8, 2), (0x2330eb8, 1)]:
    print(f'@{off:#x} orig={A[off-8:off+ln+8]!r} yours={B[off-8:off+ln+8]!r}')

# find what surrounds the blob (rust_embed marker?)
idx = A.find(b'index.html')
print('first index.html at', hex(idx), A[idx-16:idx+16])

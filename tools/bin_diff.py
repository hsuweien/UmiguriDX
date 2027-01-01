import zipfile

def get(p, n):
    return zipfile.ZipFile(p).read(n)

pairs = [
    ('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so', 'APK .so'),
    ('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.ipa', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.ipa', 'Payload/UMIGURI DX.app/UMIGURI DX', 'IPA Mach-O'),
]

for a, b, n, lab in pairs:
    A, B = get(a, n), get(b, n)
    diffs = [i for i in range(len(A)) if A[i] != B[i]]
    runs, s, p = [], diffs[0], diffs[0]
    for i in diffs[1:]:
        if i - p > 16:
            runs.append((s, p)); s = i
        p = i
    runs.append((s, p))
    print(f'{lab}: len={len(A)} diff_bytes={len(diffs)} ({100*len(diffs)/len(A):.2f}%) runs={len(runs)}')
    print('  largest 8 runs (offset, length):')
    for s, e in sorted(runs, key=lambda r: r[1]-r[0], reverse=True)[:8]:
        print(f'    @{s:#x} len={e-s+1}')
    # density per 1MB chunk
    print('  diff density per 4MB chunk:')
    for off in range(0, len(A), 4*1024*1024):
        seg = [d for d in diffs if off <= d < off+4*1024*1024]
        print(f'    @{off:#x}: {len(seg)} diff bytes')

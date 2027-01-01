import zipfile, struct

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
B = get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so')

print('--- .data.rel.ro dump around fileoff 0x2330eb0 (vaddr 0x2334eb0), orig ---')
for off in range(0x2330e80, 0x2330f60, 8):
    print(f'  {off:#x} (va {off+0x4000:#x}) orig={struct.unpack_from("<Q", A, off)[0]:#x}  yours={struct.unpack_from("<Q", B, off)[0]:#x}')
print('--- qwords just before blob fileoff 0xcd6708 ---')
for off in range(0xcd66d0, 0xcd6720, 8):
    print(f'  {off:#x} orig={struct.unpack_from("<Q", A, off)[0]:#x}  yours={struct.unpack_from("<Q", B, off)[0]:#x}')
print('--- header @0xcd6315 dump ---')
for off in range(0xcd6315, 0xcd63c5, 16):
    print(f'  {off:#x} orig={A[off:off+16].hex()}')
    print(f'  {off:#x} yours={B[off:off+16].hex()}')
print('--- bytes just before header ---')
print('  orig', A[0xcd62f5:0xcd6315].hex())
print('  yours', B[0xcd62f5:0xcd6315].hex())
print('--- what is at blob end? 0xcd6708+303648 =', hex(0xcd6708+303648))
end = 0xcd6708+303648
print('  orig tail', A[end-16:end+32].hex())
print('  yours tail', B[end-16:end+32].hex())
print('--- is blob len actually different? first/last diff runs ---')
runs = []
i = 0
while i < len(A):
    if A[i] != B[i]:
        j = i
        while j < len(A) and A[j] != B[j]:
            j += 1
        runs.append((i, j))
        i = j
    else:
        i += 1
for s, e in runs:
    print(f'  diff run {s:#x}..{e:#x} len={e-s}')
try:
    import capstone
    print('capstone available', capstone.__version__)
except ImportError:
    print('capstone NOT available')

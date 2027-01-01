import zipfile, struct, re

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
shdrs = []
for i in range(e_shnum):
    off = e_shoff + i * e_shentsize
    shdrs.append(struct.unpack_from('<IIQQQQ', A, off))
strtab_off = shdrs[e_shstrndx][4]
def shname(idx):
    end = A.index(b'\0', strtab_off + idx)
    return A[strtab_off + idx:end].decode()
for i, (name, typ, flags, addr, offset, size) in enumerate(shdrs):
    if shname(name) == '.symtab':
        for n2, t2, f2, a2, o2, s2 in shdrs:
            if shname(n2) == '.strtab':
                strs = o2
        syms = []
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j*24)
            end = A.index(b'\0', strs + noff)
            nm = A[strs+noff:end].decode(errors='ignore')
            if re.search(r'secure_bundle|::bundle|decrypt|encrypt|main_js|main\.js|www|asset', nm):
                syms.append((val, sz, nm))
        for val, sz, nm in sorted(syms):
            print(f'{val:#x} size={sz:#x} {nm}')

import zipfile, struct, re

def get(p, n):
    return zipfile.ZipFile(p).read(n)

so = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
# ELF64 header
e_shoff = struct.unpack_from('<Q', so, 0x28)[0]
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', so, 0x3A)
print('sections:', e_shnum, 'shstrndx:', e_shstrndx)
shdrs = []
for i in range(e_shnum):
    off = e_shoff + i * e_shentsize
    name, typ, flags, addr, offset, size = struct.unpack_from('<IIQQQQ', so, off)
    shdrs.append((name, typ, flags, addr, offset, size))
strtab_off = shdrs[e_shstrndx][4]
def shname(idx):
    end = so.index(b'\0', strtab_off + idx)
    return so[strtab_off + idx:end].decode()
for i, (name, typ, flags, addr, offset, size) in enumerate(shdrs):
    print(f'  [{i}] {shname(name):24s} type={typ} addr={addr:#x} off={offset:#x} size={size:#x}')
def fileoff_to_vaddr(off):
    for name, typ, flags, addr, offset, size in shdrs:
        if offset <= off < offset + size and addr:
            return addr + (off - offset)
    return None
print('patch @0x20ecb14 -> vaddr', hex(fileoff_to_v642 := fileoff_to_vaddr(0x20ecb14) or 0))
print('blob  @0xcd6708 -> vaddr', hex(fileoff_to_vaddr(0xcd6708) or 0))
print('230B  @0xcd6315 -> vaddr', hex(fileoff_to_vaddr(0xcd6315) or 0))
print('len   @0x2330ef8 -> vaddr', hex(fileoff_to_vaddr(0x2330ef8) or 0))
# symtab? find .symtab
for i, (name, typ, flags, addr, offset, size) in enumerate(shdrs):
    if shname(name) == '.symtab':
        print('symtab found, entries:', size // 24)
        syms = []
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', so, offset + j*24)
            end = so.index(b'\0', strtab_off + noff)  # wrong strtab, use .strtab below
            syms.append((val, sz, noff))
        # find .strtab
        for n2, t2, f2, a2, o2, s2 in shdrs:
            if shname(n2) == '.strtab':
                strs = o2
        for val, sz, noff in syms:
            end = so.index(b'\0', strs + noff)
            nm = so[strs+noff:end].decode(errors='ignore')
            if abs(val - (fileoff_to_vaddr(0x20ecb14) or 0)) < 0x4000 and 'guard' in nm.lower() or (val <= (fileoff_to_vaddr(0x20ecb14) or 0) < val + max(sz,1)):
                print(f'  SYM {nm} val={val:#x} size={sz:#x}')
        break
else:
    print('no .symtab (stripped)')

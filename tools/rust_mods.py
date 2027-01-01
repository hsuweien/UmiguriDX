# -*- coding: utf-8 -*-
import zipfile, struct, re, collections

def read_so(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

A = read_so('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
shdrs = []
for i in range(e_shnum):
    shdrs.append(struct.unpack_from('<IIQQQQ', A, e_shoff + i * e_shentsize))
strtab_off = shdrs[e_shstrndx][4]
def shname(idx):
    end = A.index(b'\0', strtab_off + idx)
    return A[strtab_off + idx:end].decode()
syms = []
for name, typ, flags, addr, offset, size in shdrs:
    if shname(name) == '.symtab':
        strs = None
        for n2, t2, f2, a2, o2, s2 in shdrs:
            if shname(n2) == '.strtab':
                strs = o2
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j * 24)
            end = A.index(b'\0', strs + noff)
            nm = A[strs + noff:end].decode(errors='ignore')
            if nm.startswith('_ZN') and 'umiguri_lib' in nm:
                syms.append(nm)

def demangle(nm):
    # _ZN<len>umiguri_lib<...>::...E  -> path
    parts = []
    i = 3
    while i < len(nm) and nm[i] != 'E':
        m = re.match(r'(\d+)', nm[i:])
        if not m:
            break
        ln = int(m.group(1))
        i += len(m.group(1))
        parts.append(nm[i:i + ln])
        i += ln
    return '::'.join(parts)

mods = collections.Counter()
fns = collections.defaultdict(set)
for s in syms:
    d = demangle(s)
    p = d.split('::')
    if len(p) >= 2 and p[0] == 'umiguri_lib':
        mods[p[1]] += 1
        fns[p[1]].add('::'.join(p[2:]))
for m, c in sorted(mods.items(), key=lambda kv: -kv[1]):
    print(f'{m:20s} {c:4d}  e.g. {sorted(fns[m])[:3]}')
print('total umiguri_lib symbols:', len(syms))

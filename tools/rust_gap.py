# -*- coding: utf-8 -*-
import zipfile, struct, re, collections

def read_so(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

def syms_of(p):
    A = read_so(p)
    e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
    shdrs = [struct.unpack_from('<IIQQQQ', A, e_shoff + i * e_shentsize) for i in range(e_shnum)]
    strtab_off = shdrs[e_shstrndx][4]
    def shname(idx):
        end = A.index(b'\0', strtab_off + idx)
        return A[strtab_off + idx:end].decode()
    out = []
    for name, typ, flags, addr, offset, size in shdrs:
        if shname(name) == '.symtab':
            strs = next(o2 for n2, t2, f2, a2, o2, s2 in shdrs if shname(n2) == '.strtab')
            for j in range(size // 24):
                noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j * 24)
                end = A.index(b'\0', strs + noff)
                out.append(A[strs + noff:end].decode(errors='ignore'))
    return out

def demangle(nm):
    parts, i = [], 3
    while i < len(nm) and nm[i] != 'E':
        m = re.match(r'(\d+)', nm[i:])
        if not m:
            break
        ln = int(m.group(1)); i += len(m.group(1))
        parts.append(nm[i:i + ln]); i += ln
    return '::'.join(parts)

def mods_of(p):
    c = collections.Counter()
    for s in syms_of(p):
        if s.startswith('_ZN') and 'umiguri_lib' in s:
            d = demangle(s).split('::')
            if len(d) >= 2 and d[0] == 'umiguri_lib':
                c[d[1]] += 1
    return c

orig = mods_of('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
yours = mods_of('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
print('module           orig_2.0.4  yours_2.0.5   diff')
for m in sorted(set(orig) | set(yours), key=lambda k: -orig.get(k, 0)):
    print(f'{m:20s} {orig.get(m,0):8d} {yours.get(m,0):10d} {yours.get(m,0)-orig.get(m,0):+5d}')
print('totals:', sum(orig.values()), sum(yours.values()))

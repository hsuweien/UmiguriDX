import zipfile, struct, sys
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')

def syms():
    e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
    shdrs = [struct.unpack_from('<IIQQQQ', A, e_shoff + i*e_shentsize) for i in range(e_shnum)]
    strtab_off = shdrs[e_shstrndx][4]
    def shname(idx):
        end = A.index(b'\0', strtab_off + idx)
        return A[strtab_off + idx:end].decode()
    out = []
    for name, typ, flags, addr, offset, size in shdrs:
        if shname(name) == '.symtab':
            for n2, t2, f2, a2, o2, s2 in shdrs:
                if shname(n2) == '.strtab':
                    strs = o2
            for j in range(size // 24):
                noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j*24)
                end = A.index(b'\0', strs + noff)
                out.append((val, sz, A[strs+noff:end].decode(errors='ignore')))
    return sorted(out)

S = syms()
def by_name(pat):
    return [(v, s, n) for v, s, n in S if pat in n]

md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
md.detail = True

def disasm(v, sz, label):
    print(f'=== {label} {v:#x} size={sz:#x} ===')
    for ins in md.disasm(A[v:v+sz], v):
        extra = ''
        if ins.mnemonic in ('bl', 'b'):
            tgt = int(ins.op_str, 16) if ins.op_str.startswith('0x') else None
            if tgt:
                for v2, s2, n2 in S:
                    if v2 == tgt:
                        extra = f'  ; {n2}'
                        break
        if ins.mnemonic == 'adrp':
            pass
        print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}{extra}')

if __name__ == '__main__':
    for pat in ['secure_bundle12decrypt_main', 'secure_bundle11MAIN_SCRIPT']:
        for v, s, n in by_name(pat):
            print('SYM', hex(v), hex(s), n)
    # decrypt_main body
    for v, s, n in by_name('secure_bundle12decrypt_main'):
        disasm(v, s, 'decrypt_main')
    # who calls decrypt_main? scan .text for bl target
    print('=== callers of decrypt_main (bl scan) ===')
    for v, s, n in by_name('secure_bundle12decrypt_main'):
        for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
            if ins.mnemonic == 'bl' and ins.op_str == hex(v):
                print(f'  caller {ins.address:#x}')
    # MAIN_SCRIPT static: value at .data 0x2395ca0 (fileoff 0x238dca0?) -> .data addr 0x2395c98 off 0x238dc98
    print('MAIN_SCRIPT .data bytes (va 0x2395ca0 -> fileoff 0x238dca0):')
    for off in range(0x238dca0, 0x238dd00, 8):
        print(f'  {off:#x} (va {off+0x4000:#x}) {struct.unpack_from("<Q", A, off)[0]:#x}')

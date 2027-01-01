import zipfile, base64, struct
from Crypto.Cipher import AES
from disasm import get, syms, disasm, A, S, md

key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
# re-disasm decrypt_main head with symbol annotation for the first bl (0x205e510 = base64 decode)
# and the memcpy at 0x207e214 (plt 0x2330240) and the AEAD call at 0x207e240
for addr in (0x207e0f0, 0x207e1f0, 0x207e224):
    print(f'--- {addr:#x} ---')
    for ins in md.disasm(A[addr:addr+0x50], addr):
        print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}')
# what is 0x2330240? plt entry
print('--- plt 0x2330240 ---')
for ins in md.disasm(A[0x2330240:0x2330240+0x10], 0x2330240):
    print(f'  {ins.address:#x}: {ins.mnemonic:8s} {ins.op_str}')
# dynsym name for plt 0x2330240
e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
shdrs = [struct.unpack_from('<IIQQQQ', A, e_shoff + i*e_shentsize) for i in range(e_shnum)]
strtab_off = shdrs[e_shstrndx][4]
def shname(idx):
    end = A.index(b'\0', strtab_off + idx)
    return A[strtab_off + idx:end].decode()
for name, typ, flags, addr, offset, size in shdrs:
    if shname(name) == '.rela.plt':
        for j in range(size // 24):
            r_off, r_info, r_add = struct.unpack_from('<QQq', A, offset + j*24)
            if r_off == 0x2330240:
                print('rela.plt', hex(r_off), 'type', r_info & 0xffffffff, 'sym', r_info >> 32, 'addend', hex(r_add))
    if shname(name) == '.dynsym':
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j*24)
            # find dynstr
        for n2, t2, f2, a2, o2, s2 in shdrs:
            if shname(n2) == '.dynstr':
                strs = o2
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j*24)
            end = A.index(b'\0', strs + noff)
            nm = A[strs+noff:end].decode(errors='ignore')
            if j in (0,):
                pass
        # print sym 0's name? just dump all dynsym names for memcpy-ish
        for j in range(size // 24):
            noff, info, other, shndx, val, sz = struct.unpack_from('<IBBHQQ', A, offset + j*24)
            end = A.index(b'\0', strs + noff)
            nm = A[strs+noff:end].decode(errors='ignore')
            if 'memcpy' in nm or 'memmove' in nm:
                print('dynsym', j, nm)

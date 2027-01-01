import zipfile, struct, base64
from Crypto.Cipher import AES
from disasm import get, A

e_shoff = struct.unpack_from('<Q', A, 0x28)[0]
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', A, 0x3A)
shdrs = [struct.unpack_from('<IIQQQQ', A, e_shoff + i*e_shentsize) for i in range(e_shnum)]
strtab_off = shdrs[e_shstrndx][4]
def shname(idx):
    end = A.index(b'\0', strtab_off + idx)
    return A[strtab_off + idx:end].decode()
for name, typ, flags, addr, offset, size in shdrs:
    if shname(name) in ('.rodata', '.text', '.data', '.data.rel.ro'):
        print(f'{shname(name):14s} va={addr:#x} fileoff={offset:#x} size={size:#x} delta={addr-offset:#x}')

def va2off(va):
    for name, typ, flags, addr, offset, size in shdrs:
        if addr <= va < addr + size:
            return offset + (va - addr)
    return va  # fallback

print('key b64 va 0xd9db11 ->', A[va2off(0xd9db11):va2off(0xd9db11)+44])
key = base64.b64decode(A[va2off(0xd9db11):va2off(0xd9db11)+44])
print('key len', len(key), key.hex())
print('nonce va 0xd9dbb0 ->', A[va2off(0xd9dbb0):va2off(0xd9dbb0)+12].hex())
nonce = A[va2off(0xd9dbb0):va2off(0xd9dbb0)+12]
ct_off = va2off(0xd9dbbc)
ct = A[ct_off:ct_off+0xfcaceb]
print('ct len', len(ct), 'head', ct[:32].hex())
c = AES.new(key, AES.MODE_GCM, nonce=nonce)
try:
    pt = c.decrypt_and_verify(ct[:-16], ct[-16:])
    print('OK GCM tag-last16 len', len(pt), 'head', pt[:80])
    open('main.dec.js', 'wb').write(pt)
except Exception as e:
    print('FAIL GCM tag-last16:', e)
    # try tag first 16
    c = AES.new(key, AES.MODE_GCM, nonce=nonce)
    try:
        pt = c.decrypt_and_verify(ct[16:], ct[:16])
        print('OK GCM tag-first16 len', len(pt), 'head', pt[:80])
    except Exception as e2:
        print('FAIL GCM tag-first16:', e2)
        c = AES.new(key, AES.MODE_GCM, nonce=nonce)
        print('no-verify head:', c.decrypt(ct[:64]).hex())

import zipfile, base64, struct
from Crypto.Cipher import AES
from disasm import get, syms, disasm, A, S, md

key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
blob = A[0xcd6708:0xcd6708+0x4a221]
hdr = A[0xcd6315:0xcd6315+230]

def try_gcm(name, key_, nonce, ct, tag):
    try:
        c = AES.new(key_, AES.MODE_GCM, nonce=nonce)
        pt = c.decrypt_and_verify(ct, tag)
        print(f'OK {name}: len={len(pt)} head={pt[:50]!r}')
        return pt
    except Exception as e:
        print(f'FAIL {name}: {e}')

# nonce candidates
nonce_umg = A[0xd9dba9+7:0xd9dba9+7+12]
print('nonce_umg', nonce_umg.hex())
try_gcm('blob whole, nonce=UMGSEC1', key, nonce_umg, blob[:-16], blob[-16:])
try_gcm('blob[12:], nonce=UMGSEC1', key, nonce_umg, blob[12:-16], blob[-16:])
try_gcm('blob, nonce=blob[:12]', key, nonce_umg, blob[12:-16], blob[-16:])
# maybe key is 16 bytes (first 16 of base64)?
try_gcm('blob, key16', key[:16], nonce_umg, blob[:-16], blob[-16:])
# maybe AES-128-GCM with key from 0x2330eb8 region? try nonce from header
try_gcm('blob, nonce=hdr[3:15]', key, hdr[3:15], blob[:-16], blob[-16:])
try_gcm('blob, nonce=hdr[:12]', key, hdr[:12], blob[:-16], blob[-16:])
# maybe blob is the 230B header's payload: hdr[3:] is ct?
try_gcm('hdr[3:], nonce=UMGSEC1', key, nonce_umg, hdr[3:-16], hdr[-16:])
try_gcm('hdr, nonce=UMGSEC1', key, nonce_umg, hdr[:-16], hdr[-16:])
# ECB decrypt of blob first block to see plaintext shape
c = AES.new(key, AES.MODE_ECB)
print('ECB first block:', c.decrypt(blob[:16]).hex())
print('ECB second block:', c.decrypt(blob[16:32]).hex())
print('hdr ECB:', c.decrypt(hdr[:16]).hex())
# Check 0x1fa70dc callers: who passes x3 (len) etc. find bl 0x1fa70dc
print('--- callers of AEAD decrypt 0x1fa70dc ---')
for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
    if ins.mnemonic == 'bl' and ins.op_str == '0x1fa70dc':
        print('  caller', hex(ins.address))

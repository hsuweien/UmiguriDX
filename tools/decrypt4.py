import zipfile, base64, struct
from Crypto.Cipher import AES
from disasm import get, syms, disasm, A, S, md

key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
blob = A[0xcd6708:0xcd6708+0x4a221]
hdr = A[0xcd6315:0xcd6315+230]
nonce_umg = A[0xd9dba9+7:0xd9dba9+7+12]

def try_gcm(name, key_, nonce, ct, tag):
    try:
        c = AES.new(key_, AES.MODE_GCM, nonce=nonce)
        pt = c.decrypt_and_verify(ct, tag)
        print(f'OK {name}: len={len(pt)} head={pt[:60]!r}')
        return pt
    except Exception as e:
        print(f'FAIL {name}: {e}')
        return None

# CTR (no tag) with nonce -> should give readable text if CTR
c = AES.new(key, AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(nonce_umg, 'big'))
print('CTR nonce_umg head:', c.decrypt(blob[:64]).hex())
c = AES.new(key, AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(blob[:16], 'big'))
print('CTR iv=blob[:16] head:', c.decrypt(blob[16:80]).hex())
c = AES.new(key, AES.MODE_CBC, iv=nonce_umg.ljust(16, b'\0'))
print('CBC iv=nonce head:', c.decrypt(blob[:32]).hex())
# nonce from 0xede60 (16 bytes: 01 00... 18 00... 48 c5 0e 3f ...)
print('0xede60:', A[0xede60:0xede80].hex())
# maybe the real nonce is in .rodata 0xd9dba9 area but as 16 bytes? print 32 bytes
print('UMGSEC1 area:', A[0xd9dba9:0xd9dba9+40].hex())
# try nonce = first 12 bytes after 'UMGSEC1' but from 0xd9dba9+8
for off in range(7, 10):
    try_gcm(f'nonce off {off}', key, A[0xd9dba9+off:0xd9dba9+off+12], blob[:-16], blob[-16:])
# maybe key is derived: key bytes reversed?
try_gcm('key reversed', key[::-1], nonce_umg, blob[:-16], blob[-16:])
# maybe blob offset wrong: try blob starting at 0xcd6315+230 = 0xcd63fb (header end)
for start in [0xcd63fb, 0xcd6315+3, 0xcd6315]:
    try_gcm(f'blob from {start:#x}', key, nonce_umg, A[start:start+0x4a221-16], A[start+0x4a221-16:start+0x4a221])
# AEAD decrypt callers via 'bl' with capstone detail (op_str may be '#0x1fa70dc')
for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
    if ins.mnemonic == 'bl' and ins.op_str in ('0x1fa70dc', '#0x1fa70dc'):
        print('AEAD caller', hex(ins.address))

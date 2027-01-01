import zipfile, base64
from Crypto.Cipher import AES
from disasm import get, syms, disasm, A, S, md

key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
blob = A[0xcd6708:0xcd6708+0x4a221]

# find AEAD impl: Alg as Aead::decrypt at 0x1fa70dc, disasm it
for v, s, n in S:
    if 'Aead' in n and 'decrypt' in n:
        print('AEAD sym', hex(v), hex(s), n)
        disasm(v, s, n)
        break
# find aes256_encrypt 0x2127044 and encrypt_with_backend_mut 0x2111734
for v, s, n in S:
    if 'encrypt_with_backend_mut' in n:
        print('=== encrypt_with_backend_mut', hex(v), hex(s), '===')
        disasm(v, s, n)
        break

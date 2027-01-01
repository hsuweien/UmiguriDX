import zipfile, base64, struct
from Crypto.Cipher import AES

def get(p, n):
    return zipfile.ZipFile(p).read(n)

A = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
print('key len', len(key), key.hex())
blob_off, blob_len = 0xcd6708, 0x4a221
blob = A[blob_off:blob_off+blob_len]
print('blob len', len(blob), 'head', blob[:24].hex())
nonce = A[0xd9dba9+7:0xd9dba9+7+12]
print('nonce', nonce.hex())
for tag_len, ct_off in [(16, 12), (16, 0)]:
    try:
        if ct_off == 12:
            cipher = AES.new(key, AES.MODE_GCM, nonce=nonce)
            pt = cipher.decrypt_and_verify(blob[12:-16], blob[-16:])
        else:
            cipher = AES.new(key, AES.MODE_GCM, nonce=nonce)
            pt = cipher.decrypt_and_verify(blob[:-16], blob[-16:])
        print(f'OK tag_len={tag_len} ct_off={ct_off}: pt len {len(pt)} head {pt[:60]!r}')
    except Exception as e:
        print(f'FAIL tag_len={tag_len} ct_off={ct_off}: {e}')
# try nonce = first 12 bytes of blob, ct = rest
try:
    cipher = AES.new(key, AES.MODE_GCM, nonce=blob[:12])
    pt = cipher.decrypt_and_verify(blob[12:-16], blob[-16:])
    print('OK nonce=blob[:12]:', pt[:60])
except Exception as e:
    print('FAIL nonce=blob[:12]:', e)
# try header @0xcd6315: nonce = first 12 after 3-byte header? print
print('header hex:', A[0xcd6315:0xcd6315+40].hex())
print('blob tail:', blob[-24:].hex())

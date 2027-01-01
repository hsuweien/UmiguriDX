import zipfile, struct, base64
import zstandard as zstd
from Crypto.Cipher import AES, ChaCha20
from disasm import get, A

key = base64.b64decode('Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=')
tests = [(0x797b62, 0x1fb), (0x797d84, 0x114df), (0x7a9293, 0x28bd9e), (0xcd6314, 0xe7), (0xd20956, 0x114aa), (0xcd6707, 0x4a221)]

def ztry(label, pt):
    try:
        out = zstd.ZstdDecompressor().decompress(pt, max_output_size=30_000_000)
        print(f'  {label}: ZSTD OK len={len(out)} head={out[:50]!r}')
        return True
    except Exception as e:
        print(f'  {label}: zstd FAIL {e}')
        return False

for ptr, ln in tests:
    data = A[ptr:ptr+ln]
    print(f'@{ptr:#x} len={ln:#x} head={data[:16].hex()}')
    # AES-256-CTR, IV = first 16 bytes, ct = rest
    c = AES.new(key, AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(data[:16], 'big'))
    ztry('AES256-CTR iv=data[:16]', c.decrypt(data[16:]))
    # AES-256-CTR, IV = first 4 bytes as counter, ct = rest
    c = AES.new(key, AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(data[:4].ljust(16, b'\0'), 'big'))
    ztry('AES256-CTR iv=data[:4]', c.decrypt(data[4:]))
    # AES-256-CTR, IV = first 12 bytes, ct = rest
    c = AES.new(key, AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(data[:12].ljust(16, b'\0'), 'big'))
    ztry('AES256-CTR iv=data[:12]', c.decrypt(data[12:]))
    # ChaCha20 nonce = first 12, ct = rest
    try:
        ztry('ChaCha20 nonce=data[:12]', ChaCha20.new(key=key, nonce=data[:12]).decrypt(data[12:]))
    except Exception as e:
        print('  ChaCha20 FAIL', e)
    # ChaCha20 nonce = first 8, ct = rest
    try:
        ztry('ChaCha20 nonce=data[:8]', ChaCha20.new(key=key, nonce=data[:8]).decrypt(data[8:]))
    except Exception as e:
        print('  ChaCha20-8 FAIL', e)
    # AES-128-CTR iv=data[:16]
    c = AES.new(key[:16], AES.MODE_CTR, nonce=b'', initial_value=int.from_bytes(data[:16], 'big'))
    ztry('AES128-CTR iv=data[:16]', c.decrypt(data[16:]))

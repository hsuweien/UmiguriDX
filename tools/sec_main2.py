import zipfile, struct, base64
from Crypto.Cipher import AES

def load(p):
    return zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')

def decrypt(A, out):
    key = base64.b64decode(A[0xd9db11:0xd9db11+44])
    nonce = A[0xd9dbb0:0xd9dbb0+12]
    # find ct length: read from decrypt_main: w3 = 0xfcaceb (orig) -- scan both .so for the immediate
    # safer: locate by searching the bl 0x1fa70dc pattern: mov w3, imm16 then movk w3, imm16, lsl #16
    from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
    md = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
    found = None
    for ins in md.disasm(A[0x207e0d0:0x207e0d0+0x2e8], 0x207e0d0):
        if ins.mnemonic == 'mov' and ins.op_str.startswith('w3, #'):
            lo = int(ins.op_str.split('#')[1], 16)
        if ins.mnemonic == 'movk' and ins.op_str.startswith('w3, #'):
            hi = int(ins.op_str.split('#')[1].split(',')[0], 16)
            found = (hi << 16) | lo
            print(f'ct len = {found:#x} ({found}) at {ins.address:#x}')
    ct = A[0xd9dbbc:0xd9dbbc+found]
    c = AES.new(key, AES.MODE_GCM, nonce=nonce)
    pt = c.decrypt_and_verify(ct[:-16], ct[-16:])
    open(out, 'wb').write(pt)
    print(out, len(pt), pt[:80])

A = load('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
decrypt(A, 'extracted/orig_2.0.4/main.js')
B = load('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
decrypt(B, 'extracted/yours_2.0.5/main.js')

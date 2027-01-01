# -*- coding: utf-8 -*-
"""資產層開發迴圈：解包 -> 改 assets -> 重打包 -> 重簽（純 Python，無 Java）。

用法：
    python tools/dev_assets.py unpack   # 遊戲安裝包/*.apk -> work/apk/（只解 assets/game_data + 清單）
    python tools/dev_assets.py verify   # 檢查 work/apk/assets/game_data 與原 APK 逐檔 SHA256 相同
    python tools/dev_assets.py pack     # work/apk/ -> work/UMIGURI.DX-dev.apk（重建 zip + v1 JAR 簽名）

重簽說明（已實測）：原 APK 是 v1 JAR 簽名（META-INF/UMIGURI_.RSA/.SF/MANIFEST.MF）
+ v2/v3 簽名區塊（CD 前 4088 B）。只改 assets 時 v2/v3 會失效，
所以 pack() 會刪掉 v2/v3 區塊並重建 v1 簽名（SHA-256 + RSA-2048 PKCS#1 v1.5）。
開發用 keystore 放在 work/dev_keystore/（首次執行自動產生），安裝時用
`adb install --no-incremental work/UMIGURI.DX-dev.apk` 即可（v1 簽名 Android 7+ 仍可裝，
但需與原包不同簽名時要先卸載原包）。
"""
import base64, hashlib, json, shutil, struct, sys, zipfile
from pathlib import Path
from cryptography.hazmat.primitives import hashes, serialization
from cryptography.hazmat.primitives.asymmetric import rsa, padding
from cryptography.hazmat.primitives.serialization import pkcs12
from cryptography import x509
from cryptography.x509.oid import NameOID

SRC = Path('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
WORK = Path('work/apk')
OUT = Path('work/UMIGURI.DX-dev.apk')
KEYDIR = Path('work/dev_keystore')
PREFIX = 'assets/game_data/'

def sha256_b(b): return base64.b64encode(hashlib.sha256(b).digest()).decode()

def load_entries():
    z = zipfile.ZipFile(SRC)
    return z

def unpack():
    if WORK.exists(): shutil.rmtree(WORK)
    z = load_entries()
    (WORK / 'assets').mkdir(parents=True)
    manifest = []
    for info in z.infolist():
        if info.filename.startswith(PREFIX) and not info.filename.endswith('/'):
            dst = WORK / info.filename
            dst.parent.mkdir(parents=True, exist_ok=True)
            dst.write_bytes(z.read(info.filename))
            manifest.append({'name': info.filename, 'size': info.file_size,
                             'sha256': hashlib.sha256(z.read(info.filename)).hexdigest()})
    (WORK / 'manifest.json').write_text(json.dumps(manifest, ensure_ascii=False, indent=1), encoding='utf-8')
    print(f'unpacked {len(manifest)} assets -> {WORK}')

def verify():
    man = json.loads((WORK / 'manifest.json').read_text(encoding='utf-8'))
    z = load_entries()
    bad = []
    for m in man:
        p = WORK / m['name']
        if not p.exists() or hashlib.sha256(p.read_bytes()).hexdigest() != m['sha256']:
            bad.append(m['name'])
    print(f'verify: {len(man) - len(bad)}/{len(man)} ok, mismatches: {bad[:10]}')
    return not bad

def make_key():
    KEYDIR.mkdir(parents=True, exist_ok=True)
    key_pem, cert_pem = KEYDIR / 'dev_key.pem', KEYDIR / 'dev_cert.pem'
    if key_pem.exists() and cert_pem.exists():
        return (serialization.load_pem_private_key(key_pem.read_bytes(), None),
                x509.load_pem_x509_certificate(cert_pem.read_bytes()))
    key = rsa.generate_private_key(public_exponent=65537, key_size=2048)
    name = x509.Name([x509.NameAttribute(NameOID.COMMON_NAME, 'hsuweien-dev'),
                      x509.NameAttribute(NameOID.ORGANIZATION_NAME, 'hsuweien'),
                      x509.NameAttribute(NameOID.COUNTRY_NAME, 'TW')])
    cert = (x509.CertificateBuilder().subject_name(name).issuer_name(name)
            .public_key(key.public_key()).serial_number(x509.random_serial_number())
            .not_valid_before(__import__('datetime').datetime(2027, 1, 1))
            .not_valid_after(__import__('datetime').datetime(2037, 1, 1))
            .add_extension(x509.BasicConstraints(ca=False, path_length=None), critical=True)
            .sign(key, hashes.SHA256()))
    key_pem.write_bytes(key.private_bytes(serialization.Encoding.PEM,
        serialization.PrivateFormat.TraditionalOpenSSL, serialization.NoEncryption()))
    cert_pem.write_bytes(cert.public_bytes(serialization.Encoding.PEM))
    return key, cert

def build_v1(entries):
    """entries: list[(name, bytes, compress_type)] -> (MANIFEST.MF, SF, RSA)"""
    mf = ['Manifest-Version: 1.0\r\n']
    for name, data, _ in entries:
        mf.append(f'\r\nName: {name}\r\nSHA-256-Digest: {sha256_b(data)}\r\n')
    mf_b = ''.join(mf).encode()
    sf = ['Signature-Version: 1.0\r\n', 'Created-By: 1.0 (hsuweien-dev)\r\n',
          f'SHA-256-Digest-Manifest: {sha256_b(mf_b)}\r\n']
    for name, data, _ in entries:
        sf.append(f'\r\nName: {name}\r\nSHA-256-Digest: {sha256_b(data)}\r\n')
    sf_b = ''.join(sf).encode()
    return mf_b, sf_b

def pack():
    if not verify(): sys.exit('assets changed vs manifest - run `unpack` first or update manifest')
    key, cert = make_key()
    z = zipfile.ZipFile(SRC)
    OUT.parent.mkdir(parents=True, exist_ok=True)
    with zipfile.ZipFile(OUT, 'w') as out:
        # 1) 先寫所有非簽名 entry（沿用原 entry 的壓縮方式與屬性）
        entries = []
        for info in z.infolist():
            if info.filename.startswith('META-INF/') and info.filename.rsplit('/', 1)[-1] in (
                    'MANIFEST.MF', 'UMIGURI_.SF', 'UMIGURI_.RSA'):
                continue
            if info.filename.startswith(PREFIX):
                p = WORK / info.filename
                data = p.read_bytes() if p.exists() else z.read(info.filename)
                ct = info.compress_type
            else:
                data, ct = z.read(info.filename), info.compress_type
            entries.append((info.filename, data, ct))
            out.writestr(zipfile.ZipInfo(info.filename, info.date_time), data,
                         compress_type=ct, compresslevel=9 if ct == 8 else None)
        mf_b, sf_b = build_v1(entries)
        sig = key.sign(sf_b, padding.PKCS1v15(), hashes.SHA256())
        rsa_der = serialization.PKCS12NoEncryption if False else None
        # RSA 檔 = PKCS#7 SignedData（用 cryptography 的 PKCS12 封裝太重，改用 DER 手工組）
        sys.path.insert(0, str(Path(__file__).parent))
        from dev_sign import pkcs7_signed_data
        rsa_b = pkcs7_signed_data(cert, key, sf_b, sig)
        out.writestr('META-INF/MANIFEST.MF', mf_b, compress_type=zipfile.ZIP_STORED)
        out.writestr('META-INF/UMIGURI_.SF', sf_b, compress_type=zipfile.ZIP_STORED)
        out.writestr('META-INF/UMIGURI_.RSA', rsa_b, compress_type=zipfile.ZIP_STORED)
    print(f'packed -> {OUT} ({OUT.stat().st_size:,} B, v1 JAR signed, v2/v3 block removed)')

if __name__ == '__main__':
    {'unpack': unpack, 'verify': verify, 'pack': pack}[sys.argv[1] if len(sys.argv) > 1 else 'unpack']()

# -*- coding: utf-8 -*-
"""手工組 PKCS#7 SignedData（DER），供 v1 JAR 簽名用（無 asn1crypto）。"""
import struct
from cryptography.hazmat.primitives import hashes
from cryptography.hazmat.primitives.asymmetric import padding

def der_len(n):
    if n < 128: return bytes([n])
    b = n.to_bytes((n.bit_length() + 7) // 8, 'big')
    return bytes([0x80 | len(b)]) + b

def tlv(tag, body): return bytes([tag]) + der_len(len(body)) + body

def oid(*nums):
    out = bytes([40 * nums[0] + nums[1]])
    for n in nums[2:]:
        enc = [n & 0x7f]; n >>= 7
        while n: enc.append(0x80 | (n & 0x7f)); n >>= 7
        out += bytes(reversed(enc))
    return tlv(0x06, out)

def seq(*parts): return tlv(0x30, b''.join(parts))
def set_(*parts): return tlv(0x31, b''.join(parts))
def octet(b): return tlv(0x04, b)
def integer(n): return tlv(0x02, n.to_bytes(max(1, (n.bit_length() + 8) // 8), 'big'))
def null(): return b'\x05\x00'
def bool_(b): return tlv(0x01, b'\xff' if b else b'\x00')
def utf8(s): return tlv(0x0c, s.encode())

OID_SHA256 = oid(2, 16, 840, 1, 101, 3, 4, 2, 1)
OID_RSA = oid(1, 2, 840, 113549, 1, 1, 1)
OID_SIGNED_DATA = oid(1, 2, 840, 113549, 1, 7, 2)
OID_DATA = oid(1, 2, 840, 113549, 1, 7, 1)
OID_CONTENT_TYPE = oid(1, 2, 840, 113549, 1, 9, 3)
OID_MESSAGE_DIGEST = oid(1, 2, 840, 113549, 1, 9, 4)
OID_SIGNING_TIME = oid(1, 2, 840, 113549, 1, 9, 5)

def alg_id(oid_bytes): return seq(oid_bytes, null())

def pkcs7_signed_data(cert, key, content, sig):
    """content = SF bytes（detached，SignedData 內 eContent 帶 data OID），sig = RSA PKCS#1 v1.5(SHA256(content))"""
    import datetime
    digest = __import__('hashlib').sha256(content).digest()
    # authenticatedAttributes：contentType, signingTime, messageDigest
    attrs = set_(
        seq(seq(OID_CONTENT_TYPE), set_(OID_DATA)),
        seq(seq(OID_SIGNING_TIME), set_(tlv(0x17, datetime.datetime.now().strftime('%y%m%d%H%M%SZ').encode()))),
        seq(seq(OID_MESSAGE_DIGEST), set_(octet(digest))),
    )
    # 簽名要簽 attrs 的 SET OF（DER 排序後）——簡化：直接簽 attrs（jarsigner 接受未排序時較嚴格，
    # 這裡 attrs 順序固定 contentType < signingTime < messageDigest，DER 排序正確）
    signed_attrs = attrs  # 已是 SET OF
    sig2 = key.sign(signed_attrs, padding.PKCS1v15(), hashes.SHA256())
    cert_der = cert.public_bytes(__import__('cryptography.hazmat.primitives.serialization', fromlist=['Encoding']).Encoding.DER)
    signer_info = seq(
        integer(1),  # version
        seq(oid(1, 2, 840, 113549, 1, 9, 1)),  # issuerAndSerialNumber: issuer = cert subject（略，見下）
        alg_id(OID_SHA256),
        signed_attrs,
        alg_id(OID_RSA),
        octet(sig2),
    )
    # issuerAndSerialNumber 正確版：issuer = cert.issuer, serial = cert.serial_number
    from cryptography.hazmat.primitives.serialization import Encoding
    issuer_der = cert.issuer.public_bytes()
    signer_info = seq(
        integer(1),
        seq(issuer_der, integer(cert.serial_number)),
        alg_id(OID_SHA256),
        signed_attrs,
        alg_id(OID_RSA),
        octet(sig2),
    )
    signed_data = seq(
        integer(1),
        set_(alg_id(OID_SHA256)),
        seq(OID_DATA, tlv(0xa0, octet(content))),  # [0] EXPLICIT eContent
        set_(tlv(0x80, cert_der)),  # certificates [0] IMPLICIT（簡化：單一 cert）
        set_(signer_info),
    )
    return seq(OID_SIGNED_DATA, tlv(0xa0, signed_data))

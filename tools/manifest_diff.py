# -*- coding: utf-8 -*-
import zipfile, struct

def axml_strings(p):
    A = zipfile.ZipFile(p).read('AndroidManifest.xml')
    # string pool: header 8 bytes (type,size), then headerSize, headerSize, stringCount, styleCount, flags, stringsStart, stylesStart
    hs, hsz, sc, stc, flags, sstart, ststart = struct.unpack_from('<IIIIIII', A, 8)
    print('  raw first 32:', A[:32].hex())
    print('  pool header: type', hex(hs), 'hsz', hsz, 'count', sc, 'flags', hex(flags), 'sstart', sstart)
    # offsets table is at chunk_start + headerSize (headerSize = 0x1c = 28)
    off_base = 8 + 28
    utf8 = bool(flags & 0x100)
    strs = []
    for i in range(sc):
        off = struct.unpack_from('<I', A, off_base + i*4)[0]
        p0 = 8 + sstart + off
        if utf8:
            # u8 length (utf16 len), then u8 byte length
            def u8(p):
                b = A[p]; p += 1
                if b & 0x80:
                    return ((b & 0x7f) << 8) | A[p], p + 1
                return b, p
            _, p0 = u8(p0)
            blen, p0 = u8(p0)
            strs.append(A[p0:p0+blen].decode('utf-8', 'replace'))
        else:
            # u16 length
            def u16(p):
                v = struct.unpack_from('<H', A, p)[0]; p += 2
                if v & 0x8000:
                    return ((v & 0x7fff) << 16) | struct.unpack_from('<H', A, p)[0], p + 2
                return v, p
            ln, p0 = u16(p0)
            strs.append(A[p0:p0+ln*2].decode('utf-16-le', 'replace'))
    return strs

O = '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'
Y = '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk'
so, sy = axml_strings(O), axml_strings(Y)
print('orig strings:', len(so), ' yours:', len(sy))
for i, (a, b) in enumerate(zip(so, sy)):
    mark = ' <<<' if a != b else ''
    print(f'  [{i}] orig={a!r} yours={b!r}{mark}')

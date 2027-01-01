# -*- coding: utf-8 -*-
import zipfile, struct

def parse(p):
    A = zipfile.ZipFile(p).read('AndroidManifest.xml')
    hs, hsz, sc, stc, flags, sstart, ststart = struct.unpack_from('<IIIIIII', A, 8)
    strs = []
    for i in range(sc):
        off = struct.unpack_from('<I', A, 8 + 28 + i*4)[0]
        p0 = 8 + sstart + off
        v = struct.unpack_from('<H', A, p0)[0]; p0 += 2
        if v & 0x8000:
            ln = ((v & 0x7fff) << 16) | struct.unpack_from('<H', A, p0)[0]; p0 += 2
        else:
            ln = v
        strs.append(A[p0:p0+ln*2].decode('utf-16-le', 'replace'))
    # walk chunks
    pos = 8 + hsz + 8  # skip RES_XML_RESOURCE_MAP chunk (type 0x180, size 8)
    out = []
    print('  walk start pos', pos, 'total len', len(A))
    print('  first 24 bytes @pos:', A[pos:pos+24].hex())
    while pos < len(A):
        # chunk header: type(2) at +2, headerSize(2) at +4, size(4) at +6 (observed layout)
        typ = struct.unpack_from('<H', A, pos + 2)[0]
        hs2 = struct.unpack_from('<H', A, pos + 4)[0]
        sz = struct.unpack_from('<I', A, pos + 6)[0]
        print('   (type@+2 =', hex(typ), 'hsz@+4 =', hs2, 'size@+6 =', sz, ')')
        if typ == 0x0101:  # namespace start: header(8) + prefix(4) + uri(4)
            pos += sz
            continue
        print('   chunk @', pos, 'type', hex(typ), 'hsz', hs2, 'size', sz, 'raw', A[pos:pos+16].hex())
        if sz == 0:
            break
        if typ == 0x0102:  # start element
            ns, name, lsz, attr_start, attr_size, attr_count, id_idx, class_idx, style_idx = struct.unpack_from('<IIHHHHHH', A, pos + 8)
            attrs = []
            for j in range(attr_count):
                aoff = pos + 8 + 16 + j*20
                ans, aname, araw, atype, adata = struct.unpack_from('<IIIH I', A, aoff)
                attrs.append((strs[aname], strs[araw] if araw != 0xFFFFFFFF else f'({atype},{adata})'))
            out.append((strs[name], attrs))
        pos += sz
    return out

for tag, p in [('ORIG 2.0.4', '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'),
               ('YOURS 2.0.5', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')]:
    print('===', tag)
    for name, attrs in parse(p):
        print(' ', name, attrs)

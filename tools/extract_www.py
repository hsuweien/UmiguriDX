import zipfile, struct, os
import brotli

def get(p, n):
    return zipfile.ZipFile(p).read(n)

# Parse .data.rel.ro (ptr,len) pairs from .rela.dyn, find the EmbeddedAssets table:
# it's the run of pairs starting at 0x2334e00. We take all rela entries in .data.rel.ro
# whose len matches and ptr points into .rodata, then pair consecutive name/data entries.
# Simpler: hardcode the table base from analysis: entries start at va 0x2334e00,
# each entry is 16 bytes (ptr, len), and entries alternate name/data.
# We detect the table end by scanning while len>0 and ptr in .rodata range.

def extract(apk, outdir):
    D = get(apk, 'lib/arm64-v8a/libumiguri_lib.so')
    e_shoff = struct.unpack_from('<Q', D, 0x28)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', D, 0x3A)
    shdrs = [struct.unpack_from('<IIQQQQ', D, e_shoff + i*e_shentsize) for i in range(e_shnum)]
    strtab_off = shdrs[e_shstrndx][4]
    def shname(idx):
        end = D.index(b'\0', strtab_off + idx)
        return D[strtab_off + idx:end].decode()
    relas = []
    for name, typ, flags, addr, offset, size in shdrs:
        if shname(name) == '.rela.dyn':
            for j in range(size // 24):
                r_off, r_info, r_add = struct.unpack_from('<QQq', D, offset + j*24)
                relas.append((r_off, r_add))
    # .data.rel.ro va base 0x23349e0, fileoff 0x23309e0 (delta 0x4000)
    # table starts at va 0x2334e00 (fileoff 0x2330e00)
    entries = []
    va = 0x2334e00
    while True:
        addend = None
        for r_off, r_add in relas:
            if r_off == va:
                addend = r_add
                break
        if addend is None:
            break
        ln = struct.unpack_from('<Q', D, va + 8 - 0x4000)[0]
        entries.append((addend, ln))
        va += 16
        if len(entries) > 500:
            break
    print(apk, 'entries:', len(entries))
    os.makedirs(outdir, exist_ok=True)
    # entries alternate: name (printable) then data (brotli)
    i = 0
    while i + 1 < len(entries):
        name_ptr, name_len = entries[i]
        data_ptr, data_len = entries[i+1]
        name = D[name_ptr:name_ptr+name_len].decode(errors='ignore')
        raw = D[data_ptr:data_ptr+data_len]
        try:
            pt = brotli.decompress(raw)
            kind = 'brotli'
        except Exception as e:
            pt = raw
            kind = f'raw({e})'
        rel = name.lstrip('/')
        out = os.path.join(outdir, rel.replace('/', os.sep))
        os.makedirs(os.path.dirname(out), exist_ok=True)
        with open(out, 'wb') as f:
            f.write(pt)
        print(f'  {name:55s} {data_len:9d} -> {len(pt):9d}  [{kind}]')
        i += 2
    return entries

if __name__ == '__main__':
    extract('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'extracted/orig_2.0.4')
    extract('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'extracted/yours_2.0.5')

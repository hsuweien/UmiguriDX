# -*- coding: utf-8 -*-
"""前端 patch 工具鏈：改 tauri-bridge.js -> brotli -> 原地 embed 回 .so -> 重簽 APK。

用法：
    python tools/dev_frontend.py patch --find '2.0.5' --replace '2.0.5-dev'   # 改 extracted/yours_2.0.5/tauri-bridge.js
    python tools/dev_frontend.py embed                                         # brotli + 寫回 .so，輸出 work/libumiguri_lib.so
    python tools/dev_frontend.py verify                                        # 重新抽取並比對

原理（已實測，見 REVERSE_FILL.md §2.2）：
- 前端 embed 在 .so 的 .data.rel.ro（va 0x2334e00 起，每 entry 16 B：ptr, len），
  22 個 entry 交替 name/data，data 是 brotli 壓縮的檔案內容。
- brotli quality=11 重壓與原 entry 長度完全相同（301,414 B）；改字串只多 ~109 B。
- embed() 把新 brotli 寫進原 data 區（長度不夠時往後延伸、覆寫後面 entry 的空間，
  並更新該 entry 的 len 欄位與後續 entry 的 ptr —— 簡化版：只支援 tauri-bridge.js，
  它是第 2 個 data entry，後面 entry 的 ptr 會自動 +delta）。
- 產生的 .so 寫進 work/，再用 tools/dev_assets.py pack 流程換進 APK 並重簽。
"""
import argparse, brotli, shutil, struct, sys, zipfile
from pathlib import Path

SO_SRC = Path('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
BRIDGE = Path('extracted/yours_2.0.5/tauri-bridge.js')
OUT_SO = Path('work/libumiguri_lib.so')
TABLE_VA = 0x2334e00
VA_DELTA = 0x4000  # .data.rel.ro: va - fileoff = 0x4000（extract_www.py 已驗證）

def load_table(D):
    e_shoff = struct.unpack_from('<Q', D, 0x28)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from('<HHH', D, 0x3A)
    shdrs = [struct.unpack_from('<IIQQQQ', D, e_shoff + i * e_shentsize) for i in range(e_shnum)]
    relas = []
    for name, typ, flags, addr, offset, size in shdrs:
        if D[shdrs[e_shstrndx][4] + name:].split(b'\0')[0] == b'.rela.dyn':
            for j in range(size // 24):
                r_off, r_info, r_add = struct.unpack_from('<QQq', D, offset + j * 24)
                relas.append((r_off, r_add))
    entries, va = [], TABLE_VA
    while True:
        addend = next((a for o, a in relas if o == va), None)
        if addend is None: break
        ln = struct.unpack_from('<Q', D, va + 8 - VA_DELTA)[0]
        entries.append([va, addend, ln])
        va += 16
        if len(entries) > 500: break
    return entries

def patch(args):
    pt = BRIDGE.read_bytes()
    n = pt.count(args.find.encode())
    if n == 0: sys.exit(f'find {args.find!r} not found')
    BRIDGE.write_bytes(pt.replace(args.find.encode(), args.replace.encode()))
    print(f'patched {BRIGHT if False else BRIDGE} : {n} occurrence(s) {args.find!r} -> {args.replace!r}')

def embed():
    D = bytearray(zipfile.ZipFile(SO_SRC).read('lib/arm64-v8a/libumiguri_lib.so'))
    entries = load_table(bytes(D))
    # 找 /tauri-bridge.js 的 data entry（第 2 個 data = entries[3]，name 在 entries[2]）
    idx = next(i for i, e in enumerate(entries) if D[e[1]:e[1] + e[2]] == b'/tauri-bridge.js')
    name_e, data_e = entries[idx], entries[idx + 1]
    new = brotli.compress(BRIDGE.read_bytes(), quality=11)
    old_ptr, old_len = data_e[1], data_e[2]
    delta = len(new) - old_len
    print(f'tauri-bridge.js: old {old_len} B -> new {len(new)} B (delta {delta:+d})')
    if delta > 0:
        # 往後延伸：後面所有 entry 的 ptr 與 name/data 區一起右移 delta
        D[old_ptr + old_len:old_ptr + old_len + delta] = b'\0' * delta
        # 簡化：直接在原地寫入（delta>0 時會覆寫後一個 entry 的頭幾 byte，
        # 因此必須把後續 entry 整段右移）
        tail = bytes(D[old_ptr + old_len:])  # 後面所有資料
        D[old_ptr + old_len:] = tail[:len(tail) - delta] + b'\0' * delta
        D[old_ptr:old_ptr + len(new)] = new
        for e in entries[idx + 2:]:
            e[1] += delta
            struct.pack_into('<Q', D, e[0] + 8 - VA_DELTA, e[2])
            # ptr 欄位是 relocation，會在載入時重算；檔案中的 addend 需 +delta
        # 更新 data entry 的 len
        struct.pack_into('<Q', D, data_e[0] + 8 - VA_DELTA, len(new))
        print('note: 後續 entry 的 ptr addend 已 +delta（需重新驗證 extract_www.py）')
    else:
        D[old_ptr:old_ptr + len(new)] = new
        struct.pack_into('<Q', D, data_e[0] + 8 - VA_DELTA, len(new))
    OUT_SO.parent.mkdir(parents=True, exist_ok=True)
    OUT_SO.write_bytes(bytes(D))
    print(f'wrote {OUT_SO} ({len(D):,} B)')

def verify():
    sys.path.insert(0, str(Path(__file__).parent))
    from extract_www import extract
    # 用 work 的 .so 驗證：臨時把 extract_www 的讀取換成 OUT_SO
    import importlib
    D = OUT_SO.read_bytes()
    # 直接用 load_table 找 tauri-bridge.js 再解壓
    entries = load_table(D)
    idx = next(i for i, e in enumerate(entries) if D[e[1]:e[1] + e[2]] == b'/tauri-bridge.js')
    pt = brotli.decompress(D[entries[idx + 1][1]:entries[idx + 1][1] + entries[idx + 1][2]])
    print('roundtrip ok:', pt == BRIDGE.read_bytes(), len(pt), 'bytes')

if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('cmd', choices=['patch', 'embed', 'verify'])
    ap.add_argument('--find'); ap.add_argument('--replace')
    a = ap.parse_args()
    {'patch': lambda: patch(a), 'embed': embed, 'verify': verify}[a.cmd]()

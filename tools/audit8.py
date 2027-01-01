# -*- coding: utf-8 -*-
"""核對剩餘 8 個模組：rust_syms_out.txt 的符號 vs 現有 src-tauri/src/*.rs"""
import re, pathlib, collections

raw = pathlib.Path('rust_syms_out.txt').read_bytes()
text = raw.decode('utf-16-le', errors='replace') if raw[:2] in (b'\xff\xfe', b'\xfe\xff') or b'\x00' in raw[:10] else raw.decode('utf-8', errors='replace')
# 容錯：若仍有 null，過濾
text = text.replace('\x00', '')

# 抓 umiguri_lib::<mod>::<leaf>（排除 Serialize 泛型與常數）
mods = collections.defaultdict(set)
for m in re.finditer(r'umiguri_lib::(\w+)::([\w:]+?)(?:\s*$|\s)', text, re.M):
    mod, rest = m.group(1), m.group(2)
    # 取最後一段 leaf，跳過泛型 / 閉包
    leaf = rest.split('::')[-1]
    if leaf.startswith('{{closure') or leaf.startswith('_') or leaf.isupper():
        continue
    if 'Serialize' in rest or 'Deserialize' in rest:
        continue
    mods[mod].add(leaf)

src_root = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src')
rs_text = {}
for p in src_root.rglob('*.rs'):
    rs_text[p.name] = p.read_text(encoding='utf-8', errors='replace')
lib = rs_text.get('lib.rs', '')
all_rs = '\n'.join(rs_text.values())

targets = ['bundle', 'secure_bundle', 'hardware', 'archive', 'protocol', 'stats', 'paths', 'android']
for t in targets:
    syms = sorted(mods.get(t, []))
    print(f"=== {t} ({len(syms)} 符號) ===")
    missing = []
    for s in syms:
        # 在對應檔案或 lib.rs 出現即算已還原
        found = (s in all_rs)
        mark = 'OK ' if found else 'MISS'
        if not found:
            missing.append(s)
        print(f"  {mark} {s}")
    print(f"  -> 缺 {len(missing)}: {missing}\n")

print("lib.rs 已註冊的 invoke handler:")
for m in re.finditer(r'^\s*(\w+::\w+|[\w_]+),?\s*$', lib, re.M):
    print('  ', m.group(1))

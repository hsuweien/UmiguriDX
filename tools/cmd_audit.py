#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""2.0.4 .so 內的 Tauri command 名 vs 目前 lib.rs 的 invoke_handler 註冊表。
判定：command 名出現在 .so 且在 lib.rs 沒註冊 = 2.0.4 有、2.0.2 還原缺的功能。
"""
import zipfile, re, pathlib, sys

apk = pathlib.Path('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
z = zipfile.ZipFile(apk)
so_name = next(n for n in z.namelist() if n.endswith('libumiguri_lib.so'))
so = z.read(so_name)
print('so:', so_name, len(so), 'bytes')

# .symtab / .dynsym 裡的 Rust mangled 符號: _ZN...umiguri_lib...E
# 退而求其次：所有看起來像 command 的 snake_case 字串（>=4 字元）
strs = re.findall(rb'[ -~]{4,}', so)
# Tauri command 名在 .so 裡是「空格分隔 token」（如 `fs_list \xc0`），不是 NUL 結尾字串；
# 所以改用全域 regex 從原始位元組抓所有 snake_case token。
tokens = re.findall(rb'[a-z][a-z0-9_]{3,40}', so)
cands = sorted({t.decode() for t in tokens})

# 目前 lib.rs 註冊的 handler
lib = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/lib.rs').read_text(encoding='utf-8')
handler = re.search(r'invoke_handler\(tauri::generate_handler!\[(.*?)\]\)', lib, re.S).group(1)
registered = {w.strip() for w in re.findall(r'[\w]+', handler)}
print('registered handlers:', len(registered), sorted(registered))

# 2.0.4 實際用到的 command：取出現次數 >= 2 且像 Tauri command 的（前綴 fs_/guard_/mp_/theme_/diag_/hw_/secure_/bundle_/debug_/decrypt_）
prefixes = ('fs_', 'guard_', 'mp_', 'theme_', 'diag_', 'hw_', 'secure_', 'bundle_', 'debug_', 'decrypt_', 'option_', 'stats_')
from collections import Counter
cnt = Counter()
for t in tokens:
    d = t.decode()
    if d.startswith(prefixes):
        cnt[d] += 1
print('\n=== 2.0.4 .so 中出現的 command 名（prefix 過濾）===')
for k, v in sorted(cnt.items()):
    mark = 'OK  ' if k in registered else 'MISS'
    print(f'  {mark} {k:35s} x{v}')

print('\n=== 缺失（在 .so 有、lib.rs 沒註冊）===')
missing = sorted(k for k in cnt if k not in registered)
print(missing if missing else '(無)')
print('\n=== 註冊了但 .so 沒看到（可能是改名/未用到）===')
print(sorted(registered - set(cnt)))

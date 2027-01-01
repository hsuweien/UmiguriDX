#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""最終對照：從 .so 抓「獨立邊界」的 command 名（前後非字母數字），
排除 DWARF debug_* 與 mangled 雜訊後，與 lib.rs 的 invoke_handler 比對。
"""
import zipfile, re, pathlib
from collections import Counter

so = zipfile.ZipFile('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk').read(
    'lib/arm64-v8a/libumiguri_lib.so')

# 獨立邊界 token（前後不是 [A-Za-z0-9_]）
cnt = Counter(t.decode() for t in re.findall(
    rb'(?<![A-Za-z0-9_])[a-z][a-z0-9_]{3,40}(?![A-Za-z0-9_])', so))
# 只保留出現在 .so >= 2 次、含 _、且以已知前綴開頭的（Tauri command）
prefixes = ('fs_', 'guard_', 'diag_', 'hw_', 'mp_', 'theme_', 'option_', 'umg_', 'debug_', 'secure_', 'bundle_', 'stats_')
cmds = {k for k, v in cnt.items() if v >= 2 and '_' in k and k.startswith(prefixes)}
print('2.0.4 .so 內獨立邊界 command 名:', len(cmds))
print(sorted(cmds))

lib = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/lib.rs').read_text(encoding='utf-8')
registered = {w.strip() for w in re.findall(
    r'invoke_handler\(tauri::generate_handler!\[(.*?)\]\)', lib, re.S)[0].split(',')}
print('\nlib.rs 註冊:', len(registered), sorted(registered))
print('\n❌ 缺失:', sorted(cmds - registered))
print('⚠️ 多餘:', sorted(registered - cmds))
print('✅ 兩邊都有:', len(cmds & registered), sorted(cmds & registered))

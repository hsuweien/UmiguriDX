# -*- coding: utf-8 -*-
import re
s = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8', errors='replace').read()
print('diag* tokens:', sorted(set(re.findall(r'diag[_a-zA-Z]*', s))))
print('quoted diag*:', sorted(set(re.findall(r'"(diag[^"]*)"', s))))
for m in re.finditer(r'.{60}diag_append.{100}', s):
    print('APPEND CTX:', m.group(0)[:170]); break
for m in re.finditer(r'.{60}diag_begin_session.{100}', s):
    print('BEGIN CTX:', m.group(0)[:170]); break
for m in re.finditer(r'.{60}diag_set_enabled.{100}', s):
    print('SET_EN CTX:', m.group(0)[:170]); break
# .so 里的 diag 相关 rodata 字符串(完整列出, 排除 mangled)
import zipfile
z = zipfile.ZipFile('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
d = z.read('lib/arm64-v8a/libumiguri_lib.so')
ss = [x.decode() for x in re.findall(rb'[\x20-\x7e]{4,}', d)]
print('--- .so diag rodata ---')
for x in ss:
    if ('diag' in x.lower() or 'DIAG' in x) and '_ZN' not in x and len(x) < 80:
        print('  ', repr(x))
print('--- .so level/session rodata ---')
for x in ss:
    if x in ('TRACE', 'DEBUG', 'INFO', 'WARN', 'ERROR', 'FATAL', 'session=', 'diag-bundle-', '=== umiguri diag boot ') or 'diag.log' in x or 'logs' == x:
        print('  ', repr(x))

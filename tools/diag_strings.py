# -*- coding: utf-8 -*-
import re, sys
for n in sys.argv[1:]:
    try:
        s = open('ghidra_out/%s.c' % n, encoding='utf-8', errors='replace').read()
    except Exception:
        print(n, 'MISSING'); continue
    strs = sorted(set(re.findall(r'"((?:[^"\\]|\\.)*)"', s)))
    # 过滤掉纯数字/十六进制垃圾
    strs = [x for x in strs if any(c.isalpha() for c in x) and len(x) < 80]
    print('== %s (%d bytes) ==' % (n, len(s)))
    print('  ', strs[:30])

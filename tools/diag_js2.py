# -*- coding: utf-8 -*-
import re
s = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8', errors='replace').read()
for name in ['diag_set_enabled', 'diag_set_limit', 'diag_append', 'diag_begin_session',
             'diag_end_session', 'diag_read', 'diag_info', 'diag_stats', 'diag_export',
             'diag_share', 'diag_clear']:
    for m in re.finditer(re.escape(name) + r".{0,220}", s):
        print(name, '::', m.group(0)[:230].replace('\n', ' '))
        break
    print()

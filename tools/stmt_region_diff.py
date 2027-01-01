# -*- coding: utf-8 -*-
import difflib, sys
sys.path.insert(0, 'tools')
from stmt_diff2 import main_body, split_stmts

# stmt_diff2.py runs diff at import; capture its stmts by re-parsing here
a = main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read())
b = main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read())
A = split_stmts(a)
B = split_stmts(b)

def char_diff(x, y, label):
    print(f"===== {label} (len {len(x)} -> {len(y)}) =====")
    sm = difflib.SequenceMatcher(None, x, y, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'equal':
            continue
        print(f"  {tag} orig[{i1}:{i2}] {x[max(0,i1-30):i2+30]!r}")
        print(f"       yours[{j1}:{j2}] {y[max(0,j1-30):j2+30]!r}")

# indices from stmt_diff2 output (orig index, yours index)
char_diff(A[544], B[545], 'stmt 544 boot config (default date?)')
char_diff(A[817], B[819], 'stmt 817 GL stats')
char_diff(A[1253], B[1255], 'stmt 1253 boot sequence (version string?)')

import sys
sys.path.insert(0, "tools")
import stmt_diff2  # noqa: F401
from stmt_diff2 import main_body, split_stmts

a = split_stmts(main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()))
b = split_stmts(main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()))

def resync(x, y, label):
    print(f"===== {label}  lens {len(x)} / {len(y)}")
    i = j = 0
    while i < len(x) and j < len(y):
        if x[i] == y[j]:
            i += 1; j += 1; continue
        k = y.find(x[i + 20:i + 52], j + 1, j + 3000)
        if k != -1:
            print(f"  - ORIG : {x[i:i+250]!r}")
            print(f"  + YOURS: {y[j:k+250]!r}")
            i, j = i + 20, k
            continue
        k = x.find(y[j + 20:j + 52], i + 1, i + 3000)
        if k != -1:
            print(f"  - ORIG : {x[i:k+250]!r}")
            print(f"  + YOURS: {y[j:j+250]!r}")
            i, j = k, j + 20
            continue
        print("  UNRESYNC", repr(x[i:i+150]), repr(y[j:j+150]))
        break

resync(a[436], b[437], "_0x191c18")
resync(a[1040], b[1042], "_0x4b0e44")

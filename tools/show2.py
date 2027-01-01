import sys
sys.path.insert(0, "tools")
from stmt_diff2 import main_body, split_stmts  # noqa: F401  (runs diff print, ok)

a = split_stmts(main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()))
b = split_stmts(main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()))

def resync(x, y, label):
    print(f"===== {label}  lens {len(x)} / {len(y)}")
    i = j = 0
    while i < len(x) and j < len(y):
        if x[i] == y[j]:
            i += 1; j += 1; continue
        k = y.find(x[i + 20:i + 52], j + 1, j + 2000)
        if k != -1:
            print(f"  - ORIG : {x[i:i+200]!r}")
            print(f"  + YOURS: {y[j:k+200]!r}")
            i, j = i + 20, k
            continue
        k = x.find(y[j + 20:j + 52], i + 1, i + 2000)
        if k != -1:
            print(f"  - ORIG : {x[i:k+200]!r}")
            print(f"  + YOURS: {y[j:j+200]!r}")
            i, j = k, j + 20
            continue
        print("  UNRESYNC", repr(x[i:i+150]), repr(y[j:j+150]))
        break

for ia, ib, lab in [(435, 436, "fetch 回退 _0x279118 + _0x191c18"),
                    (460, 461, "range 回退 _0x194044"),
                    (817, 819, "GL stats _0x5b7aa1"),
                    (1040, 1042, "設定面板 _0x4b0e44")]:
    resync(a[ia], b[ib], lab)

print("===== index.html diff")
print("--- ORIG ---")
print(open("extracted/orig_2.0.4/index.html", encoding="utf-8").read())
print("--- YOURS ---")
print(open("extracted/yours_2.0.5/index.html", encoding="utf-8").read())

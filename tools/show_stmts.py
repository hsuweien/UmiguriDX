from stmt_diff2 import main_body, split_stmts

a = split_stmts(main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()))
b = split_stmts(main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()))

def show(idx_a, idx_b, label):
    print(f"===== {label} (orig stmt {idx_a}, yours stmt {idx_b})")
    print("--- ORIG ---")
    print(a[idx_a])
    print("--- YOURS ---")
    print(b[idx_b])
    print()

show(544, 545, "g1 預設表")
show(1253, 1255, "boot 巨型區塊")

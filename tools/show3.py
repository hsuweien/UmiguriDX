import sys
sys.path.insert(0, "tools")
import stmt_diff2  # noqa: F401
from stmt_diff2 import main_body, split_stmts

a = split_stmts(main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()))
b = split_stmts(main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()))

print("=== next stmt after fetch (orig 436, yours 437) ===")
print("ORIG :", a[436][:900])
print("YOURS:", b[437][:900])

print("\n=== _0x194044 tail ===")
print("ORIG :", a[460][-260:])
print("YOURS:", b[461][-260:])

print("\n=== _0x5b7aa1 GL check ===")
for s, lab in [(a[817], "ORIG"), (b[819], "YOURS")]:
    i = s.find("uploads']%")
    print(lab, ":", s[max(0, i - 80):i + 120])

print("\n=== _0x4b0e44 tail ===")
print("ORIG :", a[1040][-700:])
print("YOURS:", b[1042][-900:])

import difflib, re, sys

tok = re.compile(
    r'"(?:[^"\\]|\\.)*"'
    r"|'(?:[^'\\]|\\.)*'"
    r"|0x[0-9a-fA-F]+"
    r"|[0-9]+(?:\.[0-9]+)?"
    r"|[A-Za-z_$][A-Za-z0-9_$]*"
    r"|\s+|."
)

a = open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()
b = open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()
A = tok.findall(a)
B = tok.findall(b)
print("tokens:", len(A), len(B))
sm = difflib.SequenceMatcher(None, A, B, autojunk=False)
print("ratio", round(sm.ratio(), 6))
ops = [o for o in sm.get_opcodes() if o[0] != "equal"]
print("diff groups:", len(ops))
for tag, i1, i2, j1, j2 in ops:
    print("===", tag, "orig tokens", i1, i2, "yours tokens", j1, j2)
    print("  ORIG : ", "".join(A[max(0, i1 - 12): i2 + 12])[:400])
    print("  YOURS: ", "".join(B[max(0, j1 - 12): j2 + 12])[:400])

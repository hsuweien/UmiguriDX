import difflib

def split_stmts(s):
    # split on top-level ';' and '}' (naive but fine for minified one-liners)
    out, buf, depth, instr = [], [], 0, None
    i = 0
    while i < len(s):
        c = s[i]
        if instr:
            buf.append(c)
            if c == "\\":
                buf.append(s[i + 1]); i += 2; continue
            if c == instr:
                instr = None
            i += 1; continue
        if c in "\"'`":
            instr = c; buf.append(c); i += 1; continue
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        buf.append(c)
        if c in ";}" and depth <= 0:
            out.append("".join(buf)); buf = []
        i += 1
    if buf:
        out.append("".join(buf))
    return out

a = open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()
b = open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()
A = split_stmts(a)
B = split_stmts(b)
print("stmts:", len(A), len(B))
sm = difflib.SequenceMatcher(None, A, B, autojunk=False)
print("ratio", round(sm.ratio(), 6))
for tag, i1, i2, j1, j2 in sm.get_opcodes():
    if tag == "equal":
        continue
    print(f"=== {tag} orig stmts {i1}:{i2}  yours stmts {j1}:{j2}")
    for s in A[i1:i2]:
        print("  - ORIG :", s[:300])
    for s in B[j1:j2]:
        print("  + YOURS:", s[:300])

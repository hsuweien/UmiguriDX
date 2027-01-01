import difflib

def main_body(s):
    start = s.index("((()=>{") + len("((()=>{")
    # find matching close: scan with depth, starting depth 1 (the { we skipped)
    depth, instr, i = 1, None, start
    while i < len(s):
        c = s[i]
        if instr:
            if c == "\\":
                i += 2; continue
            if c == instr:
                instr = None
            i += 1; continue
        if c in "\"'`":
            instr = c; i += 1; continue
        if c == "{":
            depth += 1
        elif c == "}":
            depth -= 1
            if depth == 0:
                return s[start:i]
        i += 1
    raise ValueError("no match")

def split_stmts(s):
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

a = main_body(open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read())
b = main_body(open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read())
print("body lens:", len(a), len(b))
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
        print("  - ORIG :", s[:400])
    for s in B[j1:j2]:
        print("  + YOURS:", s[:400])

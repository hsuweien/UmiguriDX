a = open("extracted/orig_2.0.4/tauri-bridge.decoded.js", encoding="utf-8").read()
b = open("extracted/yours_2.0.5/tauri-bridge.decoded.js", encoding="utf-8").read()
print("lens", len(a), len(b))

i = j = 0
segs = []
while i < len(a) and j < len(b):
    if a[i] == b[j]:
        i += 1
        j += 1
        continue
    k = b.find(a[i + 200:i + 232], j + 1, j + 6000)
    if k != -1:
        segs.append((i, j, i + 40, k))
        i, j = i + 200, k
        continue
    k = a.find(b[j + 200:j + 232], i + 1, i + 6000)
    if k != -1:
        segs.append((i, j, k, j + 40))
        i, j = k, j + 200
        continue
    segs.append(("unresync", i, j))
    break

print("segments:", len(segs))
for s in segs:
    if s[0] == "unresync":
        print("UNRESYNC", s)
        continue
    i1, j1, i2, j2 = s
    # trim common prefix / suffix of the spans
    while i1 < i2 and j1 < j2 and a[i1] == b[j1]:
        i1 += 1
        j1 += 1
    while i2 > i1 and j2 > j1 and a[i2 - 1] == b[j2 - 1]:
        i2 -= 1
        j2 -= 1
    print(f"--- orig[{i1}:{i2}] ({i2-i1} chars)  yours[{j1}:{j2}] ({j2-j1} chars)")
    print("  ORIG :", repr(a[i1:i2]))
    print("  YOURS:", repr(b[j1:j2]))
print("tail:", repr(a[i:i + 60]), repr(b[j:j + 60]))

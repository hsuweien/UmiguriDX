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
    # resync on a probe taken 200 chars ahead (past the edited span)
    k = b.find(a[i + 200:i + 232], j, j + 5000)
    if k != -1:
        segs.append(("replace", i, k, a[i:i + 200], b[j:k + 200]))
        i, j = i + 200, k
        continue
    k = a.find(b[j + 200:j + 232], i, i + 5000)
    if k != -1:
        segs.append(("replace", k, j, a[i:k + 200], b[j:j + 200]))
        i, j = k, j
        continue
    segs.append(("unresync", i, j, a[i:i + 200], b[j:j + 200]))
    break
print("diff segments:", len(segs))
for tag, pi, pj, sa, sb in segs:
    print("===", tag, "orig@", pi, "yours@", pj)
    print("  ORIG :", repr(sa))
    print("  YOURS:", repr(sb))
print("tail orig:", repr(a[i:i + 100]), "tail yours:", repr(b[j:j + 100]))

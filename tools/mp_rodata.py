import re, zipfile
z = zipfile.ZipFile('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
so = z.read('lib/arm64-v8a/libumiguri_lib.so')
strs = re.findall(rb'[\x20-\x7e]{3,60}', so)
hits = sorted(set(s.decode() for s in strs if re.search(r'(mp|multiplayer|peer|relay|room|frame|event)', s.decode(), re.I)))
for h in hits:
    if len(h) < 45 and not h.startswith('umiguri_lib'):
        print(h)

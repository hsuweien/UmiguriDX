import zipfile, re

def get(p, n):
    return zipfile.ZipFile(p).read(n)

def strs(d):
    return set(m.decode() for m in re.findall(rb'[\x20-\x7e]{4,}', d))

a = strs(get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so'))
b = strs(get('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk', 'lib/arm64-v8a/libumiguri_lib.so'))

kw = re.compile(r'(auth|device|license|licence|verify|validat|token|aime|serial|cert|develop|dev_|online|connect|handshake|register|check|pingfanh|hsuweien|umiguri)', re.I)
print('2.0.4 auth-ish strings:')
for x in sorted(x for x in a if kw.search(x) and len(x) < 80):
    print('  ', x)
print('\n2.0.5-only auth-ish strings:')
for x in sorted(x for x in b - a if kw.search(x) and len(x) < 80):
    print('  ', x)
print('\n2.0.4-only auth-ish strings:')
for x in sorted(x for x in a - b if kw.search(x) and len(x) < 80):
    print('  ', x)

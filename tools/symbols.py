import zipfile, re, pathlib

def get(p, n):
    return zipfile.ZipFile(p).read(n)

so = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')

# Rust mangled symbols _ZN...E
syms = set(re.findall(rb'_ZN[0-9a-zA-Z_]+E', so))
def demangle(s):
    # crude: extract path components like 4umiguri7commands...
    parts = re.findall(rb'(\d+)([A-Za-z0-9_]+)', s[3:-1])
    out = []
    for n, name in parts:
        if len(name) == int(n):
            out.append(name.decode())
    return '::'.join(out)

demangled = set()
for s in syms:
    d = demangle(s)
    if 'umiguri' in d or 'tauri' in d:
        demangled.add(d)
print('umiguri/tauri symbols in 2.0.4 .so:', len(demangled))
for d in sorted(demangled):
    print('  ', d)

# GitHub source: all pub fn / command names
src = pathlib.Path('src/UmiguriDX-master/open-umiguri')
gh_fns = set()
for f in src.rglob('*.rs'):
    gh_fns |= set(re.findall(r'pub\s+fn\s+(\w+)', f.read_text(errors='ignore')))
print('\nGitHub Rust pub fns:', len(gh_fns))
so_fns = set(d.split('::')[-1] for d in demangled)
print('in .so but NOT in GitHub source:')
for x in sorted(so_fns - gh_fns):
    print('  ', x)
print('in GitHub source but NOT in .so:')
for x in sorted(gh_fns - so_fns):
    print('  ', x)

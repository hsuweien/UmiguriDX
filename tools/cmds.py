import zipfile, re, pathlib

def get(p, n):
    return zipfile.ZipFile(p).read(n)

so = get('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk', 'lib/arm64-v8a/libumiguri_lib.so')
strs = set(m.decode() for m in re.findall(rb'[\x20-\x7e]{3,}', so))

# Tauri commands appear as plain snake_case strings near 'umiguri_' prefix
cands = sorted(x for x in strs if re.match(r'^[a-z][a-z0-9_]{3,}$', x) and x not in {
    'umiguri_lib', 'umiguri', 'android', 'rust', 'tauri', 'main', 'init', 'run'})
print('snake_case candidates in .so:', len(cands))

src = pathlib.Path('src/UmiguriDX-master/open-umiguri')
gh = set()
for f in src.rglob('*.rs'):
    gh |= set(re.findall(r'#\[tauri::command\]\s*(?:pub\s+)?fn\s+(\w+)', f.read_text(errors='ignore')))
    gh |= set(re.findall(r'pub\s+fn\s+(\w+)', f.read_text(errors='ignore')))
print('GitHub Rust fns:', len(gh))
print('\ncandidates in .so but NOT in GitHub source (likely 2.0.3-2.0.4 new commands):')
for x in cands:
    if x not in gh and not x.startswith(('__', 'std', 'core', 'alloc', 'libc', 'jni', 'android', 'java')):
        print('  ', x)
print('\nGitHub fns NOT found as string in .so:')
for x in sorted(gh):
    if x not in strs:
        print('  ', x)

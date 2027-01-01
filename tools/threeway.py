import zipfile, hashlib, pathlib, collections

def apk_hashes(p, prefix='assets/game_data/'):
    z = zipfile.ZipFile(p)
    out = {}
    for n in z.namelist():
        if n.startswith(prefix) and not n.endswith('/'):
            out[n[len(prefix):]] = (hashlib.sha256(z.read(n)).hexdigest(), z.getinfo(n).file_size)
    return out

def src_hashes(root):
    out = {}
    for f in pathlib.Path(root).rglob('*'):
        if f.is_file() and not f.name.endswith(('.una',)):
            rel = f.relative_to(root).as_posix()
            out[rel] = (hashlib.sha256(f.read_bytes()).hexdigest(), f.stat().st_size)
    return out

# GitHub 2.0.2 source assets (open-umiguri/assets/core)
gh = src_hashes('src/UmiguriDX-master/open-umiguri/assets/core')
print('GitHub assets/core files:', len(gh))
print('sample keys:', list(gh)[:8])

for label, p in [('2.0.4 原版', '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'),
                 ('2.0.5 你的', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')]:
    a = apk_hashes(p)
    print(f'\n=== {label}: {len(a)} assets')
    # try matching: apk path vs gh path (strip leading 'core/' if present)
    same = diff = 0
    diff_list, only_apk, only_gh = [], [], []
    for k, v in a.items():
        key = k[5:] if k.startswith('core/') else k
        if key in gh:
            if gh[key][0] == v[0]:
                same += 1
            else:
                diff += 1
                diff_list.append((k, v, gh[key]))
        else:
            only_apk.append(k)
    for k in gh:
        if k not in [x[5:] if x.startswith('core/') else x for x in a]:
            only_gh.append(k)
    print(f'  same={same} diff={diff} only_in_apk={len(only_apc := only_apk)} only_in_gh={len(only_gh)}')
    print('  DIFF files:')
    for k, v, g in diff_list[:30]:
        print(f'    {k} apk={v[1]}B gh={g[1]}B')
    print('  only_in_apk (top 20):', only_apk[:20])
    print('  only_in_gh (top 20):', only_gh[:20])
    # top-level dirs
    print('  apk top dirs:', collections.Counter(k.split('/')[0] for k in a))
    print('  gh  top dirs:', collections.Counter(k.split('/')[0] for k in gh))

# -*- coding: utf-8 -*-
"""把 2.0.5 APK 的 assets/game_data/ 蓋到 open-umiguri/assets/。

規則：
- .una 歸檔跳過（GitHub 版是解包目錄，保留，見 VERSION_GAP.md）
- 其餘檔案整包覆蓋（新增 / 修改 / 刪除 APK 沒有的舊檔？只覆蓋，不刪）
- 覆蓋前先備份到 assets-2.0.2-backup/（只備份將被覆蓋的檔案）
- 覆蓋後逐檔 SHA256 驗證
"""
import zipfile, hashlib, shutil, os, sys
from pathlib import Path

APK = Path('遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')
DEST = Path('src/UmiguriDX-master/open-umiguri/assets')
BACKUP = Path('src/UmiguriDX-master/open-umiguri/assets-2.0.2-backup')
PREFIX = 'assets/game_data/'

def sha256(p: Path) -> str:
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()

def main():
    z = zipfile.ZipFile(APK)
    entries = [n for n in z.namelist() if n.startswith(PREFIX) and not n.endswith('/')]
    print(f'APK game_data entries: {len(entries)}')

    added, changed, same, skipped_una, backup_count = [], [], [], [], 0
    for name in entries:
        rel = name[len(PREFIX):]
        data = z.read(name)
        dst = DEST / rel
        if rel.startswith('core/una/') and rel.endswith('.una'):
            skipped_una.append(rel)
            continue
        if dst.is_dir():
            # GitHub 版是解包目錄（data.arc/、*.una/），APK 版是單一歸檔檔
            shutil.move(str(dst), str(BACKUP / (rel + '.dir')))
            backup_count += 1
            dst.parent.mkdir(parents=True, exist_ok=True)
            dst.write_bytes(data)
            added.append(rel)
        elif dst.exists():
            if dst.read_bytes() == data:
                same.append(rel)
            else:
                if not (BACKUP / rel).exists():
                    (BACKUP / rel).parent.mkdir(parents=True, exist_ok=True)
                    shutil.copy2(dst, BACKUP / rel)
                    backup_count += 1
                os.chmod(dst, 0o644)
                dst.write_bytes(data)
                changed.append(rel)
        else:
            dst.parent.mkdir(parents=True, exist_ok=True)
            dst.write_bytes(data)
            added.append(rel)

    # 驗證
    bad = []
    for name in entries:
        rel = name[len(PREFIX):]
        if rel.startswith('core/una/') and rel.endswith('.una'):
            continue
        if hashlib.sha256(z.read(name)).hexdigest() != sha256(DEST / rel):
            bad.append(rel)
    # 只在 GitHub 版（未被覆蓋、保留）的檔案
    apk_rels = {n[len(PREFIX):] for n in entries}
    kept = sorted(str(p.relative_to(DEST)).replace('\\', '/')
                  for p in DEST.rglob('*') if p.is_file() and str(p.relative_to(DEST)).replace('\\', '/') not in apk_rels)
    # 排除 .una 解包目錄內檔案與 .gitattributes（這些本來就不在 APK 歸檔層級）
    kept_report = [k for k in kept if not k.startswith('core/una/')]

    print(f'added:   {len(added)}')
    print(f'changed: {len(changed)}')
    print(f'same:    {len(same)}')
    print(f'skipped .una archives: {len(skipped_una)}')
    print(f'backed up (changed files only): {backup_count}')
    print(f'verify mismatches: {len(bad)} {bad[:10]}')
    print(f'kept only-in-GitHub (non-.una): {len(kept_report)}')
    for k in kept_report[:30]:
        print('  kept:', k)
    print('--- changed sample:')
    for c in changed[:20]:
        print('  ', c)
    print('--- added sample:')
    for a in added[:20]:
        print('  ', a)
    # 寫報告
    Path('ASSETS_OVERLAY.md').write_text(
        '# 資產整包覆蓋報告\n\n'
        f'- 來源：`{APK}` 的 `assets/game_data/`（{len(entries)} 個 entry）\n'
        f'- 目標：`{DEST}/`\n'
        f'- 規則：`.una` 歸檔跳過（GitHub 版為解包目錄）；其餘整包覆蓋；只備份被修改的檔案到 `{BACKUP}/`\n\n'
        f'| 結果 | 數量 |\n|---|---|\n| 新增 | {len(added)} |\n| 修改 | {len(changed)} |\n| 相同 | {len(same)} |\n'
        f'| 跳過 .una | {len(skipped_una)} |\n| 驗證不符 | {len(bad)} |\n| 只在 GitHub（保留） | {len(kept_report)} |\n\n'
        '## 修改的檔案\n' + '\n'.join(f'- `{c}`' for c in changed) + '\n\n'
        '## 新增的檔案（前 40）\n' + '\n'.join(f'- `{a}`' for a in added[:40]) + '\n\n'
        '## 只在 GitHub 版（保留未動）\n' + '\n'.join(f'- `{k}`' for k in kept_report) + '\n',
        encoding='utf-8')
    print('報告寫入 ASSETS_OVERLAY.md')

if __name__ == '__main__':
    main()

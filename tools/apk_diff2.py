# -*- coding: utf-8 -*-
import zipfile

def read(p, n):
    return zipfile.ZipFile(p).read(n)

O = '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'
Y = '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk'

for n in ['assets/game_data/core/config/game.json', 'assets/game_data/themes/mate/theme.json',
          'assets/game_data/themes/mate_plus/theme.json']:
    print('===', n, 'ORIG ===')
    print(read(O, n).decode('utf-8', 'replace') if n in zipfile.ZipFile(O).namelist() else '(absent)')
    print('===', n, 'YOURS ===')
    print(read(Y, n).decode('utf-8', 'replace') if n in zipfile.ZipFile(Y).namelist() else '(absent)')

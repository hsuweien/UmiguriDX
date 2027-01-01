# -*- coding: utf-8 -*-
import zipfile
A = zipfile.ZipFile('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk').read('lib/arm64-v8a/libumiguri_lib.so')
print('0x1d6afe7:', A[0x1d6afe7:0x1d6afe7+16])
print('0x1d6b39a:', A[0x1d6b39a:0x1d6b39a+16])
print('0x1d6b39c:', A[0x1d6b39c:0x1d6b39c+16])
# search all occurrences of 'off\x00' and 'missing\x00' and 'dev' 'prod' 'lease'
import re
for pat in [b'off\x00', b'missing\x00', b'dev\x00', b'prod\x00', b'lease\x00', b'UMG_GUARD']:
    print(pat, [hex(m.start()) for m in re.finditer(re.escape(pat), A)][:10])

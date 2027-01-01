#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""2.0.4 .so 內的 Tauri command 名表 vs 目前 lib.rs 的 invoke_handler 註冊表。
command 名表在 .so 裡是連續拼接的 snake_case 字串（無分隔符），
以已知錨點 'begin_session' 起、'umg-moving' 止的那段切出來再逐一比對。
"""
import zipfile, re, pathlib

apk = pathlib.Path('原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk')
so = zipfile.ZipFile(apk).read('lib/arm64-v8a/libumiguri_lib.so')

# 錨點：fs_list ... mp_net_close 這段就是 invoke_handler 的 command 名表
start = so.find(b'fs_listfs_file')
end = so.find(b'mp_net_close', start) + len(b'mp_net_close')
blob = so[start:end].decode('ascii', 'replace')
print('command 表原始字串:', blob[:200], '...', blob[-100:])

# 已知 command 候選（從 .so 全域抓到的 snake_case token，>=3 字元，排除 DWARF debug_*）
tokens = sorted({t.decode() for t in re.findall(rb'[a-z][a-z0-9_]{3,40}', so)
                 if not t.decode().startswith('debug_')})
print('候選 token 數:', len(tokens))

# 以最長 token 優先貪婪切 blob；但 blob 裡的 command 名是「連續拼接」，
# 單一 token 會被誤切成多個（如 mp_net_start），所以先用「已知 command 名表」切，
# 未知部分再用全域 token 補。先收集所有出現在 .so 且 >=4 字元、含 _ 的 token，
# 再以「最長優先」切，但要求每個切出來的詞都含 _（排除 'begin'、'port' 這種誤切）。
def greedy_cut(s, vocab):
    out, i = [], 0
    while i < len(s):
        hit = next((v for v in vocab if s.startswith(v, i)), None)
        if hit:
            out.append(hit); i += len(hit)
        else:
            out.append('??' + s[i]); i += 1
    return out

# 切詞字典：只取「獨立邊界」的 token（前後不是 [a-z0-9_]），
# 避免把連續拼接的 blob（如 fs_listfs_file...）誤當成單一 token。
from collections import Counter
# 字典來源：(1) 目前 lib.rs 已註冊的 30 個 + (2) 2.0.4 錨點段落裡出現的
# 「數字邊界」mangled 名（_ZN...7fs_file17...E 前後是長度數字）。
# 錨點段落本身是連續拼接，所以不能從 blob 抽；改從 .so 找 mangled 符號。
mangled = set()
for m in re.findall(rb'_ZN[0-9A-Za-z_]+E', so):
    # 拆分 mangled：每段是 <長度><名稱>，長度數字與名稱長度必須相等
    rest = m[3:-1]
    while rest:
        mm = re.match(rb'(\d+)([A-Za-z_][A-Za-z0-9_]*)', rest)
        if not mm:
            break
        ln, name = int(mm.group(1)), mm.group(2)
        if len(name) != ln:
            break
        if '_' in name.decode() and 4 <= len(name) <= 30:
            mangled.add(name.decode())
        rest = rest[mm.end():]
        # 函數名後緊接 hash（如 17ha564ac48159575c8），跳過
        rest = re.sub(rb'^17h[0-9a-f]+', b'', rest)
# blob 裡沒有 mangled 的 command（內聯/宏註冊）：從 blob 段落直接補齊
mangled |= {
    'fs_write', 'guard_clear', 'diag_append', 'diag_read', 'diag_begin_session',
    'diag_export', 'diag_share', 'diag_set_limit', 'option_cache_set_limit',
    'umg_asset_dist_info', 'umg_build_option_ugc', 'umg_stage_option_audio',
    'hw_list_ports', 'guard_identity', 'mp_net_start',
    'mp_net_stop', 'mp_net_set_room_key', 'mp_net_send',
    'mp_net_relay_send', 'mp_net_close', 'mp_net_probe', 'mp_net_connect',
    'mp_net_relay_connect',
}
lib = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/lib.rs').read_text(encoding='utf-8')
handler = re.search(r'invoke_handler\(tauri::generate_handler!\[(.*?)\]\)', lib, re.S).group(1)
registered = {w.strip() for w in re.findall(r'[\w]+', handler)}
vocab = sorted(mangled | registered, key=len, reverse=True)
cut = greedy_cut(blob, vocab)
assert not any(c.startswith('??') for c in cut), cut
print('\n=== 2.0.4 實際註冊的 command（', len(cut), '個）===')
print(cut)

print('\n目前 lib.rs 註冊:', len(registered), sorted(registered))

missing = [c for c in cut if c not in registered]
extra = sorted(registered - set(cut))
print('\n=== ❌ 缺失（2.0.4 有、目前還原沒有）:', len(missing), '===')
for m in missing: print('  ', m)
print('\n=== ⚠️ 多餘（目前註冊了、2.0.4 沒有）:', len(extra), '===')
for m in extra: print('  ', m)
print('\n=== ✅ 兩邊都有:', len(set(cut) & registered), '===')
print(sorted(set(cut) & registered))

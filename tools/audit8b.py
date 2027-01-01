# -*- coding: utf-8 -*-
"""JS invoke 名 vs lib.rs 註冊名；secure_bundle / paths / android 參數查證"""
import re, pathlib, json

# 1) 從解混淆 tauri-bridge 抓 invoke('xxx') 與 invoke("xxx")
bridge = pathlib.Path('extracted/yours_2.0.5/tauri-bridge.decoded.js').read_text(encoding='utf-8', errors='replace')
js_cmds = set(re.findall(r'invoke\(\s*["\']([\w_]+)["\']', bridge))
# main.decoded.js 也有 invoke 呼叫（shim）
main = pathlib.Path('extracted/yours_2.0.5/main.decoded.js').read_text(encoding='utf-8', errors='replace')
js_cmds |= set(re.findall(r'\binvoke\(\s*["\']([\w_]+)["\']', main))

lib = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/lib.rs').read_text(encoding='utf-8')
m = re.search(r'invoke_handler\(tauri::generate_handler!\[(.*?)\]\)', lib, re.S)
registered = set(x.strip() for x in m.group(1).replace('\n', ' ').split(',') if x.strip())

print("JS 呼叫但 lib.rs 未註冊:", sorted(js_cmds - registered))
print("lib.rs 註冊但 JS 未呼叫:", sorted(registered - js_cmds))
print("JS 呼叫總數:", len(js_cmds))

# 2) secure_bundle 參數：grep .so rodata 附近字串 + JS
print("\n--- secure_bundle 關鍵字 ---")
for kw in ['decrypt_main', 'secure_bundle', 'UMIGURI_HCA_KEY', 'main.js.enc', 'main.js']:
    print(kw, 'JS:', bridge.count(kw), main.count(kw))

# 3) paths 參數：grep 現有 paths.rs 的 data_root 簽名
paths = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/paths.rs').read_text(encoding='utf-8')
for fn in ['pub fn data_root', 'pub fn vpath_to_rel', 'pub fn resolve_src', 'pub fn write_path', 'pub fn read_range', 'pub fn read_all']:
    mm = re.search(re.escape(fn) + r'\((.*?)\)\s*->', paths, re.S)
    print(fn, '->', (mm.group(1).replace('\n', ' ')[:120] if mm else 'NOT FOUND'))

# 4) android 參數：grep 現有 android.rs
android = pathlib.Path('src/UmiguriDX-master/open-umiguri/src-tauri/src/android.rs').read_text(encoding='utf-8')
for fn in ['pub fn android_files_dir', 'pub fn ensure_layout', 'pub fn apk_open', 'pub fn apk_list']:
    mm = re.search(re.escape(fn) + r'\((.*?)\)', android, re.S)
    print(fn, '->', (mm.group(1).replace('\n', ' ')[:100] if mm else 'NOT FOUND'))
print('android.rs 行數:', len(android.splitlines()))

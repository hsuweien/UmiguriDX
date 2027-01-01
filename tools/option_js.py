import re
b = open('extracted/yours_2.0.5/tauri-bridge.decoded.js', encoding='utf-8', errors='replace').read()
for mm in re.finditer(r"'(option_[a-z_]+|umg_asset_dist_info|umg_build_option_ugc|umg_stage_option_audio)'", b):
    print('===', mm.group(1))
    print(b[max(0, mm.start() - 120):mm.start() + 300].replace('\n', ' ')[:420])
    print()
m = open('extracted/yours_2.0.5/main.decoded.js', encoding='utf-8', errors='replace').read()
for mm in re.finditer(r"'(option_cache_[a-z_]+|option_reload|umg_asset_dist_info|umg_build_option_ugc|umg_stage_option_audio)'", m):
    print('MAIN ===', mm.group(1))
    print(m[max(0, mm.start() - 120):mm.start() + 300].replace('\n', ' ')[:420])
    print()

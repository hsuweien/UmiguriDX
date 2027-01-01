import re
m = open('extracted/yours_2.0.5/main.decoded.js', encoding='utf-8', errors='replace').read()
for mm in re.finditer(r"async '(start|probe|connect|send|setRoomKey|relayConnect|sendRelay|stop|close)'\(", m):
    print('===', mm.group(1), '===')
    print(m[mm.start():mm.start()+550].replace('\n', ' ')[:550])
    print()
# option cache calls
for mm in re.finditer(r"'(option_cache_[a-z_]+|option_reload|umg_asset_dist_info|umg_build_option_ugc|umg_stage_option_audio)'", m):
    print('OPT', mm.group(1))
    print(m[max(0, mm.start()-80):mm.start()+200].replace('\n', ' ')[:280])
    print()

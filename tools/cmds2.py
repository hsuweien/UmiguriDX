# -*- coding: utf-8 -*-
import zipfile, re

def strs(p):
    A = zipfile.ZipFile(p).read('lib/arm64-v8a/libumiguri_lib.so')
    return set(re.findall(rb'[ -~]{4,}', A))

KNOWN = ['fs_list','fs_file','fs_size','fs_read','fs_write','fs_bundle_tree','fs_tree_sig',
         'handshake','diag','debug_probe','storage_access','open_storage_access_settings',
         'restart_app_cmd','apply_window_config','app_name','app_version','open_url',
         'fetch_text','window_fullscreen','toggle_devtools','hw_init','hw_connect',
         'hw_disconnect','hw_status','hw_list_ports','diag_info','diag_set_enabled',
         'diag_begin_session','diag_end_session','diag_stats','diag_clear','diag_read',
         'diag_export','diag_share','guard_status','guard_accept_lease','guard_clear',
         'guard_identity','mp_net_start','mp_net_stop','mp_net_close','mp_net_send',
         'mp_net_relay_send','mp_net_set_room_key','mp_net_probe','mp_net_connect',
         'mp_net_relay_connect','theme_list','theme_set_active','active_theme_id',
         'texture_override','sound_override','audio_cache_usage','audio_cache_clear',
         'audio_cache_limit','music_catalog','resource_catalog','ugc_build','c2s_',
         'option_', 'main_js', 'decrypt_main']
for tag, p in [('ORIG 2.0.4', '原作者已停止維護的最後一個版本的安裝包/UMIGURI.DX 261102.apk'),
               ('YOURS 2.0.5', '遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk')]:
    S = strs(p)
    print('===', tag)
    for k in KNOWN:
        hit = any(k.encode() in x for x in S)
        print(f'  {k:28s} {"YES" if hit else "no"}')

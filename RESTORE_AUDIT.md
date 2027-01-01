# RESTORE_AUDIT.md — 2.0.4 源碼還原查證（2026-12-31）

## 方法
`tools/cmd_audit2.py`：從 2.0.4 的 `lib/arm64-v8a/libumiguri_lib.so`
（40,464,712 B）取錨點段落 `fs_list…mp_net_close`（連續拼接的 command 名表）
+ mangled 符號拆解 → 切出 2.0.4 實際註冊的 **30 個** command；
`tools/cmd_audit3.py` 補抓獨立邊界的 `mp_net_probe/connect/relay_connect`。

## 結論：還沒還原完，會缺功能

| | 數量 |
|---|---|
| 2.0.4 實際註冊 command | **30 個**（錨點表）+ 3 個 `mp_net_*` |
| 目前 lib.rs 註冊 | 30 個（其中 18 個是 2.0.2 自己的、多餘） |
| ✅ 兩邊都有 | **12 個**：`fs_list/fs_file/fs_size/fs_read`、`guard_status/guard_accept_lease`、`hw_init/connect/disconnect/status`、`apply_window_config`、`debug_probe` |
| ❌ 缺失（2.0.4 有、目前沒有） | **21 個** |
| ⚠️ 多餘（目前註冊、2.0.4 沒有） | **18 個** |

## ❌ 缺失的 21 個（按模組）

### multiplayer（聯機，7 個）— 完全沒有模組
`mp_net_start/stop/set_room_key/send/relay_send/close`、`mp_net_probe/connect/relay_connect`
（2.0.4 的 `.so` 有 `umiguri_lib::multiplayer::mp_net_start`，目前 `src-tauri/src/` 沒有 `multiplayer.rs`）

### diag（診斷，6 個）— 只有一個 `diag` 函數
`diag_append/read/begin_session/export/share/set_limit`（`handshake.rs` 裡的 `diag` 是 2.0.2 舊版）

### guard（設備認證，2 個）— 只有假的 5 個
`guard_identity`、`guard_clear`（`guard.rs` 現在只有 28 行假實作：`guard_mode/status/accept_lease/device_key/verify_lease`）

### option / umg（3 個）
`option_cache_set_limit`、`umg_asset_dist_info`、`umg_build_option_ugc`、`umg_stage_option_audio`

### 其他
`fs_write`（2.0.4 的錨點表沒有，但 2.0.2 有；目前註冊了，✅ 不缺）

## ⚠️ 多餘的 18 個（2.0.2 有、2.0.4 沒有）
`app_name/app_version/fetch_text/open_url/handshake/toggle_devtools/window_fullscreen/
storage_access/open_storage_access_settings/restart_app_cmd/hw_list_ports/
fs_bundle_tree/fs_tree_sig/guard_mode/device_key/verify_lease/diag`
— 這些是 2.0.2 的 command，2.0.3~2.0.4 已改名或合併（例如 `guard_mode` 在 2.0.4 是 `guard_identity`）。

## 資產層：✅ 已還原
`assets/` 整包覆蓋完成（814 檔、5 個主題），`VERSION_GAP.md` §1 已證實 2.0.4→2.0.5 程式層只有 guard patch。

## JS 層：✅ 已解密，未還原
`extracted/orig_2.0.4/main.js`（16,559,323 B）與 `extracted/yours_2.0.5/main.js` SHA-256 相同，
但還沒把 2.0.3~2.0.4 的 JS 改動 diff 回 `src/game-esm/`、`src/host/`。

## 一句話
**資產還原了，Rust 模組只還原了 12/33、JS 沒還原。直接用目前的源碼重編，
聯機（multiplayer）、診斷（diag）、guard 完整版、option 會缺。**

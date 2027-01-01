# VERSION_GAP.md — GitHub 2.0.2（d4ee7ef9） vs 安装包 2.0.4 / 2.0.5-261230

> 2026-12-31 实测。结论先行：**Rust 层（libumiguri_lib.so）与 JS 层（main.js.enc）两版
> 完全相同；2.0.4 → 2.0.5 只有 guard patch + 重签名 + 主题/资产改动，程式层无新增。**

## 1. 2.0.4 vs 2.0.5-261230：逐层证据

### Rust 层（lib/arm64-v8a/libumiguri_lib.so，40,464,712 B，两版同长）

| 检查 | 结果 |
|---|---|
| 导出符号（.symtab / .dynsym） | 292 个，**完全相同** |
| 字符串集合（≥4 字符） | 差异只有随机字节噪声 + 1 个 mediapipe 路径偏移 |
| Tauri command 名（fs_list、guard_*、mp_net_*、theme_*、diag_*、hw_* 等 60+ 个） | **两版出现次数逐一相同** |
| 字节级 diff | 只有 5 处区间：`0xcd6315..0xd20927`（16,593,339 B = 加密 main.js blob）、`0x20ecb14..0x20ecb27`（guard patch）、`0x2330eb8`、`0x2330ef8`（签名/版本相关） |

**唯一的程式 patch**：`umiguri_lib::guard::mode()` 入口 `0x20ecb14`（20 字节）
- 原版：读 env `UMG_GUARD_MODE`（`0x1d6b39c`），空/None → 返回 `"on"`（`0x1d6b39a`, len 2）
- 你的版：`adrp x8, #0x1d6a000; add x8, x8, #0xfe7; mov x0, x8; mov w1, #3; ret`
  → 直接返回 `"off"`（`0x1d6afe7`, len 3）。设备认证完全绕过。

### JS 层（main.js.enc）

AES-256-GCM 解密（key/nonce 内嵌 .so，`tools/sec_main2.py`）：
- 解密后 16,593,323 B，**SHA-256 完全相同**：`4BB9EA2B0639B910AEF1A1C0036D4CE2BDE8B294ED1A82556BA2EACFC70BE1A6`
- 两版 main.js 逐字节相同。**JS 层 2.0.4 = 2.0.5。**

### APK 层（zip 内容，orig 1203 条目 / yours 1434 条目）

| 改动 | 说明 |
|---|---|
| `AndroidManifest.xml` | 仅 `versionName` 2.0.4 → 2.0.5（`versionCode` 未变） |
| `assets/game_data/core/config/game.json` | `myumi.api_base_url` `myumi-api.mapleshuzuko.site` → `net.myumi.mapleshuzuko.site`；`system.block_sleep` false → true |
| `assets/game_data/themes/mate/` | theme 1.0.0 → 1.1.0，新增 `backgroundUpdateFps: 30`；renderer.js 5457 → 29094 B；canvas-renderer.js 5132 → 26915 B；background.html 3827 → 584 B；背景图换成 bk_* 系列（删 bg.jpg、mate_flot-*） |
| 新增 `assets/game_data/themes/mate_plus/` | CHUNITHM Mate PLUS 主题（renderer + canvas-renderer + 5 首 BGM + logo） |
| 新增 `assets/game_data/themes/stages/` | 200+ 张舞台背景图 + `runtime.js`（130 KB）+ `index.json` |
| `META-INF/UMIGURI_.RSA/.SF/MANIFEST.MF` | 你的签名（原版无 META-INF） |

## 2. GitHub 2.0.2（d4ee7ef9, 2026-09-27） vs 安装包 2.0.4

> ⚠️ GitHub 源码只有 **2.0.2**（2026-09-27），安装包 2.0.4 已包含 GitHub 之后
> pingfanH 的本地 commit（2.0.3 / 2.0.4，未推 GitHub）。因此直接拿 GitHub 源码
> 重编 = 丢掉 2.0.3/2.0.4 的所有改动。**回填前必须先从 2.0.4 的 .so + main.js
> 还原 Rust/JS 源码，或用 2.0.4 的 APK 资产层整包覆盖。**

已确认 GitHub 2.0.2 源码里**没有**（2.0.4/2.0.5 才有，靠 .so 字符串反证）：
- `guard` 设备认证（`UMG_GUARD_MODE`、`guard_status/accept_lease/clear/identity`、
  `lease.json`、`device-id`）—— 2.0.5 已 patch 成 `"off"`，回填时**不要**加回来
- `mp_net_*` 联机（`mp_net_start/stop/close/send/relay_send/set_room_key/probe/connect/relay_connect`）
- `theme_*` / `texture_override` / `sound_override` 主题系统
- `diag_*` 诊断（`diag_info/set_enabled/begin_session/end_session/stats/clear/read/export/share`）
- `fs_bundle_tree` / `fs_tree_sig`、 `hw_*` 硬件、`debug_probe`、`decrypt_main`

## 3. 回填建议（给下一个模型）

1. **资产层**：直接用 `遊戲安裝包/UMIGURI.DX 2.0.5-261230.apk` 里的 `assets/` 整包覆盖
   GitHub 源码的 `assets/`（含 mate_plus、stages、game.json 的新 API 域名与 block_sleep）。
2. **JS 层**：`extracted/yours_2.0.5/main.js`（解密后）= 2.0.5 的真实 main.js；
   与 GitHub `open-umiguri/` 的 main.js 逐行 diff 后，把差异合回源码，再重新
   obfuscate + 加密（key/nonce 仍在 .so 里）。
3. **Rust 层**：从 2.0.4 .so 反汇编（292 个导出符号作锚点）还原 `guard`、`mp_net`、
   `theme`、`diag`、`hw`、`fs` 模块；**guard::mode() 直接写死返回 `"off"`**，
   不要还原 env 逻辑（2.0.5 的 patch 就是这个）。
4. **签名/版本**：`versionName` 2.0.5、`versionCode` 保持原值（未变）、
   用你自己的 keystore 重签（META-INF/UMIGURI_.*）。

## 4. 复现工具（tools/）

- `tools/sec_main2.py` — 解密两版 main.js（AES-256-GCM，key/nonce 内嵌 .so）
- `tools/bin_diff2.py` — .so 字节级 diff（5 处区间）
- `tools/patch_check.py` — guard::mode() 入口反汇编（0x20ecb14）
- `tools/cmds6.py` — Tauri command 名出现次数对照
- `tools/zip_diff.py` — APK 条目级 diff
- `tools/manifest_diff.py` — AndroidManifest 字符串池 diff

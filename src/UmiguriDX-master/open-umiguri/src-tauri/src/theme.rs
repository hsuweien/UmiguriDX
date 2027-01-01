// umiguri_lib::theme(2.0.3~2.0.4 新增)。
// 從 libumiguri_lib.so 反編譯還原(ghidra_out/theme_*.c + active_theme_id.c)。
use serde::{Deserialize, Serialize};
use std::sync::RwLock;

#[derive(Serialize, Deserialize, Clone)]
#[serde(rename_all = "camelCase")]
pub struct ThemeInfo {
    pub id: String,
    pub name: String,
    pub version: String,
}

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
#[allow(dead_code)]
pub struct AudioOverrides {
    pub map: std::collections::HashMap<String, String>,
}

#[allow(dead_code)]
static AUDIO_OVERRIDES: std::sync::OnceLock<RwLock<AudioOverrides>> = std::sync::OnceLock::new();

#[allow(dead_code)]
fn audio_overrides() -> &'static RwLock<AudioOverrides> {
    AUDIO_OVERRIDES.get_or_init(|| RwLock::new(AudioOverrides::default()))
}

const DEFAULT_THEME_ID: &str = "original";
const THEME_CONFIG_PATH: &str = "/config/theme.json";

fn theme_root() -> std::path::PathBuf {
    // Android 上 assets 在 APK 內、asset_root() 不存在(見 paths.rs);
    // 主題目錄以可寫層 data_root()/themes 為準(開發模式,與 2.0.5 安裝包的 themes/ 對應)。
    crate::paths::data_root().join("themes")
}

/// 讀取 /config/theme.json 裡的 active theme id;不存在則寫入預設 "original"。
#[allow(dead_code)]
pub fn active_theme_id() -> String {
    let path = crate::paths::write_path(THEME_CONFIG_PATH);
    if let Ok(bytes) = std::fs::read(&path) {
        if let Ok(value) = serde_json::from_slice::<serde_json::Value>(&bytes) {
            if let Some(id) = value.get("id").and_then(|v| v.as_str()) {
                if !id.is_empty() {
                    return id.to_string();
                }
            }
        }
    }
    let _ = std::fs::write(
        &path,
        serde_json::json!({ "id": DEFAULT_THEME_ID }).to_string(),
    );
    DEFAULT_THEME_ID.to_string()
}

#[tauri::command]
pub fn theme_list() -> Vec<ThemeInfo> {
    let root = theme_root();
    let mut out = Vec::new();
    let Ok(entries) = std::fs::read_dir(&root) else {
        return out;
    };
    for entry in entries.flatten() {
        let dir = entry.path();
        if !dir.is_dir() {
            continue;
        }
        let Ok(bytes) = std::fs::read(dir.join("theme.json")) else {
            continue;
        };
        let Ok(value) = serde_json::from_slice::<serde_json::Value>(&bytes) else {
            continue;
        };
        let id = value
            .get("id")
            .and_then(|v| v.as_str())
            .map(|s| s.to_string())
            .unwrap_or_else(|| {
                dir.file_name()
                    .unwrap_or_default()
                    .to_string_lossy()
                    .into_owned()
            });
        out.push(ThemeInfo {
            id,
            name: value
                .get("name")
                .and_then(|v| v.as_str())
                .unwrap_or_default()
                .to_string(),
            version: value
                .get("version")
                .and_then(|v| v.as_str())
                .unwrap_or_default()
                .to_string(),
        });
    }
    out.sort_by(|a, b| a.id.cmp(&b.id));
    out
}

#[tauri::command]
pub fn theme_set_active(id: String) -> bool {
    let trimmed = id.trim().to_string();
    let path = crate::paths::write_path(THEME_CONFIG_PATH);
    if let Some(parent) = path.parent() {
        let _ = std::fs::create_dir_all(parent);
    }
    match std::fs::write(
        &path,
        serde_json::json!({ "id": trimmed }).to_string(),
    ) {
        Ok(()) => true,
        Err(_) => false,
    }
}

#[allow(dead_code)]
pub fn sound_override(key: &str) -> Option<String> {
    audio_overrides()
        .read()
        .ok()
        .and_then(|guard| guard.map.get(key).cloned())
}

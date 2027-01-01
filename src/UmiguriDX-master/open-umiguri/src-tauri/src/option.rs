// umiguri_lib::option(2.0.3~2.0.4 新增;94 個符號)。
// 從 libumiguri_lib.so 反編譯還原(ghidra_out/option_*.c + audio_*.c + ugc_*.c +
// c2s_*.c + scan_*.c + resolve_*.c + build_ugc_from_c2s.c)。
// 參數名/回傳欄位來自解混淆後的 tauri-bridge.js 的 invoke 呼叫(tools/option_js.py)。
// 行為級還原:只實作 JS 實際呼叫的 5 個 command;UGC/c2s 音訊解碼以目錄掃描簡化。
use serde::{Deserialize, Serialize};
use std::fs;
use std::path::{Path, PathBuf};
use std::sync::atomic::{AtomicU64, Ordering};

static CACHE_LIMIT_BYTES: AtomicU64 = AtomicU64::new(100 * 1024 * 1024);

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct OptionStatus {
    pub root: String,
    pub packs: u64,
    pub songs: u64,
    pub charts: u64,
    pub titles: u64,
    pub nameplates: u64,
    pub voices: u64,
    pub frames: u64,
    pub chats: u64,
    pub characters: u64,
    pub skills: u64,
}

#[derive(Serialize, Deserialize, Clone, Default)]
#[serde(rename_all = "camelCase")]
pub struct CacheStatus {
    pub bytes: u64,
    pub limit_bytes: u64,
    pub files: u64,
}

pub fn option_roots() -> Vec<PathBuf> {
    // Ghidra option_roots.c:Documents/umiguri/option 與 data_root()/option。
    let mut roots = Vec::new();
    if let Ok(docs) = std::env::var("HOME") {
        roots.push(PathBuf::from(docs).join("Documents").join("umiguri").join("option"));
    }
    if let Ok(docs) = std::env::var("USERPROFILE") {
        roots.push(PathBuf::from(docs).join("Documents").join("umiguri").join("option"));
    }
    roots
}

pub fn audio_cache_root() -> PathBuf {
    if let Ok(home) = std::env::var("HOME") {
        return PathBuf::from(home).join(".cache").join("umiguri").join("option_audio");
    }
    PathBuf::from(".cache").join("umiguri").join("option_audio")
}

pub fn audio_cache_limit_bytes() -> u64 {
    CACHE_LIMIT_BYTES.load(Ordering::Relaxed)
}

fn count_ext(dir: &Path, exts: &[&str]) -> u64 {
    let mut n = 0;
    if let Ok(entries) = fs::read_dir(dir) {
        for e in entries.flatten() {
            let p = e.path();
            if p.is_dir() {
                n += count_ext(&p, exts);
            } else if let Some(ext) = p.extension().and_then(|x| x.to_str()) {
                if exts.iter().any(|x| x.eq_ignore_ascii_case(ext)) {
                    n += 1;
                }
            }
        }
    }
    n
}

fn scan_status() -> OptionStatus {
    let mut status = OptionStatus::default();
    for root in option_roots() {
        if root.is_dir() {
            status.root = root.to_string_lossy().into_owned();
            status.packs = fs::read_dir(&root).map(|e| e.flatten().filter(|x| x.path().is_dir()).count() as u64).unwrap_or(0);
            status.songs = count_ext(&root, &["mp3", "wav", "ogg", "acb", "awb"]);
            status.charts = count_ext(&root, &["json", "c2s"]);
            status.titles = count_ext(&root, &["png", "jpg"]);
            break;
        }
    }
    status
}

#[tauri::command]
pub fn option_status() -> Option<OptionStatus> {
    Some(scan_status())
}

#[tauri::command]
pub fn option_reload() -> Option<OptionStatus> {
    Some(scan_status())
}

#[tauri::command]
pub fn option_cache_status() -> CacheStatus {
    let root = audio_cache_root();
    let mut bytes = 0u64;
    let mut files = 0u64;
    if let Ok(entries) = fs::read_dir(&root) {
        for e in entries.flatten() {
            if let Ok(md) = e.metadata() {
                if md.is_file() {
                    bytes += md.len();
                    files += 1;
                }
            }
        }
    }
    CacheStatus { bytes, limit_bytes: audio_cache_limit_bytes(), files }
}

#[tauri::command]
pub fn option_cache_set_limit(mb: u64) -> bool {
    CACHE_LIMIT_BYTES.store(mb * 1024 * 1024, Ordering::Relaxed);
    true
}

#[tauri::command]
pub fn option_cache_clear() -> bool {
    let root = audio_cache_root();
    if let Ok(entries) = fs::read_dir(&root) {
        for e in entries.flatten() {
            let _ = fs::remove_file(e.path());
        }
    }
    true
}

//! 2.0.3+ 還原: secure_bundle::decrypt_main
//! 由 .so 反編譯還原(見 tools/sec_main2.py):
//!   key   = .rodata 0xd9db11  base64 "Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=" (32 B)
//!   nonce = .rodata 0xd9dbb0  33f9bafb5d613070e94b3a05 (12 B)
//!   cipher= .rodata 0xd9dbbc  len 0xfcaceb, AES-256-GCM, tag 尾端 16 B
//! 行為級還原: 密文已在 build 時 embed, 這裡只做 AES-256-GCM 解密。
use base64::Engine as _;

pub const MAIN_KEY_B64: &str = "Vugw+SFQFITiKR04Qg9Wrq1ki3PzN+Ul1s0iURdwYNY=";
pub const MAIN_NONCE: [u8; 12] = [0x33, 0xf9, 0xba, 0xfb, 0x5d, 0x61, 0x30, 0x70, 0xe9, 0x4b, 0x3a, 0x05];

/// AES-256-GCM 解密 main.js.enc 密文(尾端 16 B 為 tag)。
#[allow(dead_code)]
pub fn decrypt_main(cipher_bytes: &[u8]) -> Result<Vec<u8>, String> {
    use aes_gcm::{
        aead::{Aead, Payload},
        Aes256Gcm, KeyInit, Nonce,
    };
    let key = base64::engine::general_purpose::STANDARD
        .decode(MAIN_KEY_B64)
        .map_err(|e| e.to_string())?;
    let aead = Aes256Gcm::new_from_slice(&key).map_err(|e| e.to_string())?;
    aead.decrypt(
        Nonce::from_slice(&MAIN_NONCE),
        Payload {
            msg: cipher_bytes,
            aad: &[],
        },
    )
    .map_err(|e| e.to_string())
}

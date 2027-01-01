/* init_audio_cache @ 021a5aa4 size=152 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::init_audio_cache */

void __rustcall umiguri_lib::option::init_audio_cache(void)

{
  undefined8 uVar1;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  audio_cache_root(&local_60);
                    /* try { // try from 021a5ac4 to 021a5ad3 has its CatchHandler @ 021a5b58 */
  audio::remove_stale_temp_files(local_58,uStack_50);
  audio_cache_root(&local_48);
                    /* try { // try from 021a5ad8 to 021a5aef has its CatchHandler @ 021a5b3c */
  uVar1 = audio_cache_limit_bytes();
  audio::trim_cache(local_40,uStack_38,uVar1,0);
  if (local_48 != 0) {
    __rustc::__rust_dealloc(local_40,local_48,1);
  }
  if (local_60 != 0) {
    __rustc::__rust_dealloc(local_58,local_60,1);
    return;
  }
  return;
}


/* set_audio_cache_limit_mb @ 021baaac size=236 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::set_audio_cache_limit_mb */

void __rustcall
umiguri_lib::option::set_audio_cache_limit_mb(undefined1 (*param_1) [16],ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if ((int)DAT_02495d70 != 0) {
    std::sync::once_lock::OnceLock<T>::initialize(&AUDIO_CACHE_LIMIT_MB);
  }
  if (param_2 < 0x41) {
    param_2 = 0x40;
  }
  if (0x7ff < param_2) {
    param_2 = 0x800;
  }
  AUDIO_CACHE_LIMIT_MB = param_2;
  audio_cache_root(&local_48);
  uVar1 = uStack_38;
  uVar3 = local_40;
                    /* try { // try from 021bab00 to 021bab17 has its CatchHandler @ 021bab9c */
  uVar2 = audio_cache_limit_bytes();
  audio::trim_cache(uVar3,uVar1,uVar2,0);
  if (local_48 != 0) {
    __rustc::__rust_dealloc(uVar3,local_48,1);
  }
  audio_cache_root(&local_48);
                    /* try { // try from 021bab38 to 021bab3f has its CatchHandler @ 021bab98 */
  auVar4 = audio::cache_usage(local_40,uStack_38);
  if (local_48 != 0) {
    __rustc::__rust_dealloc(local_40,local_48,1);
  }
  uVar3 = audio_cache_limit_bytes();
  *param_1 = auVar4;
  *(undefined8 *)param_1[1] = uVar3;
  return;
}


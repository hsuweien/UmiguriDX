/* clear_audio_cache @ 021aa610 size=144 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::clear_audio_cache */

void __rustcall umiguri_lib::option::clear_audio_cache(undefined1 (*param_1) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  long local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  audio_cache_root(&local_48);
  uVar1 = local_40;
                    /* try { // try from 021aa634 to 021aa63b has its CatchHandler @ 021aa6a4 */
  audio::clear_cache(local_40,uStack_38);
  if (local_48 != 0) {
    __rustc::__rust_dealloc(uVar1,local_48,1);
  }
  audio_cache_root(&local_48);
                    /* try { // try from 021aa65c to 021aa663 has its CatchHandler @ 021aa6a0 */
  auVar2 = audio::cache_usage(local_40,uStack_38);
  if (local_48 != 0) {
    __rustc::__rust_dealloc(local_40,local_48,1);
  }
  uVar1 = audio_cache_limit_bytes();
  *param_1 = auVar2;
  *(undefined8 *)param_1[1] = uVar1;
  return;
}


/* audio_cache_path @ 021a5810 size=320 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio_cache_path */

void __rustcall umiguri_lib::option::audio_cache_path(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 extraout_x1;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined *local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  code *pcStack_48;
  
  hca_key();
  local_d0 = extraout_x1;
  audio_cache_root(&local_98);
  local_a8 = PTR_fmt_02491550;
                    /* try { // try from 021a5854 to 021a5867 has its CatchHandler @ 021a59b4 */
  local_b0 = (undefined1 *)&local_d0;
  alloc::fmt::format::format_inner(&local_80,&DAT_01e69061,&local_b0);
                    /* try { // try from 021a586c to 021a587f has its CatchHandler @ 021a5998 */
  <std::path::[16]::std::path::Path>::_join(&local_b0,local_90,uStack_88,local_78,uStack_70);
  if (local_80 != 0) {
    __rustc::__rust_dealloc(local_78,local_80,1);
  }
  puVar1 = local_a8;
                    /* try { // try from 021a589c to 021a58a7 has its CatchHandler @ 021a5988 */
  <std::path::[16]::std::path::Path>::_join
            (&local_c8,local_a8,uStack_a0,*(undefined8 *)(param_2 + 0x20),
             *(undefined8 *)(param_2 + 0x28));
  local_50 = param_2 + 0x30;
  pcStack_48 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021a58bc to 021a58cf has its CatchHandler @ 021a596c */
  alloc::fmt::format::format_inner(&local_68,&DAT_001e5c18,&local_50);
                    /* try { // try from 021a58d4 to 021a58e7 has its CatchHandler @ 021a5950 */
  <std::path::[16]::std::path::Path>::_join(param_1,local_c0,uStack_b8,local_60,uStack_58);
  if (local_68 != 0) {
    __rustc::__rust_dealloc(local_60,local_68,1);
  }
  if (local_c8 != 0) {
    __rustc::__rust_dealloc(local_c0,local_c8,1);
  }
  if (local_b0 != (undefined1 *)0x0) {
    __rustc::__rust_dealloc(puVar1,local_b0,1);
  }
  if (local_98 != 0) {
    __rustc::__rust_dealloc(local_90,local_98,1);
  }
  return;
}


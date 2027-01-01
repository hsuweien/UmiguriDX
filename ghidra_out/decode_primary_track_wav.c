/* decode_primary_track_wav @ 02184368 size=380 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::decode_primary_track_wav */

void __rustcall
umiguri_lib::option::audio::decode_primary_track_wav
          (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  long local_c0;
  long lStack_b8;
  undefined8 *local_b0;
  undefined1 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50;
  undefined4 *puStack_48;
  undefined8 *local_40;
  
  <std::path::[16]::std::path::Path>::to_path_buf(&local_100,param_2,param_3);
  local_a0 = 0;
  uStack_90 = 0x8000000000000000;
  local_78 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_48 = (undefined4 *)__rustc::__rust_alloc(7,1);
  if (puStack_48 == (undefined4 *)0x0) {
                    /* try { // try from 021844d8 to 021844e3 has its CatchHandler @ 02184504 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,7);
  }
  *(undefined4 *)((long)puStack_48 + 3) = 0x6163682d;
  *puStack_48 = 0x2d676d75;
  local_50 = 7;
  local_40 = (undefined8 *)0x7;
                    /* try { // try from 021843d8 to 021843e7 has its CatchHandler @ 02184500 */
  <std::thread::builder::std::thread::builder::Builder>::name(auStack_d0,&local_a0,&local_50);
  local_60 = local_f0;
  uStack_68 = uStack_f8;
  local_70 = local_100;
  puStack_48 = (undefined4 *)lStack_b8;
  local_50 = local_c0;
  local_40 = local_b0;
  std::thread::lifecycle::spawn_unchecked(&local_a0,&local_50,1,0x800000,local_a8,0,&local_70);
  if (local_a0 == 0) {
    local_e8 = 0;
    local_e0 = local_98;
    core::ptr::drop_in_place<std::io::error::Error>(&local_e0);
  }
  else {
    local_e0 = local_98;
    uStack_d8 = uStack_90;
    std::thread::lifecycle::JoinInner<T>::join(&local_50,&local_a0);
    puVar2 = local_40;
    puVar1 = puStack_48;
    if (local_50 != -0x7fffffffffffffff) {
      param_1[2] = (long)local_40;
      param_1[1] = (long)puStack_48;
      *param_1 = local_50;
      return;
    }
    if ((code *)*local_40 != (code *)0x0) {
                    /* try { // try from 0218446c to 02184473 has its CatchHandler @ 021844e8 */
      (*(code *)*local_40)(puStack_48);
    }
    lVar3 = puVar2[1];
    if (lVar3 != 0) {
      __rustc::__rust_dealloc(puVar1,lVar3,puVar2[2]);
    }
  }
  *param_1 = -0x8000000000000000;
  return;
}


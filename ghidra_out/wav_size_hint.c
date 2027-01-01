/* wav_size_hint @ 021833a8 size=576 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio::wav_size_hint */

undefined1  [16] __rustcall
umiguri_lib::option::audio::wav_size_hint(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  void *__dest;
  undefined8 *__n;
  void *__src;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulong local_1a8;
  undefined8 uStack_1a0;
  undefined8 *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  long local_148;
  long lStack_140;
  undefined8 *local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 *local_118;
  void *pvStack_110;
  undefined8 *local_108;
  long local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  byte local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 *puStack_58;
  undefined8 local_50;
  
  std::sys::fs::metadata(&local_e8,param_2,param_3);
  if (((uint)local_e8 & 1) == 0) {
    local_1a8 = (ulong)local_c0;
    uStack_190 = uStack_a8;
    local_198 = local_b0;
    uStack_1a0 = uStack_b8;
    local_1b0 = uStack_c8;
    uStack_1b8 = local_d0;
    uVar2 = uStack_1b8;
    uStack_150 = uStack_68;
    local_158 = local_70;
    uStack_160 = uStack_78;
    local_168 = local_80;
    uStack_170 = uStack_88;
    local_178 = local_90;
    uStack_180 = uStack_98;
    local_188 = local_a0;
    uStack_1b8._0_4_ = (uint)local_d0;
    local_1c0 = uStack_d8;
    uStack_1c8 = local_e0;
    uVar1 = (uint)uStack_1b8 & 0xf000;
    uStack_1b8 = uVar2;
    if (uVar1 == 0x8000) {
      lStack_140 = 1;
      local_138 = local_b0;
      goto LAB_021835c0;
    }
  }
  else {
    local_1d0 = 1;
    uStack_1c8 = local_e0;
    core::ptr::drop_in_place<std::io::error::Error>(&uStack_1c8);
  }
  __n = *(undefined8 **)(param_1 + 0x58);
  if ((long)__n < 0) {
    uVar2 = 0;
LAB_02183464:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar2,__n);
  }
  if (__n == (undefined8 *)0x0) {
    __dest = (void *)0x1;
  }
  else {
    __src = *(void **)(param_1 + 0x50);
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar2 = 1;
    __dest = (void *)__rustc::__rust_alloc(__n,1);
    if (__dest == (void *)0x0) goto LAB_02183464;
    memcpy(__dest,__src,(size_t)__n);
  }
  local_e8 = 0;
  uStack_d8 = 0x8000000000000000;
  local_c0 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_58 = (undefined4 *)__rustc::__rust_alloc(7,1);
  if (puStack_58 == (undefined4 *)0x0) {
                    /* try { // try from 021835dc to 021835e7 has its CatchHandler @ 02183608 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,7);
  }
  *(undefined4 *)((long)puStack_58 + 3) = 0x6163682d;
  *puStack_58 = 0x2d676d75;
  local_60 = 7;
  local_50 = 7;
                    /* try { // try from 021834f0 to 021834ff has its CatchHandler @ 02183604 */
  <std::thread::builder::std::thread::builder::Builder>::name(&local_1d0,&local_e8,&local_60);
  local_50 = local_1b0;
  puStack_58 = (undefined4 *)uStack_1b8;
  local_60 = local_1c0;
  local_118 = __n;
  pvStack_110 = __dest;
  local_108 = __n;
  std::thread::lifecycle::spawn_unchecked
            (&local_e8,&local_60,1,0x800000,local_1a8 & 0xff,0,&local_118);
  if (local_e8 == 0) {
    local_130 = 0;
    local_128 = local_e0;
    core::ptr::drop_in_place<std::io::error::Error>(&local_128);
    local_138 = __n;
  }
  else {
    local_100 = local_e8;
    local_128 = local_e0;
    uStack_120 = uStack_d8;
    uStack_f0 = uStack_d8;
    local_f8 = local_e0;
    std::thread::lifecycle::JoinInner<T>::join(&local_148,&local_100);
    if (local_148 == 1) {
      if ((code *)*local_138 != (code *)0x0) {
                    /* try { // try from 02183580 to 02183587 has its CatchHandler @ 021835ec */
        (*(code *)*local_138)(lStack_140);
      }
      if (local_138[1] != 0) {
        __rustc::__rust_dealloc(lStack_140,local_138[1],local_138[2]);
      }
    }
    else if (lStack_140 != 2) goto LAB_021835c0;
  }
  lStack_140 = 0;
LAB_021835c0:
  auVar3._8_8_ = local_138;
  auVar3._0_8_ = lStack_140;
  return auVar3;
}


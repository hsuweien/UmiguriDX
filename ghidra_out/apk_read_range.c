/* apk_read_range @ 02052538 size=548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::apk_read_range */

void __rustcall
umiguri_lib::android::apk_read_range
          (ulong *param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  ulong uVar1;
  ssize_t sVar2;
  long extraout_x1;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  ulong uStack_c8;
  long local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulong local_98;
  undefined1 *local_90;
  code *pcStack_88;
  long *local_80;
  undefined *puStack_78;
  ulong *local_70;
  undefined *puStack_68;
  ulong *local_60;
  undefined *puStack_58;
  ulong *local_50;
  undefined *puStack_48;
  undefined8 *local_40;
  code *pcStack_38;
  
  local_e0 = param_2;
  uStack_d8 = param_3;
  local_d0 = param_4;
  uStack_c8 = param_5;
  local_c0 = apk_open();
  if (local_c0 == 0) {
    *param_1 = 0x8000000000000000;
    return;
  }
                    /* try { // try from 02052568 to 0205262b has its CatchHandler @ 02052788 */
  local_b8 = ndk::asset::Asset::length(&local_c0);
  uStack_a8 = _DAT_001eca38;
  local_b0 = _DAT_001eca30;
  if (local_d0 != 0) {
    auVar6 = _<ndk::asset::Asset_as_std::io::Seek>::seek(&local_c0,0);
    if (auVar6._0_8_ == 1) {
      core::ptr::drop_in_place<std::io::error::Error>(auVar6._8_8_);
      local_b0 = 0;
      pcStack_88 = _<&T_as_core::fmt::Display>::fmt;
      local_80 = &local_d0;
      puStack_78 = PTR_fmt_02491400;
      local_70 = &local_b8;
      puStack_68 = PTR_fmt_024913f0;
      local_90 = (undefined1 *)&local_e0;
      std::io::stdio::_eprint(&DAT_001dfbbd,&local_90);
      *param_1 = 0x8000000000000000;
      goto LAB_0205272c;
    }
    local_b0 = 1;
    uStack_a8 = auVar6._8_8_;
  }
  if ((long)param_5 < 0) {
    uVar3 = 0;
LAB_02052620:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar3,param_5);
  }
  if (param_5 == 0) {
    uVar1 = 1;
    uVar5 = 0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar3 = 1;
    uVar1 = __rustc::__rust_alloc_zeroed(param_5,1);
    if (uVar1 == 0) goto LAB_02052620;
    local_98 = 0;
    do {
      uVar4 = local_98;
      if (param_5 < local_98) {
                    /* try { // try from 02052748 to 0205275f has its CatchHandler @ 02052770 */
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail
                  (local_98,param_5,param_5,&PTR_s_src_android_rs_02436230);
      }
                    /* try { // try from 02052660 to 0205266b has its CatchHandler @ 0205276c */
      sVar2 = _<ndk::asset::Asset_as_std::io::Read>::read
                        ((int)&local_c0,(void *)(uVar1 + local_98),param_5 - local_98);
      if (sVar2 == 1) {
        *param_1 = 0x8000000000000000;
                    /* try { // try from 02052714 to 0205271b has its CatchHandler @ 02052768 */
        core::ptr::drop_in_place<std::io::error::Error>(extraout_x1);
        __rustc::__rust_dealloc(uVar1,param_5,1);
        goto LAB_0205272c;
      }
    } while ((extraout_x1 != 0) && (uVar4 = uVar4 + extraout_x1, local_98 = uVar4, uVar4 < param_5))
    ;
    uVar5 = param_5;
    if (uVar4 < param_5) {
      pcStack_88 = _<&T_as_core::fmt::Display>::fmt;
      local_80 = &local_d0;
      puStack_78 = PTR_fmt_02491400;
      local_70 = &uStack_c8;
      puStack_68 = PTR_fmt_024913f0;
      local_60 = &local_98;
      puStack_58 = PTR_fmt_024913f0;
      local_50 = &local_b8;
      puStack_48 = PTR_fmt_024913f0;
      local_40 = &local_b0;
      pcStack_38 = _<core::option::Option<T>as_core::fmt::Debug>::fmt;
                    /* try { // try from 020526e4 to 020526f3 has its CatchHandler @ 02052764 */
      local_90 = (undefined1 *)&local_e0;
      std::io::stdio::_eprint(&DAT_001eab7f,&local_90);
      uVar5 = uVar4;
    }
  }
  *param_1 = param_5;
  param_1[1] = uVar1;
  param_1[2] = uVar5;
LAB_0205272c:
  _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_c0);
  return;
}


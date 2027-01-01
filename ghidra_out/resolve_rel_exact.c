/* resolve_rel_exact @ 020488b8 size=416 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::resolve_rel_exact */

void * __rustcall
umiguri_lib::paths::resolve_rel_exact
          (undefined8 *param_1,void *param_2,size_t param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  void *__dest;
  undefined8 uVar6;
  undefined8 *puVar7;
  long local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  int local_80;
  int local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined2 local_64;
  
  uVar6 = _s__001edf58;
  if (param_5 != 0) {
    puVar7 = (undefined8 *)(param_4 + 0x10);
    param_5 = param_5 * 0x18;
    do {
      <std::path::[16]::std::path::Path>::_join(&local_98,puVar7[-1],*puVar7,param_2,param_3);
      uVar2 = local_88;
      uVar1 = uStack_90;
                    /* try { // try from 02048930 to 02048973 has its CatchHandler @ 02048a6c */
      uVar4 = <std::path::[16]::std::path::Path>::is_file(uStack_90,local_88);
      if ((uVar4 & 1) != 0) {
        local_70 = uVar6;
        local_64 = 0;
        local_68 = 1;
        <std::fs::[l]::std::fs::OpenOptions>::_open(&local_80,&local_70,uVar1,uVar2);
        if (local_80 == 0) {
          uVar3 = close(local_7c);
          *param_1 = 2;
          param_1[2] = uStack_90;
          param_1[1] = local_98;
          param_1[3] = local_88;
          return (void *)(ulong)uVar3;
        }
        core::ptr::drop_in_place<std::io::error::Error>(local_78);
      }
      if (local_98 != 0) {
        __rustc::__rust_dealloc(uVar1,local_98,1);
      }
      param_5 = param_5 + -0x18;
      puVar7 = puVar7 + 3;
    } while (param_5 != 0);
  }
  local_98 = android::apk_open(param_2,param_3);
  if (local_98 == 0) {
    *param_1 = 8;
    pvVar5 = (void *)0x0;
  }
  else {
                    /* try { // try from 020489a0 to 020489a7 has its CatchHandler @ 02048a58 */
    ndk::asset::Asset::length(&local_98);
    pvVar5 = (void *)_<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_98);
    if ((long)param_3 < 0) {
      uVar6 = 0;
LAB_020489b8:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar6,param_3);
    }
    if (param_3 == 0) {
      __dest = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar6 = 1;
      __dest = (void *)__rustc::__rust_alloc(param_3,1);
      if (__dest == (void *)0x0) goto LAB_020489b8;
      pvVar5 = memcpy(__dest,param_2,param_3);
    }
    param_1[2] = __dest;
    param_1[3] = param_3;
    *param_1 = 3;
    param_1[1] = param_3;
  }
  return pvVar5;
}


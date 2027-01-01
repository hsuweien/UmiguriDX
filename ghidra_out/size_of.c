/* size_of @ 02048c9c size=700 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::size_of */

undefined1  [16] __rustcall umiguri_lib::paths::size_of(undefined8 param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  long *local_e0;
  long local_d8;
  ulong local_d0;
  long local_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 uStack_80;
  undefined7 local_7f;
  undefined1 uStack_78;
  undefined7 uStack_77;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  resolve_src(&local_e0);
  lVar7 = local_d8;
  if (local_e0 == (long *)&DAT_00000008) {
LAB_02048cd0:
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_2;
    return auVar5 << 0x40;
  }
  puVar8 = (undefined1 *)((long)local_e0 + -2);
  if (local_e0 < (long *)0x2) {
    puVar8 = (undefined1 *)0x3;
  }
  if ((long)puVar8 < 3) {
    if (puVar8 == (undefined1 *)0x0) {
                    /* try { // try from 02048dbc to 02048dc7 has its CatchHandler @ 02048fa8 */
      std::sys::fs::metadata(&local_e0,local_d0);
      param_2 = CONCAT71(uStack_a7,uStack_a8);
      if (lVar7 != 0) {
        __rustc::__rust_dealloc(local_d0,lVar7,1);
      }
      local_d0 = param_2;
      if (((ulong)local_e0 & 1) == 0) {
LAB_02048f30:
        auVar4._8_8_ = local_d0;
        auVar4._0_8_ = 1;
        return auVar4;
      }
      core::ptr::drop_in_place<std::io::error::Error>(local_d8);
      goto LAB_02048cd0;
    }
    if (puVar8 != (undefined1 *)0x1) {
      auVar9 = option::signature_size(param_1,param_2);
      return auVar9;
    }
                    /* try { // try from 02048d4c to 02048d53 has its CatchHandler @ 02048fbc */
    plVar6 = (long *)android::apk_open(local_d0);
    if (plVar6 == (long *)0x0) goto joined_r0x02048f28;
                    /* try { // try from 02048d5c to 02048d63 has its CatchHandler @ 02048f58 */
    local_e0 = plVar6;
    param_2 = ndk::asset::Asset::length(&local_e0);
                    /* try { // try from 02048d64 to 02048d6f has its CatchHandler @ 02048fbc */
    _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_e0);
  }
  else {
    if (puVar8 == (undefined1 *)0x3) {
                    /* try { // try from 02048e30 to 02048e3b has its CatchHandler @ 02048f94 */
      option::audio_cache_path(&local_58,&local_e0);
                    /* try { // try from 02048e40 to 02048e4b has its CatchHandler @ 02048f6c */
      auVar9 = option::audio::wav_size_hint(&local_e0,local_50,uStack_48);
      if (local_58 != 0) {
        __rustc::__rust_dealloc(local_50,local_58,1);
      }
      if (local_c8 != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_bf,local_c0),local_c8,1);
      }
      if (CONCAT71(uStack_af,uStack_b0) != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_a7,uStack_a8),CONCAT71(uStack_af,uStack_b0),1);
      }
      if (CONCAT71(uStack_97,uStack_98) != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_8f,uStack_90),CONCAT71(uStack_97,uStack_98),1);
      }
      lVar7 = CONCAT71(local_7f,uStack_80);
      if (lVar7 == -0x8000000000000000) {
        return auVar9;
      }
      if (lVar7 == 0) {
        return auVar9;
      }
      __rustc::__rust_dealloc(CONCAT71(uStack_77,uStack_78),lVar7,1);
      return auVar9;
    }
    if (puVar8 == (undefined1 *)0x4) {
      option::generated_resource(&local_e0,param_1,param_2);
      if (local_e0 != (long *)0x8000000000000000) {
        if (local_e0 != (long *)0x0) {
          __rustc::__rust_dealloc(local_d8,local_e0,1);
        }
        goto LAB_02048f30;
      }
      goto LAB_02048cd0;
    }
                    /* try { // try from 02048ef0 to 02048f23 has its CatchHandler @ 02048fac */
    plVar6 = (long *)archive::dir_archive(local_d0);
    if (plVar6 == (long *)0x0) goto joined_r0x02048f28;
    param_2 = plVar6[4];
    do {
      lVar7 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    local_e0 = plVar6;
    if (lVar7 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(&local_e0);
    }
  }
  plVar6 = (long *)0x1;
joined_r0x02048f28:
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = plVar6;
  auVar9._8_8_ = param_2;
  auVar9._0_8_ = plVar6;
  if (local_d8 == 0) {
    return auVar3;
  }
  __rustc::__rust_dealloc(local_d0,local_d8,1);
  return auVar9;
}


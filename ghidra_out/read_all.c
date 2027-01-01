/* read_all @ 02048fdc size=864 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::read_all */

void __rustcall umiguri_lib::paths::read_all(size_t *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  size_t sVar3;
  long *plVar4;
  undefined8 uVar5;
  void *__dest;
  long lVar6;
  undefined1 *puVar7;
  size_t sVar8;
  void *__src;
  long *local_f0;
  size_t sStack_e8;
  size_t local_e0;
  long local_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_90;
  undefined7 local_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  size_t local_78;
  size_t sStack_70;
  size_t local_68;
  
  resolve_src(&local_f0);
  sVar3 = local_e0;
  sVar8 = sStack_e8;
  if (local_f0 == (long *)&DAT_00000008) {
    *param_1 = 0x8000000000000000;
    return;
  }
  puVar7 = (undefined1 *)((long)local_f0 + -2);
  if (local_f0 < (long *)0x2) {
    puVar7 = (undefined1 *)0x3;
  }
  if ((long)puVar7 < 3) {
    if (puVar7 == (undefined1 *)0x0) {
                    /* try { // try from 0204910c to 0204911b has its CatchHandler @ 0204937c */
      std::fs::read::inner(&local_f0,local_e0,local_d8);
      if (sVar8 != 0) {
        __rustc::__rust_dealloc(sVar3,sVar8,1);
      }
      if (local_f0 == (long *)0x8000000000000000) {
        *param_1 = 0x8000000000000000;
        core::ptr::drop_in_place<std::io::error::Error>(sStack_e8);
        return;
      }
      param_1[1] = sStack_e8;
      *param_1 = (size_t)local_f0;
      param_1[2] = local_e0;
      return;
    }
    if (puVar7 != (undefined1 *)0x1) {
      option::generated_ugc(param_1,param_2,param_3);
      return;
    }
                    /* try { // try from 020490a0 to 020490ab has its CatchHandler @ 020493a4 */
    plVar4 = (long *)android::apk_open(local_e0,local_d8);
    if (plVar4 == (long *)0x0) {
LAB_02049244:
      *param_1 = 0x8000000000000000;
    }
    else {
                    /* try { // try from 020490b4 to 020490bb has its CatchHandler @ 02049368 */
      local_f0 = plVar4;
      uVar5 = ndk::asset::Asset::length(&local_f0);
                    /* try { // try from 020490bc to 020490df has its CatchHandler @ 020493a4 */
      _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_f0);
      android::apk_read_range(param_1,local_e0,local_d8,0,uVar5);
    }
  }
  else {
    if (puVar7 == (undefined1 *)0x3) {
                    /* try { // try from 02049184 to 0204918f has its CatchHandler @ 02049390 */
      option::ensure_audio_cache(&local_78,&local_f0);
      sVar3 = sStack_70;
      sVar8 = local_78;
      if (local_78 == 0x8000000000000000) {
        *param_1 = 0x8000000000000000;
      }
      else {
                    /* try { // try from 0204926c to 02049277 has its CatchHandler @ 02049340 */
        std::fs::read::inner(&local_78,sStack_70,local_68);
        if (sVar8 != 0) {
          __rustc::__rust_dealloc(sVar3,sVar8,1);
        }
        if (local_78 == 0x8000000000000000) {
          *param_1 = 0x8000000000000000;
                    /* try { // try from 020492a4 to 020492a7 has its CatchHandler @ 02049390 */
          core::ptr::drop_in_place<std::io::error::Error>(sStack_70);
        }
        else {
          param_1[1] = sStack_70;
          *param_1 = local_78;
          param_1[2] = local_68;
        }
      }
      if (local_d8 != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_cf,local_d0),local_d8,1);
      }
      if (CONCAT71(uStack_bf,uStack_c0) != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_b7,uStack_b8),CONCAT71(uStack_bf,uStack_c0),1);
      }
      if (CONCAT71(uStack_a7,uStack_a8) != 0) {
        __rustc::__rust_dealloc(CONCAT71(uStack_9f,uStack_a0),CONCAT71(uStack_a7,uStack_a8),1);
      }
      sStack_e8 = CONCAT71(local_8f,uStack_90);
      if (sStack_e8 == 0x8000000000000000) {
        return;
      }
      if (sStack_e8 == 0) {
        return;
      }
      local_e0 = CONCAT71(uStack_87,uStack_88);
      goto LAB_02049334;
    }
    if (puVar7 == (undefined1 *)0x4) {
      option::generated_resource(param_1,param_2,param_3);
      return;
    }
                    /* try { // try from 02049210 to 0204921b has its CatchHandler @ 02049388 */
    plVar4 = (long *)archive::dir_archive(local_e0,local_d8);
    if (plVar4 == (long *)0x0) goto LAB_02049244;
    sVar8 = plVar4[4];
    local_f0 = plVar4;
    if ((long)sVar8 < 0) {
      uVar5 = 0;
LAB_02049234:
                    /* try { // try from 02049234 to 0204923f has its CatchHandler @ 020493ac */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar5,sVar8);
    }
    if (sVar8 == 0) {
      __dest = (void *)0x1;
    }
    else {
      __src = (void *)plVar4[3];
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar5 = 1;
      __dest = (void *)__rustc::__rust_alloc(sVar8,1);
      if (__dest == (void *)0x0) goto LAB_02049234;
      memcpy(__dest,__src,sVar8);
    }
    do {
      lVar6 = *plVar4;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar4,0x10);
      if (bVar2) {
        *plVar4 = lVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar6 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 02049318 to 0204931f has its CatchHandler @ 02049388 */
      alloc::sync::Arc<T,A>::drop_slow(&local_f0);
    }
    *param_1 = sVar8;
    param_1[1] = (size_t)__dest;
    param_1[2] = sVar8;
  }
  if (sStack_e8 == 0) {
    return;
  }
LAB_02049334:
  __rustc::__rust_dealloc(local_e0,sStack_e8,1);
  return;
}


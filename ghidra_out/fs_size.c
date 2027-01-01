/* fs_size @ 021e84fc size=556 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::fs_size */

void __rustcall umiguri_lib::fs::fs_size(undefined8 *param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  ulong local_150;
  long local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 local_130;
  long *local_d8;
  undefined8 local_d0;
  undefined8 local_a0;
  
  lVar1 = param_2[1];
  lVar6 = param_2[2];
                    /* try { // try from 021e8524 to 021e8533 has its CatchHandler @ 021e87b0 */
  paths::resolve_src(&local_150,lVar1,lVar6);
  if (local_150 == 8) {
LAB_021e8540:
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 0xffffffff;
  }
  else {
    lVar8 = local_150 - 2;
    if (local_150 < 2) {
      lVar8 = 3;
    }
    if (lVar8 < 2) {
      if (lVar8 == 0) {
                    /* try { // try from 021e8608 to 021e862f has its CatchHandler @ 021e8740 */
        std::sys::fs::metadata(&local_d8,uStack_140,local_138);
        if (((ulong)local_d8 & 1) == 0) {
          *(undefined4 *)(param_1 + 2) = 0;
          *param_1 = 1;
          param_1[1] = local_a0;
        }
        else {
          *param_1 = 0;
          *(undefined4 *)(param_1 + 2) = 0xffffffff;
          core::ptr::drop_in_place<std::io::error::Error>(local_d0);
        }
      }
      else {
                    /* try { // try from 021e8650 to 021e8657 has its CatchHandler @ 021e874c */
        plVar5 = (long *)android::apk_open(uStack_140,local_138);
        if (plVar5 != (long *)0x0) {
                    /* try { // try from 021e8660 to 021e8667 has its CatchHandler @ 021e8728 */
          local_d8 = plVar5;
          uVar4 = ndk::asset::Asset::length(&local_d8);
                    /* try { // try from 021e8668 to 021e8673 has its CatchHandler @ 021e874c */
          _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_d8);
          *param_1 = 1;
          param_1[1] = uVar4;
          *(undefined4 *)(param_1 + 2) = 0;
          goto joined_r0x021e8680;
        }
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
        *param_1 = 0;
      }
joined_r0x021e870c:
      if (local_148 != 0) {
LAB_021e86ec:
        __rustc::__rust_dealloc(uStack_140,local_148,1);
      }
    }
    else {
      if (2 < lVar8 - 2U) {
                    /* try { // try from 021e8694 to 021e86d3 has its CatchHandler @ 021e873c */
        plVar5 = (long *)archive::dir_archive(uStack_140,local_138,local_130);
        if (plVar5 != (long *)0x0) {
          lVar6 = plVar5[4];
          *(undefined4 *)(param_1 + 2) = 0;
          *param_1 = 1;
          param_1[1] = lVar6;
          do {
            lVar6 = *plVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar5,0x10);
            if (bVar3) {
              *plVar5 = lVar6 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          local_d8 = plVar5;
          if (lVar6 + -1 == 0) {
            DataMemoryBarrier(2,1);
            alloc::sync::Arc<T,A>::drop_slow(&local_d8);
          }
          goto joined_r0x021e870c;
        }
        *param_1 = 0;
        *(undefined4 *)(param_1 + 2) = 0xffffffff;
joined_r0x021e8680:
        if (local_148 == 0) goto LAB_021e854c;
        goto LAB_021e86ec;
      }
                    /* try { // try from 021e85d8 to 021e85e3 has its CatchHandler @ 021e8768 */
      auVar9 = paths::size_of(lVar1,lVar6);
      if (auVar9._0_8_ != 1) goto LAB_021e8540;
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 1;
      param_1[1] = auVar9._8_8_;
    }
  }
LAB_021e854c:
  if (local_150 != 8) {
    uVar7 = local_150 - 2;
    if (local_150 < 2) {
      uVar7 = 3;
    }
    if ((5 < uVar7) || ((1L << (uVar7 & 0x3f) & 0x23U) == 0)) {
      core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_150);
      lVar6 = *param_2;
      goto joined_r0x021e8588;
    }
  }
  lVar6 = *param_2;
joined_r0x021e8588:
  if (lVar6 != 0) {
    __rustc::__rust_dealloc(lVar1,lVar6,1);
  }
  return;
}


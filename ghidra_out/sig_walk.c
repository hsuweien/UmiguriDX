/* sig_walk @ 021cdaf4 size=856 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::bundle::sig_walk */

void __rustcall
umiguri_lib::bundle::sig_walk(long param_1,long param_2,ulong *param_3,long *param_4)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  byte *pbVar12;
  byte **ppbVar13;
  uint uVar14;
  byte **ppbVar15;
  long *plVar16;
  long *plVar17;
  undefined1 auVar18 [16];
  long local_108;
  long *local_100;
  ulong uStack_f8;
  long *local_f0;
  long *local_e8;
  long local_e0;
  long *plStack_d8;
  long local_d0;
  char *local_c8;
  long lStack_c0;
  byte *local_b8;
  byte *pbStack_b0;
  long local_a8;
  long local_a0;
  long lStack_98;
  byte *local_90;
  code *local_88;
  long *plStack_80;
  code *local_78;
  byte abStack_69 [9];
  
  list_dir(&local_108,param_1);
  local_90 = abStack_69;
  if (1 < uStack_f8) {
    if (uStack_f8 < 0x15) {
      core::slice::sort::shared::smallsort::insertion_sort_shift_left
                (local_100,uStack_f8,1,&local_90);
    }
    else {
                    /* try { // try from 021cde38 to 021cde47 has its CatchHandler @ 021cde4c */
      core::slice::sort::stable::driftsort_main(local_100,uStack_f8,&local_90);
    }
  }
  plVar1 = local_100 + uStack_f8 * 4;
  local_f0 = local_100;
  local_e0 = local_108;
  plVar16 = local_100;
  plStack_d8 = plVar1;
  if (uStack_f8 == 0) {
LAB_021cdda4:
    local_e8 = plVar16;
    if ((long)plVar1 - (long)plVar16 != 0) {
      uVar11 = (ulong)((long)plVar1 - (long)plVar16) >> 5;
      plVar16 = plVar16 + 1;
      do {
        if (plVar16[-1] != 0) {
          __rustc::__rust_dealloc(*plVar16,plVar16[-1],1);
        }
        uVar11 = uVar11 - 1;
        plVar16 = plVar16 + 4;
      } while (uVar11 != 0);
    }
LAB_021cdde0:
    if (local_108 != 0) {
      __rustc::__rust_dealloc(local_100,local_108 << 5,8);
    }
    return;
  }
  plVar17 = local_100;
LAB_021cdb94:
  plVar16 = plVar17 + 4;
  lVar10 = *plVar17;
  if (lVar10 != -0x8000000000000000) {
    lStack_c0 = plVar17[2];
    local_c8 = (char *)plVar17[1];
    bVar2 = *(byte *)(plVar17 + 3);
    lVar7 = param_2;
    local_e8 = plVar16;
    local_d0 = lVar10;
    if ((lStack_c0 == 0) || (*local_c8 != '.')) {
      do {
        lStack_98 = lVar7;
        if (lStack_98 == 0) break;
        pbVar12 = (byte *)(param_1 + lStack_98 + -1);
        uVar9 = (uint)(char)*pbVar12;
        if ((int)uVar9 < 0) {
          pbVar12 = (byte *)(param_1 + lStack_98 + -2);
          bVar3 = *pbVar12;
          uVar14 = (uint)(char)bVar3;
          if ((int)(uVar14 + 0x40) < 0 == SCARRY4(uVar14,0x40)) {
            uVar14 = uVar14 & 0x1f;
          }
          else {
            pbVar12 = (byte *)(param_1 + lStack_98 + -3);
            bVar4 = *pbVar12;
            if ((char)bVar4 + 0x40 < 0 == SCARRY4((int)(char)bVar4,0x40)) {
              uVar14 = (int)(char)bVar4 & 0xf;
            }
            else {
              pbVar12 = (byte *)(param_1 + lStack_98 + -4);
              uVar14 = bVar4 & 0x3f | (*pbVar12 & 7) << 6;
            }
            uVar14 = bVar3 & 0x3f | uVar14 << 6;
          }
          uVar9 = uVar9 & 0x3f | uVar14 << 6;
        }
        lVar7 = (long)pbVar12 - param_1;
      } while (uVar9 == 0x2f);
      local_90 = (byte *)&local_a0;
      plStack_80 = &local_d0;
      local_88 = _<&T_as_core::fmt::Display>::fmt;
      local_78 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021cdc80 to 021cdc93 has its CatchHandler @ 021cde60 */
      local_a0 = param_1;
      alloc::fmt::format::format_inner(&local_b8,&DAT_001e2b62,&local_90);
      lVar10 = local_a8;
      pbVar6 = pbStack_b0;
      pbVar12 = local_b8;
      if ((bVar2 & 1) != 0) {
                    /* try { // try from 021cdca0 to 021cdd5f has its CatchHandler @ 021cde68 */
        auVar18 = option::signature_size(pbStack_b0,local_a8);
        if (auVar18._0_8_ != 1) {
          auVar18 = paths::size_of(pbVar6,lVar10);
        }
        pbVar8 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          pbVar8 = (byte *)0x0;
        }
        local_90 = (byte *)file_mtime(pbVar6,lVar10);
        uVar11 = *param_3;
        pbVar5 = pbVar6;
        for (; lVar10 != 0; lVar10 = lVar10 + -1) {
          uVar11 = (uVar11 ^ *pbVar5) * 0x100000001b3;
          pbVar5 = pbVar5 + 1;
        }
        uVar11 = uVar11 * 0x100000001b3;
        lVar10 = 0;
        *param_3 = uVar11;
        ppbVar13 = &local_b8;
        do {
          if ((ppbVar13 == (byte **)0x0) || (ppbVar13 == &pbStack_b0)) {
            if (lVar10 == 8) goto LAB_021cdd8c;
            ppbVar15 = (byte **)0x0;
            ppbVar13 = (byte **)((long)&local_90 + lVar10);
            lVar10 = lVar10 + 1;
          }
          else {
            ppbVar15 = (byte **)((long)ppbVar13 + 1);
          }
          uVar11 = (uVar11 ^ *(byte *)ppbVar13) * 0x100000001b3;
          *param_3 = uVar11;
          ppbVar13 = ppbVar15;
        } while( true );
      }
      sig_walk(pbStack_b0,local_a8,param_3,param_4);
      if (pbVar12 == (byte *)0x0) goto LAB_021cdd74;
      goto LAB_021cdd64;
    }
    goto LAB_021cdd74;
  }
  goto LAB_021cdda4;
LAB_021cdd8c:
  *param_4 = *param_4 + 1;
  local_b8 = pbVar8;
  if (pbVar12 != (byte *)0x0) {
LAB_021cdd64:
    __rustc::__rust_dealloc(pbVar6,pbVar12,1);
  }
LAB_021cdd74:
  if (local_d0 != 0) {
    __rustc::__rust_dealloc(local_c8,local_d0,1);
  }
  plVar17 = plVar16;
  if (plVar16 == plVar1) goto LAB_021cdde0;
  goto LAB_021cdb94;
}


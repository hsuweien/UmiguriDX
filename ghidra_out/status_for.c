/* status_for @ 021a21f4 size=704 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::status_for */

void __rustcall
umiguri_lib::option::status_for
          (long *param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long unaff_x25;
  ulong uVar12;
  long unaff_x28;
  long local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long *local_80;
  undefined **ppuStack_78;
  undefined1 *local_70;
  undefined1 uStack_61;
  
  uVar12 = param_3;
  uVar3 = param_3;
  if (param_3 != 0) {
    if (param_3 == 1) {
      uVar3 = 0;
      uVar12 = 0;
LAB_021a2280:
      lVar4 = param_3 - uVar3;
      plVar7 = (long *)(param_2 + uVar3 * 0x48 + 0x40);
      do {
        lVar4 = lVar4 + -1;
        uVar12 = *plVar7 + uVar12;
        plVar7 = plVar7 + 9;
      } while (lVar4 != 0);
    }
    else {
      lVar4 = 0;
      lVar9 = 0;
      uVar3 = param_3 & 0xfffffffffffffffe;
      uVar12 = param_3 & 0xfffffffffffffffe;
      plVar7 = (long *)(param_2 + 0x88);
      do {
        uVar12 = uVar12 - 2;
        lVar4 = plVar7[-9] + lVar4;
        lVar9 = *plVar7 + lVar9;
        plVar7 = plVar7 + 0x12;
      } while (uVar12 != 0);
      uVar12 = lVar9 + lVar4;
      if (param_3 != uVar3) goto LAB_021a2280;
    }
    uVar5 = 0;
    uVar3 = 0;
    do {
      lVar4 = param_2 + uVar5 * 0x48;
      uVar8 = *(ulong *)(lVar4 + 0x40);
      if (uVar8 != 0) {
        lVar4 = *(long *)(lVar4 + 0x38);
        if (uVar8 == 1) {
          uVar11 = 0;
        }
        else {
          lVar6 = 0;
          uVar11 = uVar8 & 0xfffffffffffffffe;
          uVar10 = uVar8 & 0xfffffffffffffffe;
          lVar9 = lVar4;
          do {
            plVar7 = (long *)(lVar9 + 400);
            plVar1 = (long *)(lVar9 + 0x350);
            uVar10 = uVar10 - 2;
            lVar9 = lVar9 + 0x380;
            uVar3 = *plVar7 + uVar3;
            lVar6 = *plVar1 + lVar6;
          } while (uVar10 != 0);
          uVar3 = lVar6 + uVar3;
          if (uVar8 == uVar11) goto LAB_021a22b4;
        }
        lVar9 = uVar8 - uVar11;
        plVar7 = (long *)(lVar4 + uVar11 * 0x1c0 + 400);
        do {
          lVar4 = *plVar7;
          lVar9 = lVar9 + -1;
          plVar7 = plVar7 + 0x38;
          uVar3 = lVar4 + uVar3;
        } while (lVar9 != 0);
      }
LAB_021a22b4:
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_3);
  }
  if (param_6 == 0) {
    lVar4 = -0x8000000000000000;
  }
  else {
    local_a8 = *(undefined8 *)(param_5 + 8);
    uStack_a0 = *(undefined8 *)(param_5 + 0x10);
    local_88 = 0;
    local_98 = 0;
    lStack_90 = 1;
    local_70 = &DAT_60000020;
    local_80 = &local_98;
    ppuStack_78 = &anon_599c2f1c3ff6b6cbfb7380242762acfc_336_llvm_11980568656972168758;
                    /* try { // try from 021a2370 to 021a237b has its CatchHandler @ 021a24d0 */
    iVar2 = <std::path::Display_as_core::fmt::Display>::fmt(&local_a8,&local_80);
    lVar4 = local_98;
    unaff_x25 = lStack_90;
    unaff_x28 = local_88;
    if (iVar2 != 0) {
                    /* try { // try from 021a2490 to 021a24b3 has its CatchHandler @ 021a24d0 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                (&anon_599c2f1c3ff6b6cbfb7380242762acfc_337_llvm_11980568656972168758,0x37,
                 &uStack_61,&anon_599c2f1c3ff6b6cbfb7380242762acfc_349_llvm_11980568656972168758,
                 &anon_599c2f1c3ff6b6cbfb7380242762acfc_339_llvm_11980568656972168758);
    }
  }
  lStack_b8 = param_5 + param_6 * 0x18;
  local_b0 = 1;
                    /* try { // try from 021a23a4 to 021a23af has its CatchHandler @ 021a24b8 */
  local_c0 = param_5;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_80,&local_c0);
  uVar5 = *(ulong *)(param_4 + 0x10);
  if (uVar5 == 0) {
    lVar9 = 0;
  }
  else {
    if (uVar5 == 1) {
      uVar10 = 0;
      lVar9 = 0;
    }
    else {
      lVar6 = 0;
      lVar9 = 0;
      uVar10 = uVar5 & 0xfffffffffffffffe;
      uVar8 = uVar5 & 0xfffffffffffffffe;
      plVar7 = (long *)(*(long *)(param_4 + 8) + 0x58);
      do {
        uVar8 = uVar8 - 2;
        lVar6 = plVar7[-6] + lVar6;
        lVar9 = *plVar7 + lVar9;
        plVar7 = plVar7 + 0xc;
      } while (uVar8 != 0);
      lVar9 = lVar9 + lVar6;
      if (uVar5 == uVar10) goto LAB_021a2430;
    }
    lVar6 = uVar5 - uVar10;
    plVar7 = (long *)(*(long *)(param_4 + 8) + uVar10 * 0x30 + 0x28);
    do {
      lVar6 = lVar6 + -1;
      lVar9 = *plVar7 + lVar9;
      plVar7 = plVar7 + 6;
    } while (lVar6 != 0);
  }
LAB_021a2430:
  lVar6 = *(long *)(param_4 + 0x40);
  param_1[8] = uVar3;
  param_1[9] = lVar9;
  lVar9 = *(long *)(param_4 + 0x58);
  param_1[4] = unaff_x25;
  param_1[5] = unaff_x28;
  param_1[2] = (long)local_70;
  param_1[3] = lVar4;
  lVar4 = *(long *)(param_4 + 0x28);
  param_1[1] = (long)ppuStack_78;
  *param_1 = (long)local_80;
  param_1[10] = lVar4;
  param_1[0xb] = lVar6;
  lVar4 = *(long *)(param_4 + 0x70);
  lVar6 = *(long *)(param_4 + 0x88);
  param_1[6] = param_3;
  param_1[7] = uVar12;
  param_1[0xc] = lVar9;
  param_1[0xd] = lVar4;
  lVar4 = *(long *)(param_4 + 0xa0);
  param_1[0xe] = lVar6;
  param_1[0xf] = lVar4;
  return;
}


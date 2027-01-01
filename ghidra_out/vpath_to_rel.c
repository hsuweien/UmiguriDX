/* vpath_to_rel @ 02047c9c size=1976 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::vpath_to_rel */

void __rustcall
umiguri_lib::paths::vpath_to_rel(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 *puVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined1 auVar16 [16];
  long local_90;
  long local_88;
  long lStack_80;
  undefined **local_78;
  undefined1 local_70 [16];
  undefined ***local_60;
  code *pcStack_58;
  undefined1 *local_50;
  code *pcStack_48;
  
  collapse_vpath(&local_90,param_2,param_3);
  lVar12 = 0;
  do {
    lVar10 = lStack_80;
    if (lVar12 == lStack_80) break;
    lVar10 = local_88 + lVar12;
    pbVar13 = (byte *)(local_88 + lVar12) + 1;
    bVar3 = *(byte *)(local_88 + lVar12);
    uVar11 = (uint)bVar3;
    if ((char)bVar3 < '\0') {
      uVar2 = *(byte *)(lVar10 + 1) & 0x3f;
      if (uVar11 < 0xe0) {
        uVar11 = uVar2 | (uVar11 & 0x1f) << 6;
        pbVar13 = (byte *)(lVar10 + 2);
      }
      else {
        uVar2 = *(byte *)(lVar10 + 2) & 0x3f | uVar2 << 6;
        if (uVar11 < 0xf0) {
          uVar11 = uVar2 | (uVar11 & 0x1f) << 0xc;
          pbVar13 = (byte *)(lVar10 + 3);
        }
        else {
          uVar11 = *(byte *)(lVar10 + 3) & 0x3f | uVar2 << 6 | (uVar11 & 7) << 0x12;
          pbVar13 = (byte *)(lVar10 + 4);
        }
      }
    }
    lVar10 = lVar12;
    lVar12 = (long)pbVar13 - local_88;
  } while (uVar11 == 0x2f);
  uVar8 = lStack_80 - lVar10;
  plVar1 = (long *)(local_88 + lVar10);
  bVar6 = uVar8 == 6;
  if (bVar6) {
    if ((int)*plVar1 == 0x6d656874 && *(short *)((long)plVar1 + 4) == 0x7365) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar7 = (undefined4 *)__rustc::__rust_alloc(6,1);
      puVar14 = &DAT_00000006;
      pcVar15 = (code *)0x1;
      if (puVar7 == (undefined4 *)0x0) goto LAB_0204844c;
      *(undefined2 *)(puVar7 + 1) = 0x7365;
      *puVar7 = 0x6d656874;
      *param_1 = 6;
      param_1[1] = puVar7;
      param_1[2] = 6;
      goto LAB_0204841c;
    }
LAB_02047d98:
    bVar4 = true;
LAB_02047d9c:
    bVar5 = true;
LAB_02047da0:
    local_78 = &PTR_DAT_02435c50;
    if (((int)*plVar1 == 0x72616863 && *(short *)((long)plVar1 + 4) == 0x2f61) ||
       (local_78 = &PTR_DAT_02435c70,
       (int)*plVar1 == 0x6973756d && *(short *)((long)plVar1 + 4) == 0x2f63)) {
LAB_020482f4:
      uVar9 = 6;
    }
    else {
      local_78 = &PTR_DAT_02435c90;
      if (bVar6) {
        if (bVar4) {
          bVar6 = true;
LAB_02048078:
          local_78 = &PTR_DAT_02435cf0;
          if ((!bVar5) &&
             (*plVar1 == 0x735f726579616c70 && *(long *)((long)plVar1 + 6) == 0x2f73656e6563735f))
          goto LAB_02048394;
          bVar5 = uVar8 < 0xb;
          local_78 = &PTR_DAT_02435d10;
          if ((!bVar5) &&
             (*plVar1 == 0x74616c70656d616e && *(long *)((long)plVar1 + 3) == 0x2f736574616c7065))
          goto LAB_020482ec;
          local_78 = &PTR_DAT_02435d30;
          if ((!bVar6) && ((int)*plVar1 == 0x6c746974 && *(int *)((long)plVar1 + 3) == 0x2f73656c))
          goto LAB_020482fc;
          local_78 = &PTR_DAT_02435d50;
          if ((uVar8 < 9) || (*plVar1 != 0x7365727574786574 || (char)plVar1[1] != '/')) {
            bVar4 = false;
            if ((int)*plVar1 != 0x2f616e75) goto LAB_02047f90;
            goto LAB_020481a0;
          }
          uVar9 = 9;
        }
        else {
LAB_0204805c:
          local_78 = &PTR_DAT_02435cd0;
          if (*plVar1 != 0x2f73657372756f63) goto LAB_02048078;
LAB_0204821c:
          uVar9 = 8;
        }
      }
      else {
        if (((int)*plVar1 != 0x63696f76 || *(int *)((long)plVar1 + 3) != 0x2f736563) &&
           (local_78 = &PTR_DAT_02435cb0,
           (int)*plVar1 != 0x6c696b73 || *(int *)((long)plVar1 + 3) != 0x2f736c6c)) {
          if (!bVar4) goto LAB_0204805c;
          bVar6 = false;
          goto LAB_02048078;
        }
LAB_020482fc:
        uVar9 = 7;
      }
    }
LAB_020483a8:
    lVar12 = uVar8 - uVar9;
    if (uVar8 < uVar9 || lVar12 == 0) {
      if (lVar12 != 0) goto LAB_020483bc;
    }
    else if (*(char *)((long)plVar1 + uVar9) + 0x40 < 0 !=
             SCARRY4((int)*(char *)((long)plVar1 + uVar9),0x40)) {
LAB_020483bc:
                    /* WARNING: Subroutine does not return */
      core::str::slice_error_fail();
    }
    local_70 = core::str::_<impl_str>::trim_matches((long)plVar1 + uVar9,lVar12,0x2f);
    local_60 = &local_78;
    pcStack_58 = _<&T_as_core::fmt::Display>::fmt;
    local_50 = local_70;
    pcStack_48 = _<&T_as_core::fmt::Display>::fmt;
    alloc::fmt::format::format_inner
              (param_1,&anon_60d55d29e91f29460240cfd766e99159_3_llvm_14670656416516754668,&local_60)
    ;
  }
  else {
    if (6 < uVar8) {
      if ((int)*plVar1 == 0x6d656874 && *(int *)((long)plVar1 + 3) == 0x2f73656d) {
                    /* try { // try from 02047fb4 to 02048457 has its CatchHandler @ 0204845c */
        local_70 = core::str::_<impl_str>::trim_matches((long)plVar1 + 7,uVar8 - 7,0x2f);
        local_60 = (undefined ***)local_70;
        pcStack_58 = _<&T_as_core::fmt::Display>::fmt;
        alloc::fmt::format::format_inner(param_1,&DAT_001e5510,&local_60);
        goto LAB_0204841c;
      }
      local_78 = &PTR_BYTE_02435bd0;
      if (uVar8 == 7) goto LAB_02047d98;
      if (*plVar1 == 0x2f65697265766572) goto LAB_0204821c;
      local_78 = &PTR_BYTE_02435bf0;
      if (0xf < uVar8) {
        if (*plVar1 != 0x5f65697265766572 || plVar1[1] != 0x2f646c6569467865) goto LAB_02048330;
        uVar9 = 0x10;
        goto LAB_020483a8;
      }
      if (uVar8 < 0xe) {
        bVar4 = false;
        bVar6 = false;
        goto LAB_02047d9c;
      }
LAB_02048330:
      local_78 = &PTR_BYTE_02435c10;
      if ((*plVar1 != 0x5f65697265766572 || *(long *)((long)plVar1 + 6) != 0x2f53552d6e655f65) &&
         (local_78 = &PTR_DAT_02435c30,
         *plVar1 != 0x5f65697265766572 || *(long *)((long)plVar1 + 6) != 0x2f4e432d687a5f65)) {
        bVar5 = false;
        bVar4 = false;
        bVar6 = false;
        goto LAB_02047da0;
      }
LAB_02048394:
      uVar9 = 0xe;
      goto LAB_020483a8;
    }
    local_78 = &PTR_DAT_02435d70;
    if (3 < uVar8) {
      bVar5 = true;
      bVar4 = true;
      bVar6 = true;
      if ((int)*plVar1 == 0x2f616e75) {
LAB_020481a0:
        local_78 = &PTR_DAT_02435d70;
        uVar9 = 4;
        goto LAB_020483a8;
      }
LAB_02047f90:
      local_78 = &PTR_DAT_02435d90;
      if (bVar6) {
        if (!bVar4) {
LAB_02048224:
          local_78 = &PTR_DAT_02435dd0;
          if (((int)*plVar1 == 0x72747865 && *(short *)((long)plVar1 + 4) == 0x2f61) ||
             (local_78 = &PTR_DAT_02435df0,
             (int)*plVar1 == 0x6d726574 && *(short *)((long)plVar1 + 4) == 0x2f73))
          goto LAB_020482f4;
          if (!bVar6) goto LAB_02048280;
        }
      }
      else {
        if (((int)*plVar1 == 0x6e756f73 && *(int *)((long)plVar1 + 3) == 0x2f73646e) ||
           (local_78 = &PTR_DAT_02435db0,
           (int)*plVar1 == 0x666e6f63 && *(int *)((long)plVar1 + 3) == 0x2f676966))
        goto LAB_020482fc;
        if (!bVar4) goto LAB_02048224;
LAB_02048280:
        local_78 = &PTR_DAT_02435e10;
        if ((int)*plVar1 == 0x68636163 && *(int *)((long)plVar1 + 3) == 0x2f736568)
        goto LAB_020482fc;
      }
      local_78 = &PTR_DAT_02435e30;
      if ((!bVar5) &&
         (*plVar1 == 0x2e65736e6563696c && *(long *)((long)plVar1 + 3) == 0x6c6d782e65736e65)) {
LAB_020482ec:
        uVar9 = 0xb;
        goto LAB_020483a8;
      }
    }
                    /* try { // try from 02047e3c to 02047e43 has its CatchHandler @ 0204845c */
    auVar16 = core::str::_<impl_str>::trim_matches(plVar1,uVar8,0x2f);
    __n = auVar16._8_8_;
    alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_60,__n,0,1,1);
    puVar14 = local_50;
    pcVar15 = pcStack_58;
    if (local_60 == (undefined ***)0x1) {
LAB_0204844c:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(pcVar15,puVar14);
    }
    if (__n != 0) {
      memcpy(local_50,auVar16._0_8_,__n);
    }
    *param_1 = pcVar15;
    param_1[1] = puVar14;
    param_1[2] = __n;
  }
LAB_0204841c:
  if (local_90 != 0) {
    __rustc::__rust_dealloc(local_88,local_90,1);
  }
  return;
}


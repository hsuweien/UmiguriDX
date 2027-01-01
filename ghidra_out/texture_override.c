/* texture_override @ 02180f68 size=1444 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::texture_override */

void __rustcall
umiguri_lib::theme::texture_override(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  code *pcVar36;
  code *__dest;
  void *__dest_00;
  long lVar37;
  long lVar38;
  size_t __n;
  undefined1 *__n_00;
  ulong uVar39;
  ulong uVar40;
  undefined1 *puVar41;
  size_t sVar42;
  uint uVar43;
  byte *pbVar44;
  byte *pbVar45;
  ulong uVar46;
  undefined8 uVar47;
  ulong uVar48;
  undefined1 auVar49 [16];
  size_t local_b0;
  void *local_a8;
  size_t local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 *local_80;
  code *local_78;
  undefined **local_70;
  code *pcStack_68;
  
  active_theme_id(&local_80);
  pcVar36 = local_78;
                    /* try { // try from 02180fa0 to 02180fa7 has its CatchHandler @ 0218153c */
  auVar49 = core::str::_<impl_str>::trim_matches(local_78,local_70);
  __n_00 = auVar49._8_8_;
  pbVar45 = auVar49._0_8_;
  if ((__n_00 + -0x41 < (undefined1 *)0xffffffffffffffc0) ||
     (uVar43 = (uint)*pbVar45, uVar43 == 0x2e)) {
LAB_02180fc4:
    *param_1 = 0x8000000000000000;
    __dest = pcVar36;
    __n_00 = local_80;
  }
  else {
    puVar41 = (undefined1 *)0x1;
    while( true ) {
      if (((9 < uVar43 - 0x30) && (0x19 < (uVar43 & 0xdf) - 0x41)) &&
         ((0x32 < uVar43 - 0x2d || ((1L << ((ulong)(uVar43 - 0x2d) & 0x3f) & 0x4000000000003U) == 0)
          ))) goto LAB_02180fc4;
      if (__n_00 == puVar41) break;
      uVar43 = (uint)pbVar45[(long)puVar41];
      puVar41 = puVar41 + 1;
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    __dest = (code *)__rustc::__rust_alloc(__n_00,1);
    if (__dest == (code *)0x0) {
                    /* try { // try from 021814f8 to 02181503 has its CatchHandler @ 0218153c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,__n_00);
    }
    memcpy(__dest,pbVar45,(size_t)__n_00);
    if (local_80 != (undefined1 *)0x0) {
      __rustc::__rust_dealloc(pcVar36,local_80,1);
    }
    if ((__n_00 == &DAT_00000008) && (*(long *)__dest == 0x6c616e696769726f)) {
      *param_1 = 0x8000000000000000;
      goto LAB_02181154;
    }
                    /* try { // try from 021810a4 to 021810af has its CatchHandler @ 02181534 */
    auVar49 = core::str::_<impl_str>::trim_matches(__dest,__n_00);
    __n = auVar49._8_8_;
    pbVar45 = auVar49._0_8_;
    if (0xffffffffffffffbf < __n - 0x41) {
      bVar4 = *pbVar45;
      uVar43 = (uint)bVar4;
      if (bVar4 != 0x2e) {
        sVar42 = 1;
        if (bVar4 - 0x30 < 10) goto LAB_02181124;
LAB_021810fc:
        if ((0x19 < (uVar43 & 0xdf) - 0x41) &&
           ((0x32 < uVar43 - 0x2d ||
            ((1L << ((ulong)(uVar43 - 0x2d) & 0x3f) & 0x4000000000003U) == 0)))) goto LAB_021810cc;
LAB_02181124:
        if (__n != sVar42) goto code_r0x0218112c;
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        __dest_00 = (void *)__rustc::__rust_alloc(__n,1);
        if (__dest_00 == (void *)0x0) {
                    /* try { // try from 02181508 to 02181513 has its CatchHandler @ 02181534 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,__n);
        }
        memcpy(__dest_00,pbVar45,__n);
        local_b0 = __n;
        local_a8 = __dest_00;
        local_a0 = __n;
                    /* try { // try from 021811ac to 021811cf has its CatchHandler @ 02181550 */
        auVar49 = core::str::_<impl_str>::trim_matches(param_2,param_3);
        uVar39 = auVar49._8_8_;
        lVar37 = auVar49._0_8_;
        if ((long)uVar39 < 0) {
          uVar47 = 0;
LAB_021811c4:
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar47,uVar39);
        }
        if (uVar39 == 0) {
          lVar38 = 1;
          goto LAB_021812d0;
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar47 = 1;
        lVar38 = __rustc::__rust_alloc(uVar39,1);
        if (lVar38 == 0) goto LAB_021811c4;
        uVar40 = 0;
        if ((uVar39 < 8) || ((ulong)(lVar38 - lVar37) < 0x20)) goto LAB_021812b4;
        if (uVar39 < 0x20) {
          uVar46 = 0;
          goto LAB_0218127c;
        }
        uVar40 = uVar39 & 0x7fffffffffffffe0;
        pbVar45 = (byte *)(lVar38 + 0x10);
        pbVar44 = (byte *)(lVar37 + 0x10);
        uVar46 = uVar39 & 0x7fffffffffffffe0;
        do {
          bVar4 = pbVar44[-0x10];
          bVar5 = pbVar44[-0xf];
          bVar6 = pbVar44[-0xe];
          bVar7 = pbVar44[-0xd];
          bVar8 = pbVar44[-0xc];
          bVar9 = pbVar44[-0xb];
          bVar10 = pbVar44[-10];
          bVar11 = pbVar44[-9];
          bVar12 = pbVar44[-8];
          bVar13 = pbVar44[-7];
          bVar14 = pbVar44[-6];
          bVar15 = pbVar44[-5];
          bVar16 = pbVar44[-4];
          bVar17 = pbVar44[-3];
          bVar18 = pbVar44[-2];
          bVar19 = pbVar44[-1];
          bVar20 = *pbVar44;
          bVar21 = pbVar44[1];
          bVar22 = pbVar44[2];
          bVar23 = pbVar44[3];
          bVar24 = pbVar44[4];
          bVar25 = pbVar44[5];
          bVar26 = pbVar44[6];
          bVar27 = pbVar44[7];
          bVar28 = pbVar44[8];
          bVar29 = pbVar44[9];
          bVar30 = pbVar44[10];
          bVar31 = pbVar44[0xb];
          bVar32 = pbVar44[0xc];
          bVar33 = pbVar44[0xd];
          bVar34 = pbVar44[0xe];
          bVar35 = pbVar44[0xf];
          uVar46 = uVar46 - 0x20;
          pbVar44 = pbVar44 + 0x20;
          *pbVar45 = bVar12 ^ (bVar12 ^ 0x2f) & -(bVar12 == 0x5c);
          pbVar45[1] = bVar13 ^ (bVar13 ^ 0x2f) & -(bVar13 == 0x5c);
          pbVar45[2] = bVar14 ^ (bVar14 ^ 0x2f) & -(bVar14 == 0x5c);
          pbVar45[3] = bVar15 ^ (bVar15 ^ 0x2f) & -(bVar15 == 0x5c);
          pbVar45[4] = bVar16 ^ (bVar16 ^ 0x2f) & -(bVar16 == 0x5c);
          pbVar45[5] = bVar17 ^ (bVar17 ^ 0x2f) & -(bVar17 == 0x5c);
          pbVar45[6] = bVar18 ^ (bVar18 ^ 0x2f) & -(bVar18 == 0x5c);
          pbVar45[7] = bVar19 ^ (bVar19 ^ 0x2f) & -(bVar19 == 0x5c);
          pbVar45[-0x10] = bVar4 ^ (bVar4 ^ 0x2f) & -(bVar4 == 0x5c);
          pbVar45[-0xf] = bVar5 ^ (bVar5 ^ 0x2f) & -(bVar5 == 0x5c);
          pbVar45[-0xe] = bVar6 ^ (bVar6 ^ 0x2f) & -(bVar6 == 0x5c);
          pbVar45[-0xd] = bVar7 ^ (bVar7 ^ 0x2f) & -(bVar7 == 0x5c);
          pbVar45[-0xc] = bVar8 ^ (bVar8 ^ 0x2f) & -(bVar8 == 0x5c);
          pbVar45[-0xb] = bVar9 ^ (bVar9 ^ 0x2f) & -(bVar9 == 0x5c);
          pbVar45[-10] = bVar10 ^ (bVar10 ^ 0x2f) & -(bVar10 == 0x5c);
          pbVar45[-9] = bVar11 ^ (bVar11 ^ 0x2f) & -(bVar11 == 0x5c);
          pbVar45[0x10] = bVar28 ^ (bVar28 ^ 0x2f) & -(bVar28 == 0x5c);
          pbVar45[0x11] = bVar29 ^ (bVar29 ^ 0x2f) & -(bVar29 == 0x5c);
          pbVar45[0x12] = bVar30 ^ (bVar30 ^ 0x2f) & -(bVar30 == 0x5c);
          pbVar45[0x13] = bVar31 ^ (bVar31 ^ 0x2f) & -(bVar31 == 0x5c);
          pbVar45[0x14] = bVar32 ^ (bVar32 ^ 0x2f) & -(bVar32 == 0x5c);
          pbVar45[0x15] = bVar33 ^ (bVar33 ^ 0x2f) & -(bVar33 == 0x5c);
          pbVar45[0x16] = bVar34 ^ (bVar34 ^ 0x2f) & -(bVar34 == 0x5c);
          pbVar45[0x17] = bVar35 ^ (bVar35 ^ 0x2f) & -(bVar35 == 0x5c);
          *pbVar45 = bVar20 ^ (bVar20 ^ 0x2f) & -(bVar20 == 0x5c);
          pbVar45[1] = bVar21 ^ (bVar21 ^ 0x2f) & -(bVar21 == 0x5c);
          pbVar45[2] = bVar22 ^ (bVar22 ^ 0x2f) & -(bVar22 == 0x5c);
          pbVar45[3] = bVar23 ^ (bVar23 ^ 0x2f) & -(bVar23 == 0x5c);
          pbVar45[4] = bVar24 ^ (bVar24 ^ 0x2f) & -(bVar24 == 0x5c);
          pbVar45[5] = bVar25 ^ (bVar25 ^ 0x2f) & -(bVar25 == 0x5c);
          pbVar45[6] = bVar26 ^ (bVar26 ^ 0x2f) & -(bVar26 == 0x5c);
          pbVar45[7] = bVar27 ^ (bVar27 ^ 0x2f) & -(bVar27 == 0x5c);
          pbVar45 = pbVar45 + 0x20;
        } while (uVar46 != 0);
        if (uVar39 != uVar40) {
          uVar46 = uVar40;
          if ((auVar49 & (undefined1  [16])0x18) != (undefined1  [16])0x0) {
LAB_0218127c:
            uVar40 = uVar39 & 0x7ffffffffffffff8;
            do {
              uVar48 = *(ulong *)(lVar37 + uVar46);
              *(ulong *)(lVar38 + uVar46) =
                   uVar48 ^ (uVar48 ^ 0x2f2f2f2f2f2f2f2f) &
                            CONCAT17(-((char)(uVar48 >> 0x38) == '\\'),
                                     CONCAT16(-((char)(uVar48 >> 0x30) == '\\'),
                                              CONCAT15(-((char)(uVar48 >> 0x28) == '\\'),
                                                       CONCAT14(-((char)(uVar48 >> 0x20) == '\\'),
                                                                CONCAT13(-((char)(uVar48 >> 0x18) ==
                                                                          '\\'),CONCAT12(-((char)(
                                                  uVar48 >> 0x10) == '\\'),
                                                  CONCAT11(-((char)(uVar48 >> 8) == '\\'),
                                                           -((char)uVar48 == '\\'))))))));
              uVar46 = uVar46 + 8;
            } while (uVar40 != uVar46);
            if (uVar39 == uVar40) goto LAB_021812d0;
          }
LAB_021812b4:
          do {
            cVar3 = '/';
            if (*(char *)(lVar37 + uVar40) != '\\') {
              cVar3 = *(char *)(lVar37 + uVar40);
            }
            *(char *)(lVar38 + uVar40) = cVar3;
            uVar40 = uVar40 + 1;
          } while (uVar39 != uVar40);
        }
LAB_021812d0:
        uVar40 = 0;
        do {
          uVar46 = uVar39;
          if (uVar40 == uVar39) break;
          lVar37 = lVar38 + uVar40;
          pbVar45 = (byte *)(lVar38 + uVar40) + 1;
          bVar4 = *(byte *)(lVar38 + uVar40);
          uVar43 = (uint)bVar4;
          if ((char)bVar4 < '\0') {
            uVar2 = *(byte *)(lVar37 + 1) & 0x3f;
            if (uVar43 < 0xe0) {
              uVar43 = uVar2 | (uVar43 & 0x1f) << 6;
              pbVar45 = (byte *)(lVar37 + 2);
            }
            else {
              uVar2 = *(byte *)(lVar37 + 2) & 0x3f | uVar2 << 6;
              if (uVar43 < 0xf0) {
                uVar43 = uVar2 | (uVar43 & 0x1f) << 0xc;
                pbVar45 = (byte *)(lVar37 + 3);
              }
              else {
                uVar43 = *(byte *)(lVar37 + 3) & 0x3f | uVar2 << 6 | (uVar43 & 7) << 0x12;
                pbVar45 = (byte *)(lVar37 + 4);
              }
            }
          }
          uVar46 = uVar40;
          uVar40 = (long)pbVar45 - lVar38;
        } while (uVar43 == 0x2f);
        plVar1 = (long *)(lVar38 + uVar46);
        if (uVar39 - uVar46 == 0x22) {
          if ((((*plVar1 != 0x7365727574786574 || plVar1[1] != 0x676b63614278742f) ||
               plVar1[2] != 0x616c50646e756f72) || plVar1[3] != 0x642e747261745379) ||
              (short)plVar1[4] != 0x7364) goto LAB_021813f0;
LAB_02181484:
          local_78 = <alloc::string::String_as_core::fmt::Display>::fmt;
          local_70 = &PTR_s_textures_txBackgroundPlayStart_d_0243dad0;
          pcStack_68 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 021814a8 to 021814bb has its CatchHandler @ 02181518 */
          local_80 = (undefined1 *)&local_b0;
          alloc::fmt::format::format_inner(&local_98,&DAT_001e564e,&local_80);
          param_1[1] = uStack_90;
          *param_1 = local_98;
          param_1[2] = local_88;
          __n = local_b0;
          __dest_00 = local_a8;
          if (uVar39 != 0) {
            __rustc::__rust_dealloc(lVar38,uVar39,1);
            __n = local_b0;
            __dest_00 = local_a8;
          }
        }
        else {
          if ((uVar39 - uVar46 == 0x26) &&
             ((((*plVar1 == 0x7365727574786574 && plVar1[1] == 0x676b63614278742f) &&
               plVar1[2] == 0x616c50646e756f72) && plVar1[3] == 0x642e747261745379) &&
              *(long *)((long)plVar1 + 0x1e) == 0x7364642e7364642e)) goto LAB_02181484;
LAB_021813f0:
          *param_1 = 0x8000000000000000;
          if (uVar39 != 0) {
            __rustc::__rust_dealloc(lVar38,uVar39,1);
          }
        }
        if (__n != 0) {
          __rustc::__rust_dealloc(__dest_00,__n,1);
        }
        goto joined_r0x021810d4;
      }
    }
LAB_021810cc:
    *param_1 = 0x8000000000000000;
  }
joined_r0x021810d4:
  if (__n_00 == (undefined1 *)0x0) {
    return;
  }
LAB_02181154:
  __rustc::__rust_dealloc(__dest,__n_00,1);
  return;
code_r0x0218112c:
  uVar43 = (uint)pbVar45[sVar42];
  sVar42 = sVar42 + 1;
  if (9 < uVar43 - 0x30) goto LAB_021810fc;
  goto LAB_02181124;
}


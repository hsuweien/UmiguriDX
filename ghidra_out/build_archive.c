/* build_archive @ 021cf09c size=3272 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::archive::build_archive */

void __rustcall
umiguri_lib::archive::build_archive
          (undefined8 *param_1,__fn *param_2,ulong param_3,byte *param_4,void *param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  byte *pbVar14;
  undefined8 uVar15;
  undefined8 extraout_x1;
  byte *extraout_x1_00;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  long lVar21;
  byte *pbVar22;
  ulong uVar23;
  byte *pbVar24;
  int iVar25;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  ulong uVar32;
  uint uVar33;
  uint uVar34;
  long unaff_x19;
  void *pvVar35;
  undefined8 uVar36;
  byte *pbVar37;
  __fn *__fn;
  long lVar38;
  long lVar39;
  void *pvVar40;
  byte *pbVar41;
  byte bVar42;
  undefined1 uVar43;
  byte bVar44;
  undefined1 uVar45;
  byte bVar46;
  undefined1 uVar47;
  byte bVar48;
  undefined1 uVar49;
  byte bVar50;
  undefined1 uVar51;
  byte bVar52;
  undefined1 uVar53;
  byte bVar54;
  undefined1 uVar55;
  byte bVar56;
  undefined1 uVar57;
  byte bVar58;
  undefined1 uVar59;
  byte bVar60;
  undefined1 uVar61;
  byte bVar62;
  undefined1 uVar63;
  byte bVar64;
  undefined1 uVar65;
  byte bVar66;
  undefined1 uVar67;
  byte bVar68;
  undefined1 uVar69;
  byte bVar70;
  undefined1 uVar71;
  byte bVar72;
  undefined1 uVar73;
  long lVar74;
  undefined1 auVar75 [16];
  byte *local_158;
  undefined8 local_120;
  ulong local_118;
  long local_110;
  ulong local_108;
  byte *local_100;
  byte *pbStack_f8;
  byte *local_f0;
  byte *local_e8;
  byte *pbStack_e0;
  byte *local_d8;
  byte *local_d0;
  byte *pbStack_c8;
  byte *local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  byte *pbStack_a8;
  byte *local_a0;
  byte *local_98;
  byte *local_90;
  byte *local_88;
  byte *local_80;
  byte *pbStack_78;
  byte *local_70;
  
  if (param_3 < 0x24924924924924a) {
    if (param_3 == 0) {
      pbVar37 = &DAT_00000009;
      local_118 = 0;
      local_110 = 8;
      local_108 = 0;
LAB_021cf7e4:
      _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
                (&local_d0,local_110,local_110 + local_108 * 0x38);
      pbVar18 = local_c0;
      if (local_c0 == (byte *)0x0) {
        lVar39 = 0;
      }
      else {
        uVar23 = (long)local_c0 * 0x18 - 0x18;
        if (uVar23 < 0x60) {
          lVar39 = 0;
          pbVar41 = pbStack_c8;
        }
        else {
          uVar43 = 0;
          uVar45 = 0;
          uVar47 = 0;
          uVar49 = 0;
          uVar51 = 0;
          uVar53 = 0;
          uVar55 = 0;
          uVar57 = 0;
          uVar59 = 0;
          uVar61 = 0;
          uVar63 = 0;
          uVar65 = 0;
          uVar67 = 0;
          uVar69 = 0;
          uVar71 = 0;
          uVar73 = 0;
          lVar39 = 0;
          lVar38 = 0;
          uVar23 = uVar23 / 0x18 + 1;
          uVar28 = uVar23 & 3;
          uVar29 = 4;
          if (uVar28 != 0) {
            uVar29 = uVar28;
          }
          lVar16 = uVar23 - uVar29;
          pbVar41 = pbStack_c8 + lVar16 * 0x18;
          pbVar14 = pbStack_c8 + 0x40;
          do {
            pbVar17 = pbVar14 + -0x30;
            lVar74 = *(long *)pbVar14;
            pbVar22 = pbVar14 + -0x18;
            pbVar24 = pbVar14 + 0x18;
            lVar16 = lVar16 + -4;
            pbVar14 = pbVar14 + 0x60;
            lVar21 = CONCAT17(uVar57,CONCAT16(uVar55,CONCAT15(uVar53,CONCAT14(uVar51,CONCAT13(uVar49
                                                  ,CONCAT12(uVar47,CONCAT11(uVar45,uVar43))))))) + 9
                     + *(long *)pbVar17;
            uVar43 = (undefined1)lVar21;
            uVar45 = (undefined1)((ulong)lVar21 >> 8);
            uVar47 = (undefined1)((ulong)lVar21 >> 0x10);
            uVar49 = (undefined1)((ulong)lVar21 >> 0x18);
            uVar51 = (undefined1)((ulong)lVar21 >> 0x20);
            uVar53 = (undefined1)((ulong)lVar21 >> 0x28);
            uVar55 = (undefined1)((ulong)lVar21 >> 0x30);
            uVar57 = (undefined1)((ulong)lVar21 >> 0x38);
            lVar8 = CONCAT17(uVar73,CONCAT16(uVar71,CONCAT15(uVar69,CONCAT14(uVar67,CONCAT13(uVar65,
                                                  CONCAT12(uVar63,CONCAT11(uVar61,uVar59))))))) + 9
                    + *(long *)pbVar22;
            uVar59 = (undefined1)lVar8;
            uVar61 = (undefined1)((ulong)lVar8 >> 8);
            uVar63 = (undefined1)((ulong)lVar8 >> 0x10);
            uVar65 = (undefined1)((ulong)lVar8 >> 0x18);
            uVar67 = (undefined1)((ulong)lVar8 >> 0x20);
            uVar69 = (undefined1)((ulong)lVar8 >> 0x28);
            uVar71 = (undefined1)((ulong)lVar8 >> 0x30);
            uVar73 = (undefined1)((ulong)lVar8 >> 0x38);
            lVar39 = lVar39 + 9 + lVar74;
            lVar38 = lVar38 + 9 + *(long *)pbVar24;
          } while (lVar16 != 0);
          lVar39 = lVar39 + lVar21 + lVar38 + lVar8;
        }
        do {
          pbVar14 = pbVar41 + 0x10;
          pbVar41 = pbVar41 + 0x18;
          lVar39 = lVar39 + *(long *)pbVar14 + 9;
        } while (pbVar41 != pbStack_c8 + (long)local_c0 * 0x18);
      }
      pbVar14 = pbVar37 + lVar39;
      if (-1 < (long)pbVar14) {
        if (pbVar14 == (byte *)0x0) {
          pbVar41 = &DAT_00000004;
          pbVar17 = (byte *)0x0;
          ppuVar19 = &PTR_s_src_archive_rs_0243eef8;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar15 = 1;
          lVar39 = __rustc::__rust_alloc_zeroed(pbVar14,1);
          if (lVar39 == 0) goto LAB_021cf8e4;
          if (&DAT_00000004 < pbVar14) {
            *(byte *)(lVar39 + 4) = (byte)param_5 | 2;
            if (pbVar14 < &DAT_00000009) {
              ppuVar20 = &PTR_s_src_archive_rs_0243ef10;
              pbVar24 = &DAT_00000009;
              pbVar37 = &DAT_00000005;
LAB_021cfd00:
                    /* try { // try from 021cfd00 to 021cfd1f has its CatchHandler @ 021cfe28 */
                    /* WARNING: Subroutine does not return */
              core::slice::index::slice_index_fail(pbVar37,pbVar24,pbVar14,ppuVar20);
            }
            *(uint *)(lVar39 + 5) = 4U - (int)pbVar37 ^ 0x10c3c9f8;
            if (local_108 != 0) {
              lVar38 = local_110 + local_108 * 0x38;
              puVar1 = &UNK_01e69944;
              if (((ulong)param_4 & 0xff) != 0) {
                puVar1 = &DAT_01e69984;
              }
              local_120 = 1;
              lVar16 = local_110;
              do {
                uVar23 = *(ulong *)(lVar16 + 0x30);
                if ((long)uVar23 < 0) {
                  local_120 = 0;
LAB_021cfb08:
                    /* try { // try from 021cfb08 to 021cfb13 has its CatchHandler @ 021cfe38 */
                    /* WARNING: Subroutine does not return */
                  alloc::raw_vec::handle_error(local_120,uVar23);
                }
                if (uVar23 == 0) {
                  lVar21 = *(long *)(lVar16 + 0x18);
                  pbVar41 = (byte *)0x1;
                }
                else {
                  pvVar35 = *(void **)(lVar16 + 0x28);
                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                  pbVar41 = (byte *)__rustc::__rust_alloc(uVar23,1);
                  if (pbVar41 == (byte *)0x0) goto LAB_021cfb08;
                  memcpy(pbVar41,pvVar35,uVar23);
                  lVar21 = *(long *)(lVar16 + 0x18);
                  if (uVar23 == 1) {
                    uVar27 = 0;
                    pbVar17 = pbVar41;
                  }
                  else {
                    uVar27 = uVar23 & 0x7ffffffffffffffe;
                    uVar28 = lVar21 << 1;
                    pbVar17 = pbVar41 + uVar27;
                    uVar29 = uVar23 & 0x7ffffffffffffffe;
                    pbVar24 = pbVar41 + 1;
                    do {
                      uVar32 = uVar28 & 0x3e;
                      bVar42 = puVar1[(ulong)((int)uVar28 + 2) & 0x3e];
                      uVar29 = uVar29 - 2;
                      uVar28 = uVar28 + 4;
                      pbVar24[-1] = pbVar24[-1] ^ puVar1[uVar32];
                      *pbVar24 = *pbVar24 ^ bVar42;
                      pbVar24 = pbVar24 + 2;
                    } while (uVar29 != 0);
                    if (uVar23 == uVar27) goto LAB_021cfa54;
                  }
                  uVar28 = (uVar27 + lVar21) * 2;
                  do {
                    uVar29 = uVar28 & 0x3e;
                    uVar28 = uVar28 + 2;
                    pbVar24 = pbVar17 + 1;
                    *pbVar17 = *pbVar17 ^ puVar1[uVar29];
                    pbVar17 = pbVar24;
                  } while (pbVar24 != pbVar41 + uVar23);
                }
LAB_021cfa54:
                uVar28 = lVar21 + 5;
                if ((CARRY8(uVar28,uVar23)) || (pbVar14 < (byte *)(uVar28 + uVar23))) {
                    /* try { // try from 021cfcc8 to 021cfcd7 has its CatchHandler @ 021cfdec */
                    /* WARNING: Subroutine does not return */
                  core::slice::index::slice_index_fail
                            (uVar28,(byte *)(uVar28 + uVar23),pbVar14,&PTR_s_src_archive_rs_0243ef28
                            );
                }
                memcpy((void *)(lVar39 + uVar28),pbVar41,uVar23);
                if (uVar23 != 0) {
                  __rustc::__rust_dealloc(pbVar41,uVar23,1);
                }
                lVar16 = lVar16 + 0x38;
              } while (lVar16 != lVar38);
              if (local_108 != 0) {
                pbVar22 = (byte *)0x0;
                uVar34 = 0xba444c27;
                ppuVar20 = &PTR_s_src_archive_rs_0243efa0;
                uVar31 = 0x1af8fd38;
                uVar30 = 0xd1bf40dc;
                uVar33 = 0x6c1a60ab;
                lVar38 = local_110;
                do {
                  pbVar41 = pbVar37 + 4;
                  pbVar24 = pbVar41;
                  if (((byte *)0xfffffffffffffffb < pbVar37) || (pbVar14 < pbVar41))
                  goto LAB_021cfd00;
                  uVar34 = uVar34 >> 2 | uVar34 << 0x1e;
                  pbVar24 = pbVar37 + 8;
                  *(uint *)(pbVar37 + lVar39) = uVar34 ^ *(uint *)(lVar38 + 0x18);
                  if ((pbVar24 < pbVar41) || (pbVar14 < pbVar24)) {
                    ppuVar20 = &PTR_s_src_archive_rs_0243ef88;
                    pbVar37 = pbVar41;
                    goto LAB_021cfd00;
                  }
                  uVar31 = uVar31 >> 3 | uVar31 << 0x1d;
                  *(uint *)(pbVar41 + lVar39) = uVar31 ^ *(uint *)(lVar38 + 0x30);
                  pbVar41 = pbVar18;
                  pbVar17 = pbVar18;
                  ppuVar19 = &PTR_s_src_archive_rs_0243ef40;
                  if ((pbVar22 == pbVar18) ||
                     (pbVar41 = pbVar24, pbVar17 = pbVar14,
                     ppuVar19 = &PTR_s_src_archive_rs_0243ef58, pbVar14 <= pbVar24))
                  goto LAB_021cfd1c;
                  uVar3 = uVar30 >> 5;
                  uVar30 = uVar3 | uVar30 << 0x1b;
                  pbVar37 = pbVar37 + 9;
                  lVar16 = *(long *)(pbStack_c8 + (long)pbVar22 * 0x18 + 0x10);
                  pbVar24[lVar39] = (byte)lVar16 ^ (byte)uVar3;
                  if (lVar16 != 0) {
                    pbVar24 = *(byte **)(pbStack_c8 + (long)pbVar22 * 0x18 + 8);
                    do {
                      pbVar41 = pbVar14;
                      ppuVar19 = &PTR_s_src_archive_rs_0243ef70;
                      if (pbVar14 == pbVar37) goto LAB_021cfd1c;
                      uVar3 = uVar33 >> 3;
                      uVar33 = uVar3 | uVar33 << 0x1d;
                      lVar16 = lVar16 + -1;
                      pbVar37[lVar39] = *pbVar24 ^ (byte)uVar3;
                      pbVar37 = pbVar37 + 1;
                      pbVar24 = pbVar24 + 1;
                    } while (lVar16 != 0);
                  }
                  lVar38 = lVar38 + 0x38;
                  pbVar22 = pbVar22 + 1;
                } while (lVar38 != local_110 + local_108 * 0x38);
              }
            }
            *param_1 = pbVar14;
            param_1[1] = lVar39;
            param_1[2] = pbVar14;
            if (pbVar18 != (byte *)0x0) {
              pbVar37 = pbStack_c8 + 8;
              do {
                if (*(long *)(pbVar37 + -8) != 0) {
                  __rustc::__rust_dealloc(*(undefined8 *)pbVar37,*(long *)(pbVar37 + -8),1);
                }
                pbVar18 = pbVar18 + -1;
                pbVar37 = pbVar37 + 0x18;
              } while (pbVar18 != (byte *)0x0);
            }
            if (local_d0 != (byte *)0x0) {
              __rustc::__rust_dealloc(pbStack_c8,(long)local_d0 * 0x18,8);
            }
            if (local_108 != 0) {
              puVar26 = (undefined8 *)(local_110 + 0x28);
              uVar23 = local_108;
              do {
                if (puVar26[-5] != 0) {
                  __rustc::__rust_dealloc(puVar26[-4],puVar26[-5],1);
                }
                if (puVar26[-1] != 0) {
                  __rustc::__rust_dealloc(*puVar26,puVar26[-1],1);
                }
                uVar23 = uVar23 - 1;
                puVar26 = puVar26 + 7;
              } while (uVar23 != 0);
            }
            if (local_118 != 0) {
              __rustc::__rust_dealloc(local_110,local_118 * 0x38,8);
            }
            return;
          }
          pbVar41 = &DAT_00000004;
          pbVar17 = pbVar14;
          ppuVar19 = &PTR_s_src_archive_rs_0243eef8;
        }
LAB_021cfd1c:
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(pbVar41,pbVar17,ppuVar19);
      }
      uVar15 = 0;
LAB_021cf8e4:
                    /* try { // try from 021cf8e4 to 021cf8ef has its CatchHandler @ 021cfe8c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar15,pbVar14);
    }
    unaff_x19 = param_3 * 0x38;
    pbVar18 = param_4;
    pvVar35 = param_5;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar36 = 8;
    local_110 = __rustc::__rust_alloc(unaff_x19,8);
    uVar12 = _UNK_001eda78;
    uVar11 = _DAT_001eda70;
    uVar10 = _UNK_001eb9a8;
    uVar15 = _DAT_001eb9a0;
    if (local_110 != 0) {
      pbVar41 = *(byte **)(param_2 + 0x28);
      local_108 = 0;
      pbVar14 = pbVar41 + 2;
      local_118 = param_3;
      if ((long)pbVar14 < 0) {
        uVar15 = 0;
      }
      else {
        pbVar37 = &DAT_00000009;
        __fn = param_2;
        do {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          auVar75 = __rustc::__rust_alloc(pbVar14,1);
          pbVar17 = auVar75._0_8_;
          if (pbVar17 == (byte *)0x0) {
            uVar15 = 1;
            goto LAB_021cf7c4;
          }
          bVar13 = ((uint)param_4 & 0xff) == 2;
          if (bVar13) {
            *pbVar17 = 0;
          }
          local_f0 = (byte *)(ulong)bVar13;
          pbVar24 = (byte *)(ulong)bVar13;
          pvVar40 = *(void **)(__fn + 0x20);
          local_100 = pbVar14;
          pbStack_f8 = pbVar17;
          if (pbVar14 + -(long)pbVar24 < pbVar41) {
                    /* try { // try from 021cf728 to 021cf73f has its CatchHandler @ 021cfdb0 */
            pvVar35 = (void *)0x1;
            alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                      (&local_100,pbVar24,pbVar41,1,1);
LAB_021cf1b8:
            pbVar24 = local_f0;
            pbVar14 = pbStack_f8;
            pbVar18 = pbVar41;
            memcpy(pbStack_f8 + (long)local_f0,pvVar40,(size_t)pbVar41);
            auVar75._8_8_ = extraout_x1;
            auVar75._0_8_ = pbVar14;
          }
          else if (pbVar41 != (byte *)0x0) goto LAB_021cf1b8;
          pbVar14 = auVar75._8_8_;
          pbVar22 = auVar75._0_8_;
          pbVar41 = pbVar41 + (long)pbVar24;
          if (((ulong)param_5 & 1) != 0) {
            local_f0 = pbVar41;
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            pbVar14 = (byte *)__rustc::__rust_alloc(1,1);
            if (pbVar14 == (byte *)0x0) {
                    /* try { // try from 021cfcb8 to 021cfcc3 has its CatchHandler @ 021cfe20 */
                    /* WARNING: Subroutine does not return */
              alloc::alloc::handle_alloc_error(1,1);
            }
            pbVar24 = pbVar41 + 0x20;
            *pbVar14 = 0;
            local_e8 = (byte *)0x1;
            local_d8 = (byte *)0x1;
            pbStack_e0 = pbVar14;
            if ((long)pbVar24 < 0) {
              uVar15 = 0;
LAB_021cf824:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 021cf824 to 021cf827 has its CatchHandler @ 021cfe5c */
              alloc::raw_vec::handle_error(uVar15,local_158);
            }
            __rustc::__rust_no_alloc_shim_is_unstable_v2(pbVar14,local_158);
            local_158 = (byte *)__rustc::__rust_alloc(pbVar24,1);
            if (local_158 == (byte *)0x0) {
              uVar15 = 1;
              local_158 = pbVar24;
              goto LAB_021cf824;
            }
            local_158[8] = 0;
            local_158[9] = 0xff;
            local_158[0] = 0x1f;
            bVar42 = DAT_01e69942;
            local_158[1] = 0x8b;
            local_158[2] = 8;
            local_158[3] = 0;
            local_158[4] = 0;
            local_158[5] = 0;
            local_158[6] = 0;
            local_158[7] = 0;
            local_88 = &DAT_0000000a;
            local_98 = pbVar24;
            local_90 = local_158;
            if (pbVar41 == (byte *)0x0) {
              uVar34 = 0;
              local_158[10] = 1;
              local_158[0xb] = 0;
              local_158[0xc] = 0;
              local_158[0xd] = 0xff;
              local_88 = &DAT_0000000f;
              local_158[0xe] = bVar42;
            }
            else {
              local_c0 = (byte *)0xffff;
                    /* try { // try from 021cf250 to 021cf25b has its CatchHandler @ 021cfd98 */
              local_d0 = pbVar22;
              pbStack_c8 = pbVar41;
              _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
              from_iter(&local_80,&local_d0);
              pbVar14 = pbStack_78;
              if (local_70 != (byte *)0x0) {
                lVar39 = (long)local_70 << 4;
                pbVar24 = pbStack_78 + 8;
                do {
                  pbVar2 = local_88;
                  if (local_88 == local_98) {
                    /* try { // try from 021cf318 to 021cf3cb has its CatchHandler @ 021cfdb8 */
                    <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<u8>>::grow_one(&local_98);
                  }
                  local_88 = pbVar2 + 1;
                  local_90[(long)pbVar2] = lVar39 == 0x10;
                  uVar36 = *(undefined8 *)pbVar24;
                  if ((ulong)((long)local_98 - (long)local_88) < 2) {
                    pbVar18 = (byte *)0x2;
                    pvVar35 = (void *)0x1;
                    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_98);
                  }
                  *(ushort *)(local_90 + (long)local_88) = (ushort)uVar36;
                  local_88 = local_88 + 2;
                  if ((ulong)((long)local_98 - (long)local_88) < 2) {
                    pbVar18 = (byte *)0x2;
                    pvVar35 = (void *)0x1;
                    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_98);
                  }
                  *(ushort *)(local_90 + (long)local_88) = ~(ushort)uVar36;
                  local_88 = local_88 + 2;
                  pvVar40 = *(void **)(pbVar24 + -8);
                  pbVar2 = *(byte **)pbVar24;
                  if (local_98 + -(long)local_88 < pbVar2) {
                    /* try { // try from 021cf2c0 to 021cf2d3 has its CatchHandler @ 021cfdb8 */
                    pvVar35 = (void *)0x1;
                    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                              (&local_98,local_88,pbVar2,1,1);
LAB_021cf2d8:
                    pbVar18 = pbVar2;
                    memcpy(local_90 + (long)local_88,pvVar40,(size_t)pbVar2);
                  }
                  else if (pbVar2 != (byte *)0x0) goto LAB_021cf2d8;
                  local_88 = local_88 + (long)pbVar2;
                  lVar39 = lVar39 + -0x10;
                  pbVar24 = pbVar24 + 0x10;
                } while (lVar39 != 0);
              }
              if (local_80 != (byte *)0x0) {
                pbVar18 = &DAT_00000008;
                __rustc::__rust_dealloc(pbVar14,(long)local_80 << 4);
              }
              uVar34 = 0xffffffff;
              pbVar14 = pbVar41;
              pbVar24 = pbVar22;
              do {
                pbVar14 = pbVar14 + -1;
                uVar31 = uVar34 ^ *pbVar24;
                bVar42 = (byte)uVar31;
                bVar44 = (byte)(uVar34 >> 8);
                bVar46 = (byte)(uVar34 >> 0x10);
                bVar48 = (byte)(uVar34 >> 0x18);
                uVar34 = -(uVar31 & 1) & 0xedb88320 ^ uVar31 >> 1;
                uVar31 = (int)(uVar31 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar34 >> 1;
                iVar25 = -(uint)(CONCAT13(bVar48 & (byte)((ulong)uVar11 >> 0x18),
                                          CONCAT12(bVar46 & (byte)((ulong)uVar11 >> 0x10),
                                                   CONCAT11(bVar44 & (byte)((ulong)uVar11 >> 8),
                                                            bVar42 & (byte)uVar11))) == 0);
                iVar6 = -(uint)(CONCAT13(bVar48 & (byte)((ulong)uVar11 >> 0x38),
                                         CONCAT12(bVar46 & (byte)((ulong)uVar11 >> 0x30),
                                                  CONCAT11(bVar44 & (byte)((ulong)uVar11 >> 0x28),
                                                           bVar42 & (byte)((ulong)uVar11 >> 0x20))))
                               == 0);
                iVar7 = -(uint)(CONCAT13(bVar48 & (byte)((ulong)uVar12 >> 0x18),
                                         CONCAT12(bVar46 & (byte)((ulong)uVar12 >> 0x10),
                                                  CONCAT11(bVar44 & (byte)((ulong)uVar12 >> 8),
                                                           bVar42 & (byte)uVar12))) == 0);
                iVar9 = -(uint)(CONCAT13(bVar48 & (byte)((ulong)uVar12 >> 0x38),
                                         CONCAT12(bVar46 & (byte)((ulong)uVar12 >> 0x30),
                                                  CONCAT11(bVar44 & (byte)((ulong)uVar12 >> 0x28),
                                                           bVar42 & (byte)((ulong)uVar12 >> 0x20))))
                               == 0);
                bVar42 = (byte)uVar15 & ~(byte)iVar25;
                bVar44 = (byte)((ulong)uVar15 >> 8) & ~(byte)((uint)iVar25 >> 8);
                bVar46 = (byte)((ulong)uVar15 >> 0x10) & ~(byte)((uint)iVar25 >> 0x10);
                bVar48 = (byte)((ulong)uVar15 >> 0x18) & ~(byte)((uint)iVar25 >> 0x18);
                bVar50 = (byte)((ulong)uVar15 >> 0x20) & ~(byte)iVar6;
                bVar52 = (byte)((ulong)uVar15 >> 0x28) & ~(byte)((uint)iVar6 >> 8);
                bVar54 = (byte)((ulong)uVar15 >> 0x30) & ~(byte)((uint)iVar6 >> 0x10);
                bVar56 = (byte)((ulong)uVar15 >> 0x38) & ~(byte)((uint)iVar6 >> 0x18);
                bVar58 = (byte)uVar10 & ~(byte)iVar7;
                bVar60 = (byte)((ulong)uVar10 >> 8) & ~(byte)((uint)iVar7 >> 8);
                bVar62 = (byte)((ulong)uVar10 >> 0x10) & ~(byte)((uint)iVar7 >> 0x10);
                bVar64 = (byte)((ulong)uVar10 >> 0x18) & ~(byte)((uint)iVar7 >> 0x18);
                bVar66 = (byte)((ulong)uVar10 >> 0x20) & ~(byte)iVar9;
                bVar68 = (byte)((ulong)uVar10 >> 0x28) & ~(byte)((uint)iVar9 >> 8);
                bVar70 = (byte)((ulong)uVar10 >> 0x30) & ~(byte)((uint)iVar9 >> 0x10);
                bVar72 = (byte)((ulong)uVar10 >> 0x38) & ~(byte)((uint)iVar9 >> 0x18);
                auVar4[1] = bVar44;
                auVar4[0] = bVar42;
                auVar4[2] = bVar46;
                auVar4[3] = bVar48;
                auVar4[4] = bVar50;
                auVar4[5] = bVar52;
                auVar4[6] = bVar54;
                auVar4[7] = bVar56;
                auVar4[8] = bVar58;
                auVar4[9] = bVar60;
                auVar4[10] = bVar62;
                auVar4[0xb] = bVar64;
                auVar4[0xc] = bVar66;
                auVar4[0xd] = bVar68;
                auVar4[0xe] = bVar70;
                auVar4[0xf] = bVar72;
                auVar5[1] = bVar44;
                auVar5[0] = bVar42;
                auVar5[2] = bVar46;
                auVar5[3] = bVar48;
                auVar5[4] = bVar50;
                auVar5[5] = bVar52;
                auVar5[6] = bVar54;
                auVar5[7] = bVar56;
                auVar5[8] = bVar58;
                auVar5[9] = bVar60;
                auVar5[10] = bVar62;
                auVar5[0xb] = bVar64;
                auVar5[0xc] = bVar66;
                auVar5[0xd] = bVar68;
                auVar5[0xe] = bVar70;
                auVar5[0xf] = bVar72;
                auVar75 = NEON_ext(auVar4,auVar5,8,1);
                uVar30 = CONCAT13(bVar48 ^ auVar75[3],
                                  CONCAT12(bVar46 ^ auVar75[2],
                                           CONCAT11(bVar44 ^ auVar75[1],bVar42 ^ auVar75[0])));
                uVar34 = uVar30 ^ (int)(uVar34 << 0x1a) >> 0x1f & 0x76dc4190U ^
                         (int)(uVar31 << 0x1a) >> 0x1f & 0xedb88320U ^ uVar31 >> 6 ^
                         (uint)(CONCAT17(bVar56 ^ auVar75[7],
                                         CONCAT16(bVar54 ^ auVar75[6],
                                                  CONCAT15(bVar52 ^ auVar75[5],
                                                           CONCAT14(bVar50 ^ auVar75[4],uVar30))))
                               >> 0x20);
                pbVar24 = pbVar24 + 1;
              } while (pbVar14 != (byte *)0x0);
              uVar34 = ~uVar34;
            }
            if ((ulong)((long)local_98 - (long)local_88) < 4) {
                    /* try { // try from 021cf748 to 021cf777 has its CatchHandler @ 021cfd98 */
              pbVar18 = &DAT_00000004;
              pvVar35 = (void *)0x1;
              alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_98);
            }
            *(uint *)(local_90 + (long)local_88) = uVar34;
            local_88 = local_88 + 4;
            if ((ulong)((long)local_98 - (long)local_88) < 4) {
              pbVar18 = &DAT_00000004;
              pvVar35 = (void *)0x1;
              alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_98);
            }
            pbVar2 = local_90;
            pbVar24 = local_98;
            *(int *)(local_90 + (long)local_88) = (int)pbVar41;
            pbVar14 = local_88 + 4;
            if (pbVar14 == (byte *)0x0) {
              local_d8 = local_88 + 5;
            }
            else {
                    /* try { // try from 021cf780 to 021cf797 has its CatchHandler @ 021cfd84 */
              pvVar35 = (void *)0x1;
              alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                        (&local_e8,1,pbVar14,1,1);
              pbVar41 = local_d8;
              pbVar18 = pbVar14;
              memcpy(pbStack_e0 + (long)local_d8,pbVar2,(size_t)pbVar14);
              local_d8 = pbVar14 + (long)pbVar41;
            }
            if (pbVar24 != (byte *)0x0) {
              pbVar18 = (byte *)0x1;
              __rustc::__rust_dealloc(pbVar2,pbVar24);
            }
            pbStack_c8 = pbStack_e0;
            local_d0 = local_e8;
            local_c0 = local_d8;
            if (local_100 != (byte *)0x0) {
              pbVar18 = (byte *)0x1;
              __rustc::__rust_dealloc(pbVar22);
              local_100 = extraout_x1_00;
            }
            auVar75._8_8_ = local_100;
            auVar75._0_8_ = pbStack_c8;
            pbVar41 = local_c0;
            pbVar14 = local_100;
            local_100 = local_d0;
            pbStack_f8 = pbStack_c8;
          }
          if (pbVar41 != (byte *)0x0) {
            pbVar14 = auVar75._8_8_;
            pbVar22 = auVar75._0_8_;
            uVar31 = (uint)*pbVar22;
            uVar34 = *pbVar22 ^ 0x69;
            pbVar24 = pbVar41 + -1;
            *pbVar22 = (byte)uVar34;
            if (pbVar24 != (byte *)0x0) {
              uVar23 = 0;
              iVar25 = 0;
              uVar30 = 0xfa;
              lVar39 = -1;
              uVar28 = 1;
              do {
                pbVar22 = pbVar22 + 1;
                uVar33 = uVar30 + iVar25 + (int)(uVar23 / 3) * 3;
                uVar30 = 0xff;
                if (-1 < (int)uVar33) {
                  uVar30 = uVar33;
                }
                if (lVar39 + (uVar28 / 5) * 5 == 0) {
                  uVar33 = 0x69;
                }
                else if (lVar39 + (uVar28 / 0x13) * 0x13 == 0) {
                  uVar33 = 0xd1;
                }
                else if (lVar39 + (uVar28 / 0x53) * 0x53 == 0) {
                  uVar33 = 0x48;
                }
                else {
                  uVar33 = 2;
                  if (lVar39 + (uVar28 / 0x61) * 0x61 != 0) {
                    uVar33 = uVar30;
                  }
                }
                pbVar24 = pbVar24 + -1;
                pbVar14 = (byte *)(ulong)*pbVar22;
                uVar3 = uVar31 & 0x48;
                pbVar18 = (byte *)0x75;
                lVar39 = lVar39 + -1;
                iVar25 = iVar25 + -1;
                uVar23 = uVar23 + 1;
                uVar28 = uVar28 + 1;
                uVar31 = (uint)*pbVar22;
                uVar34 = (uVar34 & 0x75 | uVar3) ^ uVar33 ^ uVar31;
                *pbVar22 = (byte)uVar34;
              } while (pbVar24 != (byte *)0x0);
            }
          }
                    /* try { // try from 021cf558 to 021cf563 has its CatchHandler @ 021cfdb0 */
          local_f0 = pbVar41;
          <alloc::string::String_as_core::clone::Clone>::clone
                    (__fn,pbVar14,(int)pbVar18,pvVar35,&local_80);
          uVar23 = local_108;
          local_a0 = local_f0;
          pbStack_a8 = pbStack_f8;
          local_b0 = local_100;
          pbStack_b8 = pbVar37 + -5;
          pbStack_c8 = pbStack_78;
          local_d0 = local_80;
          local_c0 = local_70;
          if (local_108 == local_118) {
                    /* try { // try from 021cf5a0 to 021cf5a7 has its CatchHandler @ 021cfda0 */
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_118);
          }
          puVar26 = (undefined8 *)(local_110 + uVar23 * 0x38);
          pbVar37 = pbVar41 + (long)pbVar37;
          puVar26[1] = pbStack_c8;
          *puVar26 = local_d0;
          puVar26[3] = pbStack_b8;
          puVar26[2] = local_c0;
          puVar26[6] = local_a0;
          local_108 = uVar23 + 1;
          puVar26[5] = pbStack_a8;
          puVar26[4] = local_b0;
          if (__fn + 0x30 == param_2 + param_3 * 0x30) goto LAB_021cf7e4;
          pbVar41 = *(byte **)(__fn + 0x58);
          pbVar14 = pbVar41 + 2;
          __fn = __fn + 0x30;
        } while (-1 < (long)pbVar14);
        uVar15 = 0;
        pbVar14 = pbVar17;
      }
LAB_021cf7c4:
                    /* try { // try from 021cf7c4 to 021cf7f3 has its CatchHandler @ 021cfee0 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar15,pbVar14);
    }
  }
  else {
    uVar36 = 0;
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar36,unaff_x19);
}


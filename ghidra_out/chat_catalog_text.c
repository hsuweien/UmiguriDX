/* chat_catalog_text @ 021a9d98 size=1948 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::chat_catalog_text */

void __rustcall umiguri_lib::option::chat_catalog_text(long *param_1,long param_2,long param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  void *pvVar9;
  code *pcVar10;
  undefined2 uVar11;
  ulong uVar12;
  long lVar13;
  byte *pbVar14;
  long *plVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 uVar21;
  ulong uVar22;
  byte *pbVar23;
  byte *pbVar24;
  long lVar25;
  uint *unaff_x24;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  undefined1 auVar29 [16];
  void *local_158;
  long local_148;
  long lStack_140;
  long local_138;
  uint *local_130;
  long lStack_128;
  long local_120;
  void *local_110;
  void *local_108;
  void *local_100;
  long local_f8;
  void *local_f0;
  ulong uStack_e8;
  uint *local_e0;
  uint *puStack_d8;
  long local_d0;
  uint *local_c0;
  code *pcStack_b8;
  uint *local_b0;
  undefined *local_a8;
  uint **ppuStack_a0;
  code *local_98;
  void **ppvStack_90;
  code *local_88;
  uint **ppuStack_80;
  code *local_78;
  uint auStack_69 [2];
  undefined8 *puVar20;
  
  lVar18 = param_3 * 8;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar7 = (undefined8 *)__rustc::__rust_alloc(lVar18,8);
  lVar6 = _UNK_001ecd18;
  lVar5 = _DAT_001ecd10;
  lVar25 = _UNK_001eb998;
  lVar4 = _s__001eb990;
  if (puVar7 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(8,lVar18);
  }
  uVar12 = param_3 * 0x38 - 0x38;
  if (uVar12 < 0xa8) {
    uVar22 = 0;
    lVar13 = param_2;
  }
  else {
    plVar15 = puVar7 + 2;
    uVar12 = uVar12 / 0x38 + 1;
    uVar22 = uVar12 & 0xffffffffffffffc;
    uVar16 = uVar12 & 0xffffffffffffffc;
    lVar13 = param_2 + uVar22 * 0x38;
    lVar17 = param_2;
    do {
      uVar16 = uVar16 - 4;
      plVar15[-1] = lVar17 + lVar25;
      plVar15[-2] = lVar17 + lVar4;
      plVar15[1] = lVar17 + lVar6;
      *plVar15 = lVar17 + lVar5;
      plVar15 = plVar15 + 4;
      lVar17 = lVar17 + 0xe0;
    } while (uVar16 != 0);
    if (uVar12 == uVar22) goto LAB_021a9e84;
  }
  do {
    puVar7[uVar22] = lVar13;
    lVar13 = lVar13 + 0x38;
    uVar22 = uVar22 + 1;
  } while (lVar13 != param_2 + param_3 * 0x38);
LAB_021a9e84:
  local_c0 = auStack_69;
  if (uVar22 != 1) {
    if (uVar22 - 1 < 0x14) {
      core::slice::sort::shared::smallsort::insertion_sort_shift_left(puVar7,uVar22,1,&local_c0);
    }
    else {
                    /* try { // try from 021aa518 to 021aa527 has its CatchHandler @ 021aa53c */
      core::slice::sort::stable::driftsort_main(puVar7,uVar22,&local_c0);
    }
  }
  uVar21 = 1;
  lStack_140 = 1;
  local_138 = 0;
  local_148 = 0;
  puVar19 = puVar7;
  do {
    puVar20 = puVar19 + 1;
    puVar28 = (uint *)*puVar19;
    local_c0 = (uint *)0x0;
    pcStack_b8 = (code *)0x1;
    local_b0 = (uint *)0x0;
                    /* try { // try from 021a9eb8 to 021a9ecf has its CatchHandler @ 021aa59c */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,0,5,1,1);
    puVar27 = local_b0;
    uVar26 = puVar28[0xb];
    if (local_c0 == local_b0) {
                    /* try { // try from 021aa3c4 to 021aa45b has its CatchHandler @ 021aa564 */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,local_b0,1,1,1);
    }
    *(byte *)((long)pcStack_b8 + (long)local_b0) = (byte)uVar26 | 0x30;
    local_b0 = (uint *)((long)puVar27 + 1);
    bVar1 = *(byte *)((long)puVar28 + 0x2d);
    if (local_c0 == local_b0) {
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,local_c0,1,1,1);
    }
    *(byte *)((long)pcStack_b8 + (long)local_b0) = bVar1 | 0x30;
    local_b0 = (uint *)((long)puVar27 + 2);
    bVar1 = *(byte *)((long)puVar28 + 0x2e);
    if (local_c0 == local_b0) {
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,local_c0,1,1,1);
    }
    *(byte *)((long)pcStack_b8 + (long)local_b0) = bVar1 | 0x30;
    local_b0 = (uint *)((long)puVar27 + 3);
    bVar1 = *(byte *)((long)puVar28 + 0x2f);
    if (local_c0 == local_b0) {
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,local_c0,1,1,1);
    }
    *(byte *)((long)pcStack_b8 + (long)local_b0) = bVar1 | 0x30;
    local_b0 = puVar27 + 1;
    uVar26 = puVar28[0xc];
    if (local_c0 == local_b0) {
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,local_c0,1,1,1);
    }
    *(byte *)((long)pcStack_b8 + (long)local_b0) = (byte)uVar26 | 0x30;
    local_120 = (long)puVar27 + 5;
    lStack_128 = (long)pcStack_b8;
    local_130 = local_c0;
    if ((*puVar28 & 1) == 0) {
      puVar27 = *(uint **)(puVar28 + 8);
      local_108 = (void *)0x1;
      local_100 = (void *)0x0;
      local_110 = local_100;
    }
    else {
                    /* try { // try from 021a9f84 to 021a9f8f has its CatchHandler @ 021aa598 */
      auVar29 = <core::fmt::num::imp::[k]::usize>::_fmt(*(undefined8 *)(puVar28 + 2),&local_c0,0x14)
      ;
      pvVar9 = auVar29._8_8_;
      if ((long)pvVar9 < 0) {
        uVar21 = 0;
        pvVar9 = local_158;
LAB_021aa49c:
                    /* try { // try from 021aa49c to 021aa4a3 has its CatchHandler @ 021aa5b0 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar21,pvVar9);
      }
      if (pvVar9 == (void *)0x0) {
        local_158 = (void *)0x1;
        puVar27 = *(uint **)(puVar28 + 8);
        local_108 = (void *)0x1;
        local_110 = pvVar9;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2(auVar29._0_8_,local_158);
        local_158 = (void *)__rustc::__rust_alloc(pvVar9,1);
        if (local_158 == (void *)0x0) goto LAB_021aa49c;
        memcpy(local_158,auVar29._0_8_,(size_t)pvVar9);
        puVar27 = *(uint **)(puVar28 + 8);
        local_110 = pvVar9;
        local_108 = local_158;
      }
    }
    local_100 = local_110;
    if ((long)puVar27 < 0) {
      uVar21 = 0;
      puVar27 = unaff_x24;
LAB_021aa488:
                    /* try { // try from 021aa488 to 021aa493 has its CatchHandler @ 021aa5b8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar21,puVar27);
    }
    if (puVar27 == (uint *)0x0) {
      unaff_x24 = (uint *)0x1;
      local_c0 = (uint *)0x0;
      pcStack_b8 = (code *)0x1;
      local_b0 = (uint *)0x0;
    }
    else {
      pbVar23 = *(byte **)(puVar28 + 6);
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      unaff_x24 = (uint *)__rustc::__rust_alloc(puVar27,1);
      if (unaff_x24 == (uint *)0x0) goto LAB_021aa488;
      puVar8 = (uint *)0x0;
      local_b0 = (uint *)0x0;
      pcVar10 = (code *)unaff_x24;
      pbVar24 = pbVar23;
      local_c0 = puVar27;
      pcStack_b8 = (code *)unaff_x24;
      do {
        pbVar14 = pbVar24 + 1;
        uVar26 = (uint)*pbVar24;
        if ((char)*pbVar24 < '\0') {
          if (uVar26 < 0xe0) {
            uVar26 = pbVar24[1] & 0x3f | (uVar26 & 0x1f) << 6;
            pbVar14 = pbVar24 + 2;
          }
          else {
            uVar2 = pbVar24[2] & 0x3f | (pbVar24[1] & 0x3f) << 6;
            if (uVar26 < 0xf0) {
              uVar26 = uVar2 | (uVar26 & 0x1f) << 0xc;
              pbVar14 = pbVar24 + 3;
            }
            else {
              pbVar14 = pbVar24 + 4;
              uVar26 = pbVar24[3] & 0x3f | uVar2 << 6 | (uVar26 & 7) << 0x12;
            }
          }
          if (0xc < uVar26) goto LAB_021aa110;
LAB_021aa0d4:
          if (uVar26 == 9) {
            if ((ulong)((long)local_c0 - (long)puVar8) < 2) {
              alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,puVar8,2,1,1)
              ;
              puVar8 = local_b0;
              pcVar10 = pcStack_b8;
            }
            uVar11 = 0x745c;
            goto LAB_021aa044;
          }
          if (uVar26 == 10) {
            if ((ulong)((long)local_c0 - (long)puVar8) < 2) {
              alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,puVar8,2,1,1)
              ;
              puVar8 = local_b0;
            }
            uVar11 = 0x6e5c;
            pcVar10 = pcStack_b8;
            goto LAB_021aa044;
          }
LAB_021aa13c:
          if (uVar26 < 0x80) {
            uVar12 = 1;
          }
          else if (uVar26 < 0x800) {
            uVar12 = 2;
          }
          else {
            uVar12 = 3;
            if (0xffff < uVar26) {
              uVar12 = 4;
            }
          }
          if ((ulong)((long)local_c0 - (long)puVar8) < uVar12) {
                    /* try { // try from 021aa198 to 021aa28b has its CatchHandler @ 021aa568 */
            alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                      (&local_c0,puVar8,uVar12,1,1);
            pbVar24 = (byte *)((long)pcStack_b8 + (long)local_b0);
            pcVar10 = pcStack_b8;
          }
          else {
            pbVar24 = (byte *)((long)pcStack_b8 + (long)puVar8);
            pcVar10 = pcStack_b8;
          }
          pcStack_b8 = pcVar10;
          if (uVar26 < 0x80) {
            *pbVar24 = (byte)uVar26;
            puVar8 = (uint *)(uVar12 + (long)puVar8);
            local_b0 = puVar8;
          }
          else {
            bVar1 = (byte)uVar26 & 0x3f | 0x80;
            if (uVar26 < 0x800) {
              pbVar24[1] = bVar1;
              puVar8 = (uint *)(uVar12 + (long)puVar8);
              *pbVar24 = (byte)(uVar26 >> 6) | 0xc0;
              local_b0 = puVar8;
            }
            else {
              bVar3 = (byte)(uVar26 >> 6) & 0x3f | 0x80;
              if (uVar26 >> 0x10 == 0) {
                pbVar24[1] = bVar3;
                puVar8 = (uint *)(uVar12 + (long)puVar8);
                pbVar24[2] = bVar1;
                *pbVar24 = (byte)(uVar26 >> 0xc) | 0xe0;
                local_b0 = puVar8;
              }
              else {
                pbVar24[2] = bVar3;
                pbVar24[3] = bVar1;
                puVar8 = (uint *)(uVar12 + (long)puVar8);
                *pbVar24 = (byte)(uVar26 >> 0x12) | 0xf0;
                pbVar24[1] = (byte)(uVar26 >> 0xc) & 0x3f | 0x80;
                local_b0 = puVar8;
              }
            }
          }
        }
        else {
          if (uVar26 < 0xd) goto LAB_021aa0d4;
LAB_021aa110:
          if (uVar26 == 0xd) goto LAB_021aa050;
          if (uVar26 != 0x5c) goto LAB_021aa13c;
          if ((ulong)((long)local_c0 - (long)puVar8) < 2) {
            alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_c0,puVar8,2,1,1);
            puVar8 = local_b0;
          }
          uVar11 = 0x5c5c;
          pcVar10 = pcStack_b8;
LAB_021aa044:
          *(undefined2 *)((long)pcVar10 + (long)puVar8) = uVar11;
          puVar8 = (uint *)((long)puVar8 + 2);
          local_b0 = puVar8;
        }
LAB_021aa050:
        pbVar24 = pbVar14;
      } while (pbVar14 != pbVar23 + (long)puVar27);
    }
    puStack_d8 = (uint *)pcStack_b8;
    local_e0 = local_c0;
    local_d0 = (long)local_b0;
    pcStack_b8 = <u32_as_core::fmt::Display>::fmt;
    ppuStack_a0 = &local_130;
    local_a8 = PTR_fmt_02491478;
    ppvStack_90 = &local_110;
    local_78 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_98 = <alloc::string::String_as_core::fmt::Display>::fmt;
    ppuStack_80 = &local_e0;
    local_88 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021aa2f4 to 021aa307 has its CatchHandler @ 021aa57c */
    local_c0 = puVar28 + 10;
    local_b0 = (uint *)((long)puVar28 + 0x31);
    alloc::fmt::format::format_inner(&local_f8,&DAT_001e00e0,&local_c0);
    if (local_e0 != (uint *)0x0) {
      __rustc::__rust_dealloc(puStack_d8,local_e0,1);
    }
    uVar12 = uStack_e8;
    pvVar9 = local_f0;
    lVar4 = local_f8;
    if ((ulong)(local_148 - local_138) < uStack_e8) {
                    /* try { // try from 021aa464 to 021aa47b has its CatchHandler @ 021aa550 */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                (&local_148,local_138,uStack_e8,1,1);
LAB_021aa33c:
      lVar25 = local_138;
      memcpy((void *)(lStack_140 + local_138),pvVar9,uVar12);
    }
    else {
      lVar25 = local_138;
      if (uStack_e8 != 0) goto LAB_021aa33c;
    }
    local_138 = lVar25 + uVar12;
    if (lVar4 != 0) {
      __rustc::__rust_dealloc(pvVar9,lVar4,1);
    }
    if (local_110 != (void *)0x0) {
      __rustc::__rust_dealloc(local_108,local_110,1);
    }
    if (local_130 != (uint *)0x0) {
      __rustc::__rust_dealloc(lStack_128,local_130,1);
    }
    puVar19 = puVar20;
    if (puVar20 == puVar7 + uVar22) {
      __rustc::__rust_dealloc(puVar7,lVar18,8);
      param_1[1] = lStack_140;
      *param_1 = local_148;
      param_1[2] = local_138;
      return;
    }
  } while( true );
}


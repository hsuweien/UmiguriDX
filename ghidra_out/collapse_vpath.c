/* collapse_vpath @ 0204847c size=1004 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::collapse_vpath */

void __rustcall umiguri_lib::paths::collapse_vpath(ulong *param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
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
  bool bVar35;
  bool bVar36;
  byte *pbVar37;
  ulong uVar38;
  byte *pbVar39;
  ulong uVar40;
  byte *pbVar41;
  long lVar42;
  ulong *puVar43;
  ulong *puVar44;
  undefined8 uVar45;
  ulong uVar46;
  uint uVar47;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  
  if ((long)param_3 < 0) {
    uVar45 = 0;
LAB_020484a8:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar45,param_3);
  }
  if (param_3 == 0) {
    param_1[2] = 0;
    param_1[1] = 1;
    *param_1 = 0;
    return;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar45 = 1;
  pbVar37 = (byte *)__rustc::__rust_alloc(param_3,1);
  if (pbVar37 == (byte *)0x0) goto LAB_020484a8;
  if (param_3 < 8) {
    uVar40 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar38 = 0;
    }
    else {
      uVar40 = param_3 & 0x7fffffffffffffe0;
      pbVar39 = pbVar37 + 0x10;
      pbVar41 = (byte *)(param_2 + 0x10);
      uVar38 = param_3 & 0x7fffffffffffffe0;
      do {
        bVar3 = pbVar41[-0x10];
        bVar4 = pbVar41[-0xf];
        bVar5 = pbVar41[-0xe];
        bVar6 = pbVar41[-0xd];
        bVar7 = pbVar41[-0xc];
        bVar8 = pbVar41[-0xb];
        bVar9 = pbVar41[-10];
        bVar10 = pbVar41[-9];
        bVar11 = pbVar41[-8];
        bVar12 = pbVar41[-7];
        bVar13 = pbVar41[-6];
        bVar14 = pbVar41[-5];
        bVar15 = pbVar41[-4];
        bVar16 = pbVar41[-3];
        bVar17 = pbVar41[-2];
        bVar18 = pbVar41[-1];
        bVar19 = *pbVar41;
        bVar20 = pbVar41[1];
        bVar21 = pbVar41[2];
        bVar22 = pbVar41[3];
        bVar23 = pbVar41[4];
        bVar24 = pbVar41[5];
        bVar25 = pbVar41[6];
        bVar26 = pbVar41[7];
        bVar27 = pbVar41[8];
        bVar28 = pbVar41[9];
        bVar29 = pbVar41[10];
        bVar30 = pbVar41[0xb];
        bVar31 = pbVar41[0xc];
        bVar32 = pbVar41[0xd];
        bVar33 = pbVar41[0xe];
        bVar34 = pbVar41[0xf];
        uVar38 = uVar38 - 0x20;
        pbVar41 = pbVar41 + 0x20;
        *pbVar39 = bVar11 ^ (bVar11 ^ 0x2f) & -(bVar11 == 0x5c);
        pbVar39[1] = bVar12 ^ (bVar12 ^ 0x2f) & -(bVar12 == 0x5c);
        pbVar39[2] = bVar13 ^ (bVar13 ^ 0x2f) & -(bVar13 == 0x5c);
        pbVar39[3] = bVar14 ^ (bVar14 ^ 0x2f) & -(bVar14 == 0x5c);
        pbVar39[4] = bVar15 ^ (bVar15 ^ 0x2f) & -(bVar15 == 0x5c);
        pbVar39[5] = bVar16 ^ (bVar16 ^ 0x2f) & -(bVar16 == 0x5c);
        pbVar39[6] = bVar17 ^ (bVar17 ^ 0x2f) & -(bVar17 == 0x5c);
        pbVar39[7] = bVar18 ^ (bVar18 ^ 0x2f) & -(bVar18 == 0x5c);
        pbVar39[-0x10] = bVar3 ^ (bVar3 ^ 0x2f) & -(bVar3 == 0x5c);
        pbVar39[-0xf] = bVar4 ^ (bVar4 ^ 0x2f) & -(bVar4 == 0x5c);
        pbVar39[-0xe] = bVar5 ^ (bVar5 ^ 0x2f) & -(bVar5 == 0x5c);
        pbVar39[-0xd] = bVar6 ^ (bVar6 ^ 0x2f) & -(bVar6 == 0x5c);
        pbVar39[-0xc] = bVar7 ^ (bVar7 ^ 0x2f) & -(bVar7 == 0x5c);
        pbVar39[-0xb] = bVar8 ^ (bVar8 ^ 0x2f) & -(bVar8 == 0x5c);
        pbVar39[-10] = bVar9 ^ (bVar9 ^ 0x2f) & -(bVar9 == 0x5c);
        pbVar39[-9] = bVar10 ^ (bVar10 ^ 0x2f) & -(bVar10 == 0x5c);
        pbVar39[0x10] = bVar27 ^ (bVar27 ^ 0x2f) & -(bVar27 == 0x5c);
        pbVar39[0x11] = bVar28 ^ (bVar28 ^ 0x2f) & -(bVar28 == 0x5c);
        pbVar39[0x12] = bVar29 ^ (bVar29 ^ 0x2f) & -(bVar29 == 0x5c);
        pbVar39[0x13] = bVar30 ^ (bVar30 ^ 0x2f) & -(bVar30 == 0x5c);
        pbVar39[0x14] = bVar31 ^ (bVar31 ^ 0x2f) & -(bVar31 == 0x5c);
        pbVar39[0x15] = bVar32 ^ (bVar32 ^ 0x2f) & -(bVar32 == 0x5c);
        pbVar39[0x16] = bVar33 ^ (bVar33 ^ 0x2f) & -(bVar33 == 0x5c);
        pbVar39[0x17] = bVar34 ^ (bVar34 ^ 0x2f) & -(bVar34 == 0x5c);
        *pbVar39 = bVar19 ^ (bVar19 ^ 0x2f) & -(bVar19 == 0x5c);
        pbVar39[1] = bVar20 ^ (bVar20 ^ 0x2f) & -(bVar20 == 0x5c);
        pbVar39[2] = bVar21 ^ (bVar21 ^ 0x2f) & -(bVar21 == 0x5c);
        pbVar39[3] = bVar22 ^ (bVar22 ^ 0x2f) & -(bVar22 == 0x5c);
        pbVar39[4] = bVar23 ^ (bVar23 ^ 0x2f) & -(bVar23 == 0x5c);
        pbVar39[5] = bVar24 ^ (bVar24 ^ 0x2f) & -(bVar24 == 0x5c);
        pbVar39[6] = bVar25 ^ (bVar25 ^ 0x2f) & -(bVar25 == 0x5c);
        pbVar39[7] = bVar26 ^ (bVar26 ^ 0x2f) & -(bVar26 == 0x5c);
        pbVar39 = pbVar39 + 0x20;
      } while (uVar38 != 0);
      if (param_3 == uVar40) goto LAB_020485e8;
      uVar38 = uVar40;
      if ((param_3 & 0x18) == 0) goto LAB_020485c0;
    }
    uVar40 = param_3 & 0x7ffffffffffffff8;
    lVar42 = uVar38 - uVar40;
    puVar43 = (ulong *)(pbVar37 + uVar38);
    puVar44 = (ulong *)(param_2 + uVar38);
    do {
      uVar38 = *puVar44;
      lVar42 = lVar42 + 8;
      *puVar43 = uVar38 ^ (uVar38 ^ 0x2f2f2f2f2f2f2f2f) &
                          CONCAT17(-((char)(uVar38 >> 0x38) == '\\'),
                                   CONCAT16(-((char)(uVar38 >> 0x30) == '\\'),
                                            CONCAT15(-((char)(uVar38 >> 0x28) == '\\'),
                                                     CONCAT14(-((char)(uVar38 >> 0x20) == '\\'),
                                                              CONCAT13(-((char)(uVar38 >> 0x18) ==
                                                                        '\\'),CONCAT12(-((char)(
                                                  uVar38 >> 0x10) == '\\'),
                                                  CONCAT11(-((char)(uVar38 >> 8) == '\\'),
                                                           -((char)uVar38 == '\\'))))))));
      puVar43 = puVar43 + 1;
      puVar44 = puVar44 + 1;
    } while (lVar42 != 0);
    if (param_3 == uVar40) goto LAB_020485e8;
  }
LAB_020485c0:
  lVar42 = param_3 - uVar40;
  pbVar39 = (byte *)(param_2 + uVar40);
  pbVar41 = pbVar37 + uVar40;
  do {
    bVar3 = 0x2f;
    if (*pbVar39 != 0x5c) {
      bVar3 = *pbVar39;
    }
    lVar42 = lVar42 + -1;
    *pbVar41 = bVar3;
    pbVar39 = pbVar39 + 1;
    pbVar41 = pbVar41 + 1;
  } while (lVar42 != 0);
LAB_020485e8:
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar38 = __rustc::__rust_alloc(param_3,1);
  if (uVar38 == 0) {
                    /* try { // try from 0204885c to 02048867 has its CatchHandler @ 0204889c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,param_3);
  }
  uVar40 = 0;
  bVar36 = false;
  local_68 = 0;
  pbVar39 = pbVar37;
  local_78 = param_3;
  uStack_70 = uVar38;
  do {
    while( true ) {
      pbVar41 = pbVar39 + 1;
      uVar47 = (uint)*pbVar39;
      if (-1 < (char)*pbVar39) break;
      if (uVar47 < 0xe0) {
        uVar47 = pbVar39[1] & 0x3f | (uVar47 & 0x1f) << 6;
        pbVar41 = pbVar39 + 2;
      }
      else {
        uVar2 = pbVar39[2] & 0x3f | (pbVar39[1] & 0x3f) << 6;
        if (uVar47 < 0xf0) {
          uVar47 = uVar2 | (uVar47 & 0x1f) << 0xc;
          pbVar41 = pbVar39 + 3;
        }
        else {
          pbVar41 = pbVar39 + 4;
          uVar47 = pbVar39[3] & 0x3f | uVar2 << 6 | (uVar47 & 7) << 0x12;
        }
      }
      bVar35 = (bool)(bVar36 & uVar47 == 0x2f);
      bVar36 = uVar47 == 0x2f;
      if (!bVar35) goto LAB_020486ec;
LAB_0204861c:
      bVar36 = true;
      pbVar39 = pbVar41;
joined_r0x020487e4:
      if (pbVar39 == pbVar37 + param_3) goto LAB_02048820;
    }
    bVar35 = (bool)(bVar36 & uVar47 == 0x2f);
    bVar36 = uVar47 == 0x2f;
    if (bVar35) goto LAB_0204861c;
LAB_020486ec:
    if (uVar47 < 0x80) {
      uVar46 = 1;
    }
    else if (uVar47 < 0x800) {
      uVar46 = 2;
    }
    else {
      uVar46 = 3;
      if (0xffff < uVar47) {
        uVar46 = 4;
      }
    }
    if (local_78 - uVar40 < uVar46) {
                    /* try { // try from 02048750 to 02048767 has its CatchHandler @ 0204886c */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_78,uVar40,uVar46,1,1);
      pbVar1 = (byte *)(uStack_70 + local_68);
      uVar38 = uStack_70;
    }
    else {
      pbVar1 = (byte *)(uVar38 + uVar40);
    }
    pbVar39 = pbVar41;
    if (0x7f < uVar47) {
      bVar3 = (byte)uVar47 & 0x3f | 0x80;
      if (uVar47 < 0x800) {
        pbVar1[1] = bVar3;
        *pbVar1 = (byte)(uVar47 >> 6) | 0xc0;
        goto joined_r0x020487a8;
      }
      bVar4 = (byte)(uVar47 >> 6) & 0x3f | 0x80;
      if (uVar47 >> 0x10 == 0) {
        pbVar1[1] = bVar4;
        pbVar1[2] = bVar3;
        *pbVar1 = (byte)(uVar47 >> 0xc) | 0xe0;
        uVar40 = uVar46 + uVar40;
        local_68 = uVar40;
      }
      else {
        pbVar1[2] = bVar4;
        pbVar1[3] = bVar3;
        *pbVar1 = (byte)(uVar47 >> 0x12) | 0xf0;
        pbVar1[1] = (byte)(uVar47 >> 0xc) & 0x3f | 0x80;
        uVar40 = uVar46 + uVar40;
        local_68 = uVar40;
      }
      goto joined_r0x020487e4;
    }
    *pbVar1 = (byte)uVar47;
joined_r0x020487a8:
    uVar40 = uVar46 + uVar40;
    local_68 = uVar40;
  } while (pbVar41 != pbVar37 + param_3);
LAB_02048820:
  param_1[1] = uStack_70;
  *param_1 = local_78;
  param_1[2] = local_68;
  __rustc::__rust_dealloc(pbVar37,param_3,1);
  return;
}


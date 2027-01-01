/* normalize @ 021bceec size=1088 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::normalize */

void __rustcall umiguri_lib::option::normalize(size_t *param_1,long param_2,ulong param_3)

{
  uint uVar1;
  byte bVar2;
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
  bool bVar34;
  bool bVar35;
  char *pcVar36;
  byte *pbVar37;
  ulong uVar38;
  byte *pbVar39;
  long lVar40;
  ulong *puVar41;
  byte *pbVar42;
  ulong *puVar43;
  size_t sVar44;
  undefined8 uVar45;
  ulong uVar46;
  uint uVar47;
  size_t local_78;
  char *pcStack_70;
  size_t local_68;
  
  sVar44 = param_3 + 1;
  if ((long)sVar44 < 0) {
    uVar45 = 0;
LAB_021bcf18:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar45,sVar44);
  }
  local_78 = sVar44;
  if (sVar44 == 0) {
    uVar45 = 0;
    local_68 = 0;
    pcStack_70 = (char *)0x1;
LAB_021bd320:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar45,param_3);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar45 = 1;
  pcVar36 = (char *)__rustc::__rust_alloc(sVar44,1);
  if (pcVar36 == (char *)0x0) goto LAB_021bcf18;
  local_68 = 0;
  pcStack_70 = pcVar36;
  if (param_3 == 0) {
    sVar44 = 0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar45 = 1;
    pbVar37 = (byte *)__rustc::__rust_alloc(param_3,1);
    if (pbVar37 == (byte *)0x0) goto LAB_021bd320;
    if (param_3 < 8) {
      uVar38 = 0;
LAB_021bd02c:
      lVar40 = param_3 - uVar38;
      pbVar39 = (byte *)(param_2 + uVar38);
      pbVar42 = pbVar37 + uVar38;
      do {
        bVar2 = 0x2f;
        if (*pbVar39 != 0x5c) {
          bVar2 = *pbVar39;
        }
        lVar40 = lVar40 + -1;
        *pbVar42 = bVar2;
        pbVar39 = pbVar39 + 1;
        pbVar42 = pbVar42 + 1;
      } while (lVar40 != 0);
    }
    else if (param_3 < 0x20) {
      uVar46 = 0;
LAB_021bcff0:
      uVar38 = param_3 & 0xfffffffffffffff8;
      lVar40 = uVar46 - uVar38;
      puVar41 = (ulong *)(pbVar37 + uVar46);
      puVar43 = (ulong *)(param_2 + uVar46);
      do {
        uVar46 = *puVar43;
        lVar40 = lVar40 + 8;
        *puVar41 = uVar46 ^ (uVar46 ^ 0x2f2f2f2f2f2f2f2f) &
                            CONCAT17(-((char)(uVar46 >> 0x38) == '\\'),
                                     CONCAT16(-((char)(uVar46 >> 0x30) == '\\'),
                                              CONCAT15(-((char)(uVar46 >> 0x28) == '\\'),
                                                       CONCAT14(-((char)(uVar46 >> 0x20) == '\\'),
                                                                CONCAT13(-((char)(uVar46 >> 0x18) ==
                                                                          '\\'),CONCAT12(-((char)(
                                                  uVar46 >> 0x10) == '\\'),
                                                  CONCAT11(-((char)(uVar46 >> 8) == '\\'),
                                                           -((char)uVar46 == '\\'))))))));
        puVar41 = puVar41 + 1;
        puVar43 = puVar43 + 1;
      } while (lVar40 != 0);
      if (param_3 != uVar38) goto LAB_021bd02c;
    }
    else {
      uVar38 = param_3 & 0xffffffffffffffe0;
      pbVar39 = pbVar37 + 0x10;
      pbVar42 = (byte *)(param_2 + 0x10);
      uVar46 = param_3 & 0xffffffffffffffe0;
      do {
        bVar2 = pbVar42[-0x10];
        bVar3 = pbVar42[-0xf];
        bVar4 = pbVar42[-0xe];
        bVar5 = pbVar42[-0xd];
        bVar6 = pbVar42[-0xc];
        bVar7 = pbVar42[-0xb];
        bVar8 = pbVar42[-10];
        bVar9 = pbVar42[-9];
        bVar10 = pbVar42[-8];
        bVar11 = pbVar42[-7];
        bVar12 = pbVar42[-6];
        bVar13 = pbVar42[-5];
        bVar14 = pbVar42[-4];
        bVar15 = pbVar42[-3];
        bVar16 = pbVar42[-2];
        bVar17 = pbVar42[-1];
        bVar18 = *pbVar42;
        bVar19 = pbVar42[1];
        bVar20 = pbVar42[2];
        bVar21 = pbVar42[3];
        bVar22 = pbVar42[4];
        bVar23 = pbVar42[5];
        bVar24 = pbVar42[6];
        bVar25 = pbVar42[7];
        bVar26 = pbVar42[8];
        bVar27 = pbVar42[9];
        bVar28 = pbVar42[10];
        bVar29 = pbVar42[0xb];
        bVar30 = pbVar42[0xc];
        bVar31 = pbVar42[0xd];
        bVar32 = pbVar42[0xe];
        bVar33 = pbVar42[0xf];
        uVar46 = uVar46 - 0x20;
        pbVar42 = pbVar42 + 0x20;
        *pbVar39 = bVar10 ^ (bVar10 ^ 0x2f) & -(bVar10 == 0x5c);
        pbVar39[1] = bVar11 ^ (bVar11 ^ 0x2f) & -(bVar11 == 0x5c);
        pbVar39[2] = bVar12 ^ (bVar12 ^ 0x2f) & -(bVar12 == 0x5c);
        pbVar39[3] = bVar13 ^ (bVar13 ^ 0x2f) & -(bVar13 == 0x5c);
        pbVar39[4] = bVar14 ^ (bVar14 ^ 0x2f) & -(bVar14 == 0x5c);
        pbVar39[5] = bVar15 ^ (bVar15 ^ 0x2f) & -(bVar15 == 0x5c);
        pbVar39[6] = bVar16 ^ (bVar16 ^ 0x2f) & -(bVar16 == 0x5c);
        pbVar39[7] = bVar17 ^ (bVar17 ^ 0x2f) & -(bVar17 == 0x5c);
        pbVar39[-0x10] = bVar2 ^ (bVar2 ^ 0x2f) & -(bVar2 == 0x5c);
        pbVar39[-0xf] = bVar3 ^ (bVar3 ^ 0x2f) & -(bVar3 == 0x5c);
        pbVar39[-0xe] = bVar4 ^ (bVar4 ^ 0x2f) & -(bVar4 == 0x5c);
        pbVar39[-0xd] = bVar5 ^ (bVar5 ^ 0x2f) & -(bVar5 == 0x5c);
        pbVar39[-0xc] = bVar6 ^ (bVar6 ^ 0x2f) & -(bVar6 == 0x5c);
        pbVar39[-0xb] = bVar7 ^ (bVar7 ^ 0x2f) & -(bVar7 == 0x5c);
        pbVar39[-10] = bVar8 ^ (bVar8 ^ 0x2f) & -(bVar8 == 0x5c);
        pbVar39[-9] = bVar9 ^ (bVar9 ^ 0x2f) & -(bVar9 == 0x5c);
        pbVar39[0x10] = bVar26 ^ (bVar26 ^ 0x2f) & -(bVar26 == 0x5c);
        pbVar39[0x11] = bVar27 ^ (bVar27 ^ 0x2f) & -(bVar27 == 0x5c);
        pbVar39[0x12] = bVar28 ^ (bVar28 ^ 0x2f) & -(bVar28 == 0x5c);
        pbVar39[0x13] = bVar29 ^ (bVar29 ^ 0x2f) & -(bVar29 == 0x5c);
        pbVar39[0x14] = bVar30 ^ (bVar30 ^ 0x2f) & -(bVar30 == 0x5c);
        pbVar39[0x15] = bVar31 ^ (bVar31 ^ 0x2f) & -(bVar31 == 0x5c);
        pbVar39[0x16] = bVar32 ^ (bVar32 ^ 0x2f) & -(bVar32 == 0x5c);
        pbVar39[0x17] = bVar33 ^ (bVar33 ^ 0x2f) & -(bVar33 == 0x5c);
        *pbVar39 = bVar18 ^ (bVar18 ^ 0x2f) & -(bVar18 == 0x5c);
        pbVar39[1] = bVar19 ^ (bVar19 ^ 0x2f) & -(bVar19 == 0x5c);
        pbVar39[2] = bVar20 ^ (bVar20 ^ 0x2f) & -(bVar20 == 0x5c);
        pbVar39[3] = bVar21 ^ (bVar21 ^ 0x2f) & -(bVar21 == 0x5c);
        pbVar39[4] = bVar22 ^ (bVar22 ^ 0x2f) & -(bVar22 == 0x5c);
        pbVar39[5] = bVar23 ^ (bVar23 ^ 0x2f) & -(bVar23 == 0x5c);
        pbVar39[6] = bVar24 ^ (bVar24 ^ 0x2f) & -(bVar24 == 0x5c);
        pbVar39[7] = bVar25 ^ (bVar25 ^ 0x2f) & -(bVar25 == 0x5c);
        pbVar39 = pbVar39 + 0x20;
      } while (uVar46 != 0);
      if (param_3 != uVar38) {
        uVar46 = uVar38;
        if ((param_3 & 0x18) == 0) goto LAB_021bd02c;
        goto LAB_021bcff0;
      }
    }
    sVar44 = 0;
    bVar34 = false;
    pbVar39 = pbVar37;
    do {
      while( true ) {
        uVar47 = (uint)*pbVar39;
        pbVar42 = pbVar39 + 1;
        if ((char)*pbVar39 < '\0') break;
joined_r0x021bd09c:
        pbVar39 = pbVar42;
        bVar35 = (bool)(bVar34 & uVar47 == 0x2f);
        bVar34 = uVar47 == 0x2f;
        if (!bVar35) goto LAB_021bd138;
LAB_021bd068:
        bVar34 = true;
joined_r0x021bd234:
        if (pbVar39 == pbVar37 + param_3) goto LAB_021bd270;
      }
      if (uVar47 < 0xe0) {
        uVar47 = pbVar39[1] & 0x3f | (uVar47 & 0x1f) << 6;
        pbVar39 = pbVar39 + 2;
      }
      else {
        uVar1 = pbVar39[2] & 0x3f | (pbVar39[1] & 0x3f) << 6;
        if (0xef < uVar47) {
          uVar47 = pbVar39[3] & 0x3f | uVar1 << 6 | (uVar47 & 7) << 0x12;
          pbVar42 = pbVar39 + 4;
          goto joined_r0x021bd09c;
        }
        uVar47 = uVar1 | (uVar47 & 0x1f) << 0xc;
        pbVar39 = pbVar39 + 3;
      }
      bVar35 = (bool)(bVar34 & uVar47 == 0x2f);
      bVar34 = uVar47 == 0x2f;
      if (bVar35) goto LAB_021bd068;
LAB_021bd138:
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
      if (local_78 - sVar44 < uVar46) {
                    /* try { // try from 021bd1a0 to 021bd1b7 has its CatchHandler @ 021bd330 */
        alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_78,sVar44,uVar46,1,1);
        pbVar42 = (byte *)(pcStack_70 + local_68);
        pcVar36 = pcStack_70;
      }
      else {
        pbVar42 = (byte *)(pcVar36 + sVar44);
      }
      if (0x7f < uVar47) {
        bVar2 = (byte)uVar47 & 0x3f | 0x80;
        if (uVar47 < 0x800) {
          pbVar42[1] = bVar2;
          *pbVar42 = (byte)(uVar47 >> 6) | 0xc0;
          sVar44 = uVar46 + sVar44;
          local_68 = sVar44;
        }
        else {
          bVar3 = (byte)(uVar47 >> 6) & 0x3f | 0x80;
          if (uVar47 >> 0x10 == 0) {
            pbVar42[1] = bVar3;
            pbVar42[2] = bVar2;
            *pbVar42 = (byte)(uVar47 >> 0xc) | 0xe0;
            sVar44 = uVar46 + sVar44;
            local_68 = sVar44;
          }
          else {
            pbVar42[2] = bVar3;
            pbVar42[3] = bVar2;
            *pbVar42 = (byte)(uVar47 >> 0x12) | 0xf0;
            pbVar42[1] = (byte)(uVar47 >> 0xc) & 0x3f | 0x80;
            sVar44 = uVar46 + sVar44;
            local_68 = sVar44;
          }
        }
        goto joined_r0x021bd234;
      }
      *pbVar42 = (byte)uVar47;
      sVar44 = uVar46 + sVar44;
      local_68 = sVar44;
    } while (pbVar39 != pbVar37 + param_3);
LAB_021bd270:
    __rustc::__rust_dealloc(pbVar37,param_3,1);
    if ((sVar44 != 0) && (*pcStack_70 == '/')) goto LAB_021bd2c0;
  }
  if (local_78 == sVar44) {
                    /* try { // try from 021bd2f0 to 021bd32b has its CatchHandler @ 021bd348 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_78,sVar44,1,1,1);
  }
  pcVar36 = pcStack_70;
  memmove(pcStack_70 + 1,pcStack_70,sVar44);
  local_68 = sVar44 + 1;
  *pcVar36 = '/';
LAB_021bd2c0:
  param_1[1] = (size_t)pcStack_70;
  *param_1 = local_78;
  param_1[2] = local_68;
  return;
}


/* safe_cache_segment @ 021acbec size=1200 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::safe_cache_segment */

void __rustcall
umiguri_lib::option::safe_cache_segment(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  short sVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  short sVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 uVar23;
  byte *pbVar24;
  uint uVar25;
  uint uVar26;
  void *__dest;
  ulong uVar27;
  byte *pbVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined8 uVar81;
  undefined8 uVar82;
  short sVar83;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 local_70 [16];
  undefined *local_60;
  undefined8 uStack_58;
  byte *__src;
  ulong __n;
  
  auVar85 = core::str::_<impl_str>::trim_matches(param_2,param_3);
  auVar84._8_8_ = local_70._8_8_;
  auVar84._0_8_ = local_70._0_8_;
  auVar63._8_8_ = local_70._8_8_;
  auVar63._0_8_ = local_70._0_8_;
  __n = auVar85._8_8_;
  __src = auVar85._0_8_;
  if (0xffffffffffffff7f < __n - 0x81) {
    pbVar28 = __src;
LAB_021acc30:
    if (pbVar28 != __src + __n) {
      uVar25 = (uint)*pbVar28;
      pbVar24 = pbVar28 + 1;
      if ((char)*pbVar28 < '\0') {
        if (uVar25 < 0xe0) {
          uVar25 = pbVar28[1] & 0x3f | (uVar25 & 0x1f) << 6;
          pbVar24 = pbVar28 + 2;
        }
        else {
          uVar26 = pbVar28[2] & 0x3f | (pbVar28[1] & 0x3f) << 6;
          if (uVar25 < 0xf0) {
            uVar25 = uVar26 | (uVar25 & 0x1f) << 0xc;
            pbVar24 = pbVar28 + 3;
          }
          else {
            uVar25 = pbVar28[3] & 0x3f | uVar26 << 6 | (uVar25 & 7) << 0x12;
            if (uVar25 == 0x110000) goto LAB_021acd20;
            pbVar24 = pbVar28 + 4;
          }
        }
      }
      pbVar28 = pbVar24;
      if ((((uVar25 == 0x2e) || (uVar25 == 0x5f)) || (uVar25 == 0x2d)) ||
         ((0xfffffff5 < uVar25 - 0x3a || (0xffffffe5 < (uVar25 & 0xffffffdf) - 0x5b))))
      goto LAB_021acc30;
      goto LAB_021accfc;
    }
LAB_021acd20:
    if (__n < 3) {
      if (__n == 0) {
        __dest = (void *)0x1;
        goto LAB_021ad034;
      }
      local_70 = auVar63;
      if ((__n != 2) || (local_70 = auVar84, *(short *)__src != 0x2e2e)) goto LAB_021ad018;
      goto LAB_021accfc;
    }
    if (__n < 0x11) {
      uVar27 = __n + 1;
      pbVar28 = __src;
      goto LAB_021acd3c;
    }
    local_60 = &DAT_01e693f8;
    uStack_58 = 1;
    local_70 = auVar85;
    if (__n < 0x42) {
      uVar27 = 0;
      uVar25 = 0;
    }
    else {
      uVar10 = *(undefined8 *)(__src + 0x18);
      uVar9 = *(undefined8 *)(__src + 0x10);
      uVar19 = *(undefined8 *)(__src + 0x28);
      uVar18 = *(undefined8 *)(__src + 0x20);
      uVar14 = *(undefined8 *)(__src + 0x19);
      uVar13 = *(undefined8 *)(__src + 0x11);
      uVar23 = *(undefined8 *)(__src + 0x29);
      uVar22 = *(undefined8 *)(__src + 0x21);
      uVar81 = *(undefined8 *)(__src + 0x38);
      uVar79 = *(undefined8 *)(__src + 0x30);
      uVar82 = *(undefined8 *)(__src + 8);
      uVar80 = *(undefined8 *)__src;
      bVar30 = -((char)uVar9 == '.') & -((char)uVar13 == '.') & DAT_001eda60;
      bVar32 = -((char)((ulong)uVar9 >> 8) == '.') & -((char)((ulong)uVar13 >> 8) == '.') &
               UNK_001eda61;
      bVar34 = -((char)((ulong)uVar9 >> 0x10) == '.') & -((char)((ulong)uVar13 >> 0x10) == '.') &
               UNK_001eda62;
      bVar36 = -((char)((ulong)uVar9 >> 0x18) == '.') & -((char)((ulong)uVar13 >> 0x18) == '.') &
               UNK_001eda63;
      bVar38 = -((char)((ulong)uVar9 >> 0x20) == '.') & -((char)((ulong)uVar13 >> 0x20) == '.') &
               UNK_001eda64;
      bVar40 = -((char)((ulong)uVar9 >> 0x28) == '.') & -((char)((ulong)uVar13 >> 0x28) == '.') &
               UNK_001eda65;
      bVar42 = -((char)((ulong)uVar9 >> 0x30) == '.') & -((char)((ulong)uVar13 >> 0x30) == '.') &
               UNK_001eda66;
      bVar44 = -((char)((ulong)uVar9 >> 0x38) == '.') & -((char)((ulong)uVar13 >> 0x38) == '.') &
               UNK_001eda67;
      bVar46 = -((char)uVar10 == '.') & -((char)uVar14 == '.') & UNK_001eda68;
      bVar48 = -((char)((ulong)uVar10 >> 8) == '.') & -((char)((ulong)uVar14 >> 8) == '.') &
               UNK_001eda69;
      bVar50 = -((char)((ulong)uVar10 >> 0x10) == '.') & -((char)((ulong)uVar14 >> 0x10) == '.') &
               UNK_001eda6a;
      bVar52 = -((char)((ulong)uVar10 >> 0x18) == '.') & -((char)((ulong)uVar14 >> 0x18) == '.') &
               UNK_001eda6b;
      bVar54 = -((char)((ulong)uVar10 >> 0x20) == '.') & -((char)((ulong)uVar14 >> 0x20) == '.') &
               UNK_001eda6c;
      bVar56 = -((char)((ulong)uVar10 >> 0x28) == '.') & -((char)((ulong)uVar14 >> 0x28) == '.') &
               UNK_001eda6d;
      bVar58 = -((char)((ulong)uVar10 >> 0x30) == '.') & -((char)((ulong)uVar14 >> 0x30) == '.') &
               UNK_001eda6e;
      bVar60 = -((char)((ulong)uVar10 >> 0x38) == '.') & -((char)((ulong)uVar14 >> 0x38) == '.') &
               UNK_001eda6f;
      bVar29 = -((char)uVar18 == '.') & -((char)uVar22 == '.') & DAT_001eda60;
      bVar31 = -((char)((ulong)uVar18 >> 8) == '.') & -((char)((ulong)uVar22 >> 8) == '.') &
               UNK_001eda61;
      bVar33 = -((char)((ulong)uVar18 >> 0x10) == '.') & -((char)((ulong)uVar22 >> 0x10) == '.') &
               UNK_001eda62;
      bVar35 = -((char)((ulong)uVar18 >> 0x18) == '.') & -((char)((ulong)uVar22 >> 0x18) == '.') &
               UNK_001eda63;
      bVar37 = -((char)((ulong)uVar18 >> 0x20) == '.') & -((char)((ulong)uVar22 >> 0x20) == '.') &
               UNK_001eda64;
      bVar39 = -((char)((ulong)uVar18 >> 0x28) == '.') & -((char)((ulong)uVar22 >> 0x28) == '.') &
               UNK_001eda65;
      bVar41 = -((char)((ulong)uVar18 >> 0x30) == '.') & -((char)((ulong)uVar22 >> 0x30) == '.') &
               UNK_001eda66;
      bVar43 = -((char)((ulong)uVar18 >> 0x38) == '.') & -((char)((ulong)uVar22 >> 0x38) == '.') &
               UNK_001eda67;
      bVar45 = -((char)uVar19 == '.') & -((char)uVar23 == '.') & UNK_001eda68;
      bVar47 = -((char)((ulong)uVar19 >> 8) == '.') & -((char)((ulong)uVar23 >> 8) == '.') &
               UNK_001eda69;
      bVar49 = -((char)((ulong)uVar19 >> 0x10) == '.') & -((char)((ulong)uVar23 >> 0x10) == '.') &
               UNK_001eda6a;
      bVar51 = -((char)((ulong)uVar19 >> 0x18) == '.') & -((char)((ulong)uVar23 >> 0x18) == '.') &
               UNK_001eda6b;
      bVar53 = -((char)((ulong)uVar19 >> 0x20) == '.') & -((char)((ulong)uVar23 >> 0x20) == '.') &
               UNK_001eda6c;
      bVar55 = -((char)((ulong)uVar19 >> 0x28) == '.') & -((char)((ulong)uVar23 >> 0x28) == '.') &
               UNK_001eda6d;
      bVar57 = -((char)((ulong)uVar19 >> 0x30) == '.') & -((char)((ulong)uVar23 >> 0x30) == '.') &
               UNK_001eda6e;
      bVar59 = -((char)((ulong)uVar19 >> 0x38) == '.') & -((char)((ulong)uVar23 >> 0x38) == '.') &
               UNK_001eda6f;
      bVar61 = -((char)uVar79 == '.') & -(__src[0x31] == 0x2e) & DAT_001eda60;
      bVar64 = -((char)((ulong)uVar79 >> 8) == '.') & -(__src[0x32] == 0x2e) & UNK_001eda61;
      bVar65 = -((char)((ulong)uVar79 >> 0x10) == '.') & -(__src[0x33] == 0x2e) & UNK_001eda62;
      bVar66 = -((char)((ulong)uVar79 >> 0x18) == '.') & -(__src[0x34] == 0x2e) & UNK_001eda63;
      bVar67 = -((char)((ulong)uVar79 >> 0x20) == '.') & -(__src[0x35] == 0x2e) & UNK_001eda64;
      bVar68 = -((char)((ulong)uVar79 >> 0x28) == '.') & -(__src[0x36] == 0x2e) & UNK_001eda65;
      bVar69 = -((char)((ulong)uVar79 >> 0x30) == '.') & -(__src[0x37] == 0x2e) & UNK_001eda66;
      bVar70 = -((char)((ulong)uVar79 >> 0x38) == '.') & -(__src[0x38] == 0x2e) & UNK_001eda67;
      bVar71 = -((char)uVar81 == '.') & -(__src[0x39] == 0x2e) & UNK_001eda68;
      bVar72 = -((char)((ulong)uVar81 >> 8) == '.') & -(__src[0x3a] == 0x2e) & UNK_001eda69;
      bVar73 = -((char)((ulong)uVar81 >> 0x10) == '.') & -(__src[0x3b] == 0x2e) & UNK_001eda6a;
      bVar74 = -((char)((ulong)uVar81 >> 0x18) == '.') & -(__src[0x3c] == 0x2e) & UNK_001eda6b;
      bVar75 = -((char)((ulong)uVar81 >> 0x20) == '.') & -(__src[0x3d] == 0x2e) & UNK_001eda6c;
      bVar76 = -((char)((ulong)uVar81 >> 0x28) == '.') & -(__src[0x3e] == 0x2e) & UNK_001eda6d;
      bVar77 = -((char)((ulong)uVar81 >> 0x30) == '.') & -(__src[0x3f] == 0x2e) & UNK_001eda6e;
      bVar78 = -((char)((ulong)uVar81 >> 0x38) == '.') & -(__src[0x40] == 0x2e) & UNK_001eda6f;
      auVar85[1] = bVar32;
      auVar85[0] = bVar30;
      auVar85[2] = bVar34;
      auVar85[3] = bVar36;
      auVar85[4] = bVar38;
      auVar85[5] = bVar40;
      auVar85[6] = bVar42;
      auVar85[7] = bVar44;
      auVar85[8] = bVar46;
      auVar85[9] = bVar48;
      auVar85[10] = bVar50;
      auVar85[0xb] = bVar52;
      auVar85[0xc] = bVar54;
      auVar85[0xd] = bVar56;
      auVar85[0xe] = bVar58;
      auVar85[0xf] = bVar60;
      auVar11[1] = bVar32;
      auVar11[0] = bVar30;
      auVar11[2] = bVar34;
      auVar11[3] = bVar36;
      auVar11[4] = bVar38;
      auVar11[5] = bVar40;
      auVar11[6] = bVar42;
      auVar11[7] = bVar44;
      auVar11[8] = bVar46;
      auVar11[9] = bVar48;
      auVar11[10] = bVar50;
      auVar11[0xb] = bVar52;
      auVar11[0xc] = bVar54;
      auVar11[0xd] = bVar56;
      auVar11[0xe] = bVar58;
      auVar11[0xf] = bVar60;
      auVar63 = NEON_ext(auVar85,auVar11,8,1);
      auVar15[1] = bVar31;
      auVar15[0] = bVar29;
      auVar15[2] = bVar33;
      auVar15[3] = bVar35;
      auVar15[4] = bVar37;
      auVar15[5] = bVar39;
      auVar15[6] = bVar41;
      auVar15[7] = bVar43;
      auVar15[8] = bVar45;
      auVar15[9] = bVar47;
      auVar15[10] = bVar49;
      auVar15[0xb] = bVar51;
      auVar15[0xc] = bVar53;
      auVar15[0xd] = bVar55;
      auVar15[0xe] = bVar57;
      auVar15[0xf] = bVar59;
      auVar16[1] = bVar31;
      auVar16[0] = bVar29;
      auVar16[2] = bVar33;
      auVar16[3] = bVar35;
      auVar16[4] = bVar37;
      auVar16[5] = bVar39;
      auVar16[6] = bVar41;
      auVar16[7] = bVar43;
      auVar16[8] = bVar45;
      auVar16[9] = bVar47;
      auVar16[10] = bVar49;
      auVar16[0xb] = bVar51;
      auVar16[0xc] = bVar53;
      auVar16[0xd] = bVar55;
      auVar16[0xe] = bVar57;
      auVar16[0xf] = bVar59;
      auVar84 = NEON_ext(auVar15,auVar16,8,1);
      auVar20[1] = bVar64;
      auVar20[0] = bVar61;
      auVar20[2] = bVar65;
      auVar20[3] = bVar66;
      auVar20[4] = bVar67;
      auVar20[5] = bVar68;
      auVar20[6] = bVar69;
      auVar20[7] = bVar70;
      auVar20[8] = bVar71;
      auVar20[9] = bVar72;
      auVar20[10] = bVar73;
      auVar20[0xb] = bVar74;
      auVar20[0xc] = bVar75;
      auVar20[0xd] = bVar76;
      auVar20[0xe] = bVar77;
      auVar20[0xf] = bVar78;
      auVar21[1] = bVar64;
      auVar21[0] = bVar61;
      auVar21[2] = bVar65;
      auVar21[3] = bVar66;
      auVar21[4] = bVar67;
      auVar21[5] = bVar68;
      auVar21[6] = bVar69;
      auVar21[7] = bVar70;
      auVar21[8] = bVar71;
      auVar21[9] = bVar72;
      auVar21[10] = bVar73;
      auVar21[0xb] = bVar74;
      auVar21[0xc] = bVar75;
      auVar21[0xd] = bVar76;
      auVar21[0xe] = bVar77;
      auVar21[0xf] = bVar78;
      auVar85 = NEON_ext(auVar20,auVar21,8,1);
      auVar62[0] = -((char)uVar80 == '.') & -(__src[1] == 0x2e);
      auVar62[1] = -((char)((ulong)uVar80 >> 8) == '.') & -(__src[2] == 0x2e);
      auVar62[2] = -((char)((ulong)uVar80 >> 0x10) == '.') & -(__src[3] == 0x2e);
      auVar62[3] = -((char)((ulong)uVar80 >> 0x18) == '.') & -(__src[4] == 0x2e);
      auVar62[4] = -((char)((ulong)uVar80 >> 0x20) == '.') & -(__src[5] == 0x2e);
      auVar62[5] = -((char)((ulong)uVar80 >> 0x28) == '.') & -(__src[6] == 0x2e);
      auVar62[6] = -((char)((ulong)uVar80 >> 0x30) == '.') & -(__src[7] == 0x2e);
      auVar62[7] = -((char)((ulong)uVar80 >> 0x38) == '.') & -(__src[8] == 0x2e);
      auVar62[8] = -((char)uVar82 == '.') & -(__src[9] == 0x2e);
      auVar62[9] = -((char)((ulong)uVar82 >> 8) == '.') & -(__src[10] == 0x2e);
      auVar62[10] = -((char)((ulong)uVar82 >> 0x10) == '.') & -(__src[0xb] == 0x2e);
      auVar62[0xb] = -((char)((ulong)uVar82 >> 0x18) == '.') & -(__src[0xc] == 0x2e);
      auVar62[0xc] = -((char)((ulong)uVar82 >> 0x20) == '.') & -(__src[0xd] == 0x2e);
      auVar62[0xd] = -((char)((ulong)uVar82 >> 0x28) == '.') & -(__src[0xe] == 0x2e);
      auVar62[0xe] = -((char)((ulong)uVar82 >> 0x30) == '.') & -(__src[0xf] == 0x2e);
      auVar62[0xf] = -((char)((ulong)uVar82 >> 0x38) == '.') & -(__src[0x10] == 0x2e);
      bVar46 = NEON_umaxv(auVar62,1);
      sVar12 = CONCAT11(auVar63[0],bVar30) + CONCAT11(auVar63[1],bVar32) +
               CONCAT11(auVar63[2],bVar34) + CONCAT11(auVar63[3],bVar36) +
               CONCAT11(auVar63[4],bVar38) + CONCAT11(auVar63[5],bVar40) +
               CONCAT11(auVar63[6],bVar42) + CONCAT11(auVar63[7],bVar44);
      sVar83 = CONCAT11(auVar84[0],bVar29) + CONCAT11(auVar84[1],bVar31) +
               CONCAT11(auVar84[2],bVar33) + CONCAT11(auVar84[3],bVar35) +
               CONCAT11(auVar84[4],bVar37) + CONCAT11(auVar84[5],bVar39) +
               CONCAT11(auVar84[6],bVar41) + CONCAT11(auVar84[7],bVar43);
      sVar17 = CONCAT11(auVar85[0],bVar61) + CONCAT11(auVar85[1],bVar64) +
               CONCAT11(auVar85[2],bVar65) + CONCAT11(auVar85[3],bVar66) +
               CONCAT11(auVar85[4],bVar67) + CONCAT11(auVar85[5],bVar68) +
               CONCAT11(auVar85[6],bVar69) + CONCAT11(auVar85[7],bVar70);
      if ((bVar46 & 1) == 0) {
        uVar25 = 0;
      }
      else {
        bVar30 = auVar62[0] & DAT_001eda60;
        bVar32 = auVar62[1] & UNK_001eda61;
        bVar34 = auVar62[2] & UNK_001eda62;
        bVar36 = auVar62[3] & UNK_001eda63;
        bVar38 = auVar62[4] & UNK_001eda64;
        bVar40 = auVar62[5] & UNK_001eda65;
        bVar42 = auVar62[6] & UNK_001eda66;
        bVar44 = auVar62[7] & UNK_001eda67;
        auVar7[1] = bVar32;
        auVar7[0] = bVar30;
        auVar7[2] = bVar34;
        auVar7[3] = bVar36;
        auVar7[4] = bVar38;
        auVar7[5] = bVar40;
        auVar7[6] = bVar42;
        auVar7[7] = bVar44;
        auVar7[8] = auVar62[8] & UNK_001eda68;
        auVar7[9] = auVar62[9] & UNK_001eda69;
        auVar7[10] = auVar62[10] & UNK_001eda6a;
        auVar7[0xb] = auVar62[0xb] & UNK_001eda6b;
        auVar7[0xc] = auVar62[0xc] & UNK_001eda6c;
        auVar7[0xd] = auVar62[0xd] & UNK_001eda6d;
        auVar7[0xe] = auVar62[0xe] & UNK_001eda6e;
        auVar7[0xf] = auVar62[0xf] & UNK_001eda6f;
        auVar8[1] = bVar32;
        auVar8[0] = bVar30;
        auVar8[2] = bVar34;
        auVar8[3] = bVar36;
        auVar8[4] = bVar38;
        auVar8[5] = bVar40;
        auVar8[6] = bVar42;
        auVar8[7] = bVar44;
        auVar8[8] = auVar62[8] & UNK_001eda68;
        auVar8[9] = auVar62[9] & UNK_001eda69;
        auVar8[10] = auVar62[10] & UNK_001eda6a;
        auVar8[0xb] = auVar62[0xb] & UNK_001eda6b;
        auVar8[0xc] = auVar62[0xc] & UNK_001eda6c;
        auVar8[0xd] = auVar62[0xd] & UNK_001eda6d;
        auVar8[0xe] = auVar62[0xe] & UNK_001eda6e;
        auVar8[0xf] = auVar62[0xf] & UNK_001eda6f;
        auVar63 = NEON_ext(auVar7,auVar8,8,1);
        uVar25 = core::str::pattern::simd_contains::___closure__
                           (local_70,0,
                            CONCAT11(auVar63[0],bVar30) + CONCAT11(auVar63[1],bVar32) +
                            CONCAT11(auVar63[2],bVar34) + CONCAT11(auVar63[3],bVar36) +
                            CONCAT11(auVar63[4],bVar38) + CONCAT11(auVar63[5],bVar40) +
                            CONCAT11(auVar63[6],bVar42) + CONCAT11(auVar63[7],bVar44),0);
      }
      if (sVar12 != 0) {
        uVar26 = core::str::pattern::simd_contains::___closure__(local_70,0x10,sVar12,uVar25);
        uVar25 = uVar25 | uVar26;
      }
      if (sVar83 != 0) {
        uVar26 = core::str::pattern::simd_contains::___closure__(local_70,0x20,sVar83,uVar25);
        uVar25 = uVar25 | uVar26;
      }
      if (sVar17 != 0) {
        uVar26 = core::str::pattern::simd_contains::___closure__(local_70,0x30,sVar17,uVar25);
        uVar25 = uVar25 | uVar26;
      }
      uVar27 = 0x40;
      if ((uVar25 & 1) != 0) goto LAB_021acfe8;
    }
    bVar60 = UNK_001eda6f;
    bVar58 = UNK_001eda6e;
    bVar56 = UNK_001eda6d;
    bVar54 = UNK_001eda6c;
    bVar52 = UNK_001eda6b;
    bVar50 = UNK_001eda6a;
    bVar48 = UNK_001eda69;
    bVar46 = UNK_001eda68;
    bVar44 = UNK_001eda67;
    bVar42 = UNK_001eda66;
    bVar40 = UNK_001eda65;
    bVar38 = UNK_001eda64;
    bVar36 = UNK_001eda63;
    bVar34 = UNK_001eda62;
    bVar32 = UNK_001eda61;
    bVar30 = DAT_001eda60;
    if ((uVar27 | 0x11) < __n) {
      do {
        pbVar28 = __src + uVar27;
        uVar10 = *(undefined8 *)(pbVar28 + 8);
        uVar9 = *(undefined8 *)pbVar28;
        bVar29 = -((char)uVar9 == '.') & -(pbVar28[1] == 0x2e);
        bVar31 = -((char)((ulong)uVar9 >> 8) == '.') & -(pbVar28[2] == 0x2e);
        bVar33 = -((char)((ulong)uVar9 >> 0x10) == '.') & -(pbVar28[3] == 0x2e);
        bVar35 = -((char)((ulong)uVar9 >> 0x18) == '.') & -(pbVar28[4] == 0x2e);
        bVar37 = -((char)((ulong)uVar9 >> 0x20) == '.') & -(pbVar28[5] == 0x2e);
        bVar39 = -((char)((ulong)uVar9 >> 0x28) == '.') & -(pbVar28[6] == 0x2e);
        bVar41 = -((char)((ulong)uVar9 >> 0x30) == '.') & -(pbVar28[7] == 0x2e);
        bVar43 = -((char)((ulong)uVar9 >> 0x38) == '.') & -(pbVar28[8] == 0x2e);
        bVar45 = -((char)uVar10 == '.') & -(pbVar28[9] == 0x2e);
        bVar47 = -((char)((ulong)uVar10 >> 8) == '.') & -(pbVar28[10] == 0x2e);
        bVar49 = -((char)((ulong)uVar10 >> 0x10) == '.') & -(pbVar28[0xb] == 0x2e);
        bVar51 = -((char)((ulong)uVar10 >> 0x18) == '.') & -(pbVar28[0xc] == 0x2e);
        bVar53 = -((char)((ulong)uVar10 >> 0x20) == '.') & -(pbVar28[0xd] == 0x2e);
        bVar55 = -((char)((ulong)uVar10 >> 0x28) == '.') & -(pbVar28[0xe] == 0x2e);
        bVar57 = -((char)((ulong)uVar10 >> 0x30) == '.') & -(pbVar28[0xf] == 0x2e);
        bVar59 = -((char)((ulong)uVar10 >> 0x38) == '.') & -(pbVar28[0x10] == 0x2e);
        auVar1[1] = bVar31;
        auVar1[0] = bVar29;
        auVar1[2] = bVar33;
        auVar1[3] = bVar35;
        auVar1[4] = bVar37;
        auVar1[5] = bVar39;
        auVar1[6] = bVar41;
        auVar1[7] = bVar43;
        auVar1[8] = bVar45;
        auVar1[9] = bVar47;
        auVar1[10] = bVar49;
        auVar1[0xb] = bVar51;
        auVar1[0xc] = bVar53;
        auVar1[0xd] = bVar55;
        auVar1[0xe] = bVar57;
        auVar1[0xf] = bVar59;
        bVar61 = NEON_umaxv(auVar1,1);
        if ((bVar61 & 1) == 0) {
          uVar25 = 0;
        }
        else {
          bVar29 = bVar29 & bVar30;
          bVar31 = bVar31 & bVar32;
          bVar33 = bVar33 & bVar34;
          bVar35 = bVar35 & bVar36;
          bVar37 = bVar37 & bVar38;
          bVar39 = bVar39 & bVar40;
          bVar41 = bVar41 & bVar42;
          bVar43 = bVar43 & bVar44;
          bVar45 = bVar45 & bVar46;
          bVar47 = bVar47 & bVar48;
          bVar49 = bVar49 & bVar50;
          bVar51 = bVar51 & bVar52;
          bVar53 = bVar53 & bVar54;
          bVar55 = bVar55 & bVar56;
          bVar57 = bVar57 & bVar58;
          bVar59 = bVar59 & bVar60;
          auVar5[1] = bVar31;
          auVar5[0] = bVar29;
          auVar5[2] = bVar33;
          auVar5[3] = bVar35;
          auVar5[4] = bVar37;
          auVar5[5] = bVar39;
          auVar5[6] = bVar41;
          auVar5[7] = bVar43;
          auVar5[8] = bVar45;
          auVar5[9] = bVar47;
          auVar5[10] = bVar49;
          auVar5[0xb] = bVar51;
          auVar5[0xc] = bVar53;
          auVar5[0xd] = bVar55;
          auVar5[0xe] = bVar57;
          auVar5[0xf] = bVar59;
          auVar6[1] = bVar31;
          auVar6[0] = bVar29;
          auVar6[2] = bVar33;
          auVar6[3] = bVar35;
          auVar6[4] = bVar37;
          auVar6[5] = bVar39;
          auVar6[6] = bVar41;
          auVar6[7] = bVar43;
          auVar6[8] = bVar45;
          auVar6[9] = bVar47;
          auVar6[10] = bVar49;
          auVar6[0xb] = bVar51;
          auVar6[0xc] = bVar53;
          auVar6[0xd] = bVar55;
          auVar6[0xe] = bVar57;
          auVar6[0xf] = bVar59;
          auVar63 = NEON_ext(auVar5,auVar6,8,1);
          uVar25 = core::str::pattern::simd_contains::___closure__
                             (local_70,uVar27,
                              CONCAT11(auVar63[0],bVar29) + CONCAT11(auVar63[1],bVar31) +
                              CONCAT11(auVar63[2],bVar33) + CONCAT11(auVar63[3],bVar35) +
                              CONCAT11(auVar63[4],bVar37) + CONCAT11(auVar63[5],bVar39) +
                              CONCAT11(auVar63[6],bVar41) + CONCAT11(auVar63[7],bVar43),0);
        }
      } while ((uVar27 + 0x21 < __n) && (uVar27 = uVar27 + 0x10, (uVar25 & 1) == 0));
    }
LAB_021acfe8:
    pbVar28 = __src + (__n - 0x11);
    uVar10 = *(undefined8 *)(pbVar28 + 9);
    uVar9 = *(undefined8 *)(pbVar28 + 1);
    bVar30 = -(*pbVar28 == 0x2e) & -((char)uVar9 == '.');
    bVar32 = -(pbVar28[1] == 0x2e) & -((char)((ulong)uVar9 >> 8) == '.');
    bVar34 = -(pbVar28[2] == 0x2e) & -((char)((ulong)uVar9 >> 0x10) == '.');
    bVar36 = -(pbVar28[3] == 0x2e) & -((char)((ulong)uVar9 >> 0x18) == '.');
    bVar38 = -(pbVar28[4] == 0x2e) & -((char)((ulong)uVar9 >> 0x20) == '.');
    bVar40 = -(pbVar28[5] == 0x2e) & -((char)((ulong)uVar9 >> 0x28) == '.');
    bVar42 = -(pbVar28[6] == 0x2e) & -((char)((ulong)uVar9 >> 0x30) == '.');
    bVar44 = -(pbVar28[7] == 0x2e) & -((char)((ulong)uVar9 >> 0x38) == '.');
    bVar46 = -(pbVar28[8] == 0x2e) & -((char)uVar10 == '.');
    bVar48 = -(pbVar28[9] == 0x2e) & -((char)((ulong)uVar10 >> 8) == '.');
    bVar50 = -(pbVar28[10] == 0x2e) & -((char)((ulong)uVar10 >> 0x10) == '.');
    bVar52 = -(pbVar28[0xb] == 0x2e) & -((char)((ulong)uVar10 >> 0x18) == '.');
    bVar54 = -(pbVar28[0xc] == 0x2e) & -((char)((ulong)uVar10 >> 0x20) == '.');
    bVar56 = -(pbVar28[0xd] == 0x2e) & -((char)((ulong)uVar10 >> 0x28) == '.');
    bVar58 = -(pbVar28[0xe] == 0x2e) & -((char)((ulong)uVar10 >> 0x30) == '.');
    bVar60 = -(pbVar28[0xf] == 0x2e) & -((char)((ulong)uVar10 >> 0x38) == '.');
    auVar2[1] = bVar32;
    auVar2[0] = bVar30;
    auVar2[2] = bVar34;
    auVar2[3] = bVar36;
    auVar2[4] = bVar38;
    auVar2[5] = bVar40;
    auVar2[6] = bVar42;
    auVar2[7] = bVar44;
    auVar2[8] = bVar46;
    auVar2[9] = bVar48;
    auVar2[10] = bVar50;
    auVar2[0xb] = bVar52;
    auVar2[0xc] = bVar54;
    auVar2[0xd] = bVar56;
    auVar2[0xe] = bVar58;
    auVar2[0xf] = bVar60;
    bVar29 = NEON_umaxv(auVar2,1);
    if ((bVar29 & 1) != 0) {
      bVar30 = bVar30 & DAT_001eda60;
      bVar32 = bVar32 & UNK_001eda61;
      bVar34 = bVar34 & UNK_001eda62;
      bVar36 = bVar36 & UNK_001eda63;
      bVar38 = bVar38 & UNK_001eda64;
      bVar40 = bVar40 & UNK_001eda65;
      bVar42 = bVar42 & UNK_001eda66;
      bVar44 = bVar44 & UNK_001eda67;
      bVar46 = bVar46 & UNK_001eda68;
      bVar48 = bVar48 & UNK_001eda69;
      bVar50 = bVar50 & UNK_001eda6a;
      bVar52 = bVar52 & UNK_001eda6b;
      bVar54 = bVar54 & UNK_001eda6c;
      bVar56 = bVar56 & UNK_001eda6d;
      bVar58 = bVar58 & UNK_001eda6e;
      bVar60 = bVar60 & UNK_001eda6f;
      auVar3[1] = bVar32;
      auVar3[0] = bVar30;
      auVar3[2] = bVar34;
      auVar3[3] = bVar36;
      auVar3[4] = bVar38;
      auVar3[5] = bVar40;
      auVar3[6] = bVar42;
      auVar3[7] = bVar44;
      auVar3[8] = bVar46;
      auVar3[9] = bVar48;
      auVar3[10] = bVar50;
      auVar3[0xb] = bVar52;
      auVar3[0xc] = bVar54;
      auVar3[0xd] = bVar56;
      auVar3[0xe] = bVar58;
      auVar3[0xf] = bVar60;
      auVar4[1] = bVar32;
      auVar4[0] = bVar30;
      auVar4[2] = bVar34;
      auVar4[3] = bVar36;
      auVar4[4] = bVar38;
      auVar4[5] = bVar40;
      auVar4[6] = bVar42;
      auVar4[7] = bVar44;
      auVar4[8] = bVar46;
      auVar4[9] = bVar48;
      auVar4[10] = bVar50;
      auVar4[0xb] = bVar52;
      auVar4[0xc] = bVar54;
      auVar4[0xd] = bVar56;
      auVar4[0xe] = bVar58;
      auVar4[0xf] = bVar60;
      auVar63 = NEON_ext(auVar3,auVar4,8,1);
      uVar26 = core::str::pattern::simd_contains::___closure__
                         (local_70,__n - 0x11,
                          CONCAT11(auVar63[0],bVar30) + CONCAT11(auVar63[1],bVar32) +
                          CONCAT11(auVar63[2],bVar34) + CONCAT11(auVar63[3],bVar36) +
                          CONCAT11(auVar63[4],bVar38) + CONCAT11(auVar63[5],bVar40) +
                          CONCAT11(auVar63[6],bVar42) + CONCAT11(auVar63[7],bVar44),uVar25);
      uVar25 = uVar25 | uVar26;
    }
    if ((uVar25 & 1) == 0) goto LAB_021ad018;
  }
LAB_021accfc:
  *param_1 = 0x8000000000000000;
  return;
  while (uVar27 = uVar27 - 1, pbVar28 = pbVar28 + 1, 2 < uVar27) {
LAB_021acd3c:
    if (*(short *)pbVar28 == 0x2e2e) goto LAB_021accfc;
  }
LAB_021ad018:
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  __dest = (void *)__rustc::__rust_alloc(__n,1);
  if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,__n);
  }
LAB_021ad034:
  memcpy(__dest,__src,__n);
  *param_1 = __n;
  param_1[1] = (ulong)__dest;
  param_1[2] = __n;
  return;
}


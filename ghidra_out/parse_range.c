/* parse_range @ 02184914 size=784 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::protocol::parse_range */

void __rustcall
umiguri_lib::protocol::parse_range
          (long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  char *pcVar5;
  long lVar7;
  long extraout_x1;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  long local_88;
  long local_80;
  long lStack_78;
  char *local_70;
  ulong local_68;
  undefined8 local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined1 local_48;
  int *piVar6;
  
  auVar14 = core::str::_<impl_str>::trim_matches();
  piVar6 = auVar14._0_8_;
  uVar10 = auVar14._8_8_ - 6;
  if ((5 < auVar14._8_8_) && (*piVar6 == 0x65747962 && (short)piVar6[1] == 0x3d73)) {
    pcVar1 = (char *)((long)piVar6 + 6);
    uVar13 = uVar10;
    pcVar5 = pcVar1;
    if (uVar10 < 0x10) {
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        if (*pcVar5 == ',') goto LAB_02184960;
        pcVar5 = pcVar5 + 1;
      }
    }
    else {
      lVar12 = core::slice::memchr::memchr_aligned(0x2c,pcVar1,uVar10);
      if (lVar12 == 1) goto LAB_02184960;
    }
    local_60 = 0;
    local_48 = 1;
    local_50 = 0x2d0000002d;
    local_70 = pcVar1;
    local_68 = uVar10;
    uStack_58 = uVar10;
    <core::str::pattern::CharSearcher_as_core::str::pattern::Searcher>::next_match
              (&local_88,&local_70);
    if (local_88 == 1) {
      lVar12 = uVar10 - lStack_78;
      if (local_80 == 0) {
        auVar14 = core::str::_<impl_str>::trim_matches(pcVar1 + lStack_78,lVar12);
        lVar12 = auVar14._8_8_;
        pbVar11 = auVar14._0_8_;
        lVar9 = lVar12;
        if (lVar12 == 0) goto LAB_02184964;
        if (lVar12 == 1) {
          bVar2 = *pbVar11;
          lVar9 = 0;
          if ((bVar2 == 0x2b) || (bVar2 == 0x2d)) goto LAB_02184964;
        }
        else {
          bVar2 = *pbVar11;
        }
        if (bVar2 == 0x2b) {
          pbVar11 = pbVar11 + 1;
        }
        uVar10 = lVar12 - (ulong)(bVar2 == 0x2b);
        if (0x10 < uVar10) {
          uVar13 = 0;
          do {
            if (uVar10 == 0) goto LAB_02184ba0;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = uVar13;
            if (SUB168(auVar14 * ZEXT816(10),8) != 0) goto LAB_02184960;
            uVar8 = uVar13 * 10;
            uVar3 = *pbVar11 - 0x30;
            uVar13 = uVar8 + uVar3;
            lVar9 = 0;
          } while ((uVar3 < 10) &&
                  (uVar10 = uVar10 - 1, pbVar11 = pbVar11 + 1, !CARRY8(uVar8,(ulong)uVar3)));
          goto LAB_02184964;
        }
        if (uVar10 != 0) {
          uVar13 = 0;
          do {
            if (9 < *pbVar11 - 0x30) goto LAB_02184960;
            uVar10 = uVar10 - 1;
            uVar13 = uVar13 * 10 + (ulong)(*pbVar11 - 0x30);
            pbVar11 = pbVar11 + 1;
          } while (uVar10 != 0);
LAB_02184ba0:
          lVar9 = 0;
          if ((param_4 != 0) && (uVar13 != 0)) {
            lVar12 = 0;
            if (uVar13 <= param_4) {
              lVar12 = param_4 - uVar13;
            }
            param_1[1] = lVar12;
            param_1[2] = param_4 - 1;
            lVar9 = 1;
          }
          goto LAB_02184964;
        }
      }
      else {
        auVar14 = core::str::_<impl_str>::trim_matches(pcVar1);
        lVar7 = auVar14._8_8_;
        pbVar11 = auVar14._0_8_;
        lVar9 = lVar7;
        if (lVar7 == 0) goto LAB_02184964;
        if (lVar7 == 1) {
          bVar2 = *pbVar11;
          lVar9 = 0;
          if ((bVar2 == 0x2b) || (bVar2 == 0x2d)) goto LAB_02184964;
        }
        else {
          bVar2 = *pbVar11;
        }
        if (bVar2 == 0x2b) {
          pbVar11 = pbVar11 + 1;
        }
        uVar10 = lVar7 - (ulong)(bVar2 == 0x2b);
        if (0x10 < uVar10) {
          uVar13 = 0;
          do {
            if (uVar10 == 0) goto LAB_02184ab8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = uVar13;
            if (SUB168(auVar4 * ZEXT816(10),8) != 0) goto LAB_02184960;
            uVar8 = uVar13 * 10;
            uVar3 = *pbVar11 - 0x30;
            uVar13 = uVar8 + uVar3;
            lVar9 = 0;
          } while ((uVar3 < 10) &&
                  (uVar10 = uVar10 - 1, pbVar11 = pbVar11 + 1, !CARRY8(uVar8,(ulong)uVar3)));
          goto LAB_02184964;
        }
        uVar13 = 0;
        for (; uVar10 != 0; uVar10 = uVar10 - 1) {
          if (9 < *pbVar11 - 0x30) goto LAB_02184960;
          uVar13 = uVar13 * 10 + (ulong)(*pbVar11 - 0x30);
          pbVar11 = pbVar11 + 1;
        }
LAB_02184ab8:
        if (uVar13 < param_4) {
          core::str::_<impl_str>::trim_matches(pcVar1 + lStack_78,lVar12);
          if (extraout_x1 == 0) {
            uVar10 = param_4 - 1;
          }
          else {
            auVar14 = core::str::_<impl_str>::trim_matches(pcVar1 + lStack_78,lVar12);
            <core::num::[D]::u64>::from_ascii_radix(&local_70,auVar14._0_8_,auVar14._8_8_);
            if (((ulong)local_70 & 1) != 0) goto LAB_02184960;
            uVar10 = param_4 - 1;
            if (local_68 <= param_4 - 1) {
              uVar10 = local_68;
            }
          }
          if (uVar13 <= uVar10) {
            param_1[1] = uVar13;
            param_1[2] = uVar10;
            lVar9 = 1;
            goto LAB_02184964;
          }
        }
      }
    }
  }
LAB_02184960:
  lVar9 = 0;
LAB_02184964:
  *param_1 = lVar9;
  return;
}


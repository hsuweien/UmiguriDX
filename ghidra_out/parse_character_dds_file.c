/* parse_character_dds_file @ 021ba8cc size=480 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::parse_character_dds_file */

undefined1  [16] __rustcall
umiguri_lib::option::parse_character_dds_file(int *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int *piVar6;
  undefined4 uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint local_68 [2];
  long local_60;
  long local_58;
  byte *local_50;
  long lStack_48;
  undefined8 local_40;
  long lStack_38;
  undefined8 local_30;
  undefined1 local_28;
  
  if ((param_2 < 4) || (*param_1 != 0x5f736464)) {
    auVar11._8_8_ = 3;
    auVar11._0_8_ = param_1;
    return auVar11;
  }
  lVar4 = param_2 - 8;
  piVar6 = param_1;
  if ((7 < param_2) &&
     (pbVar1 = (byte *)(param_1 + 1), *(int *)(pbVar1 + (param_2 - 8)) == 0x7364642e)) {
    local_40 = 0;
    local_28 = 1;
    local_30 = 0x5f0000005f;
    local_50 = pbVar1;
    lStack_48 = lVar4;
    lStack_38 = lVar4;
    piVar6 = (int *)<core::str::pattern::CharSearcher_as_core::str::pattern::Searcher>::next_match
                              (local_68,&local_50);
    if (((local_68[0] & 1) != 0) && (local_60 != 0)) {
      if (local_60 == 1) {
        bVar2 = *pbVar1;
        if (bVar2 == 0x2b) {
LAB_021baa74:
          auVar14._8_8_ = 3;
          auVar14._0_8_ = piVar6;
          return auVar14;
        }
        if (bVar2 == 0x2d) goto LAB_021baa64;
      }
      else {
        bVar2 = *pbVar1;
      }
      uVar8 = local_60 - (ulong)(bVar2 == 0x2b);
      pbVar9 = pbVar1;
      if (bVar2 == 0x2b) {
        pbVar9 = (byte *)((long)param_1 + 5);
      }
      if (uVar8 < 0x11) {
        piVar6 = (int *)0x0;
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          if (9 < *pbVar9 - 0x30) goto LAB_021baa64;
          piVar6 = (int *)((long)piVar6 * 10 + (ulong)(*pbVar9 - 0x30));
          pbVar9 = pbVar9 + 1;
        }
LAB_021ba9c8:
        if (lVar4 - local_58 == 2) {
          if (*(short *)(pbVar1 + local_58) == 0x6d73) {
            auVar15._8_8_ = 0;
            auVar15._0_8_ = piVar6;
            return auVar15;
          }
          if (*(short *)(pbVar1 + local_58) != 0x646d) {
            uVar7 = 2;
            if (*(short *)(pbVar1 + local_58) != 0x676c) {
              uVar7 = 3;
            }
            auVar12._8_4_ = uVar7;
            auVar12._0_8_ = piVar6;
            auVar12._12_4_ = 0;
            return auVar12;
          }
          auVar16._8_8_ = 1;
          auVar16._0_8_ = piVar6;
          return auVar16;
        }
      }
      else {
        piVar6 = (int *)0x0;
        do {
          if (uVar8 == 0) goto LAB_021ba9c8;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = piVar6;
          if (SUB168(auVar5 * ZEXT816(10),8) != 0) break;
          uVar10 = (long)piVar6 * 10;
          uVar3 = *pbVar9 - 0x30;
          piVar6 = (int *)(uVar10 + uVar3);
          if (9 < uVar3) goto LAB_021baa74;
          uVar8 = uVar8 - 1;
          pbVar9 = pbVar9 + 1;
        } while (!CARRY8(uVar10,(ulong)uVar3));
      }
    }
  }
LAB_021baa64:
  auVar13._8_8_ = 3;
  auVar13._0_8_ = piVar6;
  return auVar13;
}


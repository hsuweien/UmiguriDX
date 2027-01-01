/* int @ 020e68bc size=976 */

/* WARNING: Removing unreachable block (ram,0x020e6c68) */
/* WARNING: Removing unreachable block (ram,0x020e6c80) */
/* WARNING: Removing unreachable block (ram,0x020e6c50) */
/* WARNING: Removing unreachable block (ram,0x020e693c) */
/* WARNING: Removing unreachable block (ram,0x020e6ad8) */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::int */

int __rustcall umiguri_lib::option::c2s::int(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  long in_x9;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined1 auVar18 [16];
  
  if (param_3 < param_2) {
    plVar1 = (long *)(param_1 + param_3 * 0x10);
    lVar9 = *plVar1;
    in_x9 = plVar1[1];
  }
  else {
    lVar9 = 0;
  }
  lVar3 = 0;
  if (in_x9 != 0) {
    lVar3 = lVar9;
  }
  if (lVar3 == 0) {
    lVar3 = 1;
    in_x9 = 0;
  }
  auVar18 = core::str::_<impl_str>::trim_start_matches(lVar3,in_x9);
  pbVar16 = auVar18._8_8_;
  pbVar7 = auVar18._0_8_;
  if (pbVar16 == (byte *)0x0) {
    return 0;
  }
  pbVar10 = pbVar7 + 1;
  bVar4 = *pbVar7;
  uVar2 = (uint)bVar4;
  if ((char)bVar4 < '\0') {
    if (uVar2 < 0xe0) {
      uVar15 = pbVar7[1] & 0x3f | (uVar2 & 0x1f) << 6;
      pbVar13 = pbVar7 + 2;
    }
    else {
      uVar15 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f) << 6;
      if (uVar2 < 0xf0) {
        uVar15 = uVar15 | (uVar2 & 0x1f) << 0xc;
        pbVar13 = pbVar7 + 3;
      }
      else {
        uVar15 = pbVar7[3] & 0x3f | uVar15 << 6 | (uVar2 & 7) << 0x12;
        pbVar13 = pbVar7 + 4;
      }
    }
  }
  else {
    uVar15 = (uint)bVar4;
    pbVar13 = pbVar10;
  }
  if (((9 < uVar15 - 0x30) && (uVar15 != 0x2d)) && (uVar15 != 0x2b)) {
    return 0;
  }
  if (pbVar13 == pbVar7 + (long)pbVar16) {
    pbVar8 = (byte *)0x1;
    bVar6 = pbVar16 == (byte *)0x1;
    if (pbVar16 < (byte *)0x2) goto LAB_020e6af0;
  }
  else {
    pbVar17 = pbVar13 + -(long)pbVar7;
    pbVar8 = (byte *)0x1;
    do {
      pbVar14 = pbVar13 + 1;
      uVar15 = (uint)*pbVar13;
      if ((char)*pbVar13 < '\0') {
        if (uVar15 < 0xe0) {
          uVar15 = pbVar13[1] & 0x3f | (uVar15 & 0x1f) << 6;
          pbVar14 = pbVar13 + 2;
        }
        else {
          uVar5 = pbVar13[2] & 0x3f | (pbVar13[1] & 0x3f) << 6;
          if (uVar15 < 0xf0) {
            uVar15 = uVar5 | (uVar15 & 0x1f) << 0xc;
            pbVar14 = pbVar13 + 3;
          }
          else {
            uVar15 = pbVar13[3] & 0x3f | uVar5 << 6 | (uVar15 & 7) << 0x12;
            pbVar14 = pbVar13 + 4;
          }
        }
      }
      if ((9 < uVar15 - 0x30) &&
         ((pbVar17 != (byte *)0x0 || ((uVar15 != 0x2d && (uVar15 != 0x2b)))))) break;
      pbVar8 = pbVar17 + 1;
      pbVar17 = pbVar14 + ((long)pbVar17 - (long)pbVar13);
      pbVar13 = pbVar14;
    } while (pbVar14 != pbVar7 + (long)pbVar16);
    if (pbVar8 == (byte *)0x0) {
      return 0;
    }
    bVar6 = pbVar8 == pbVar16;
    if (pbVar16 <= pbVar8) {
LAB_020e6af0:
      if (!bVar6) goto LAB_020e6abc;
      goto LAB_020e6af4;
    }
  }
  if ((char)pbVar7[(long)pbVar8] + 0x40 < 0 != SCARRY4((int)(char)pbVar7[(long)pbVar8],0x40)) {
LAB_020e6abc:
                    /* WARNING: Subroutine does not return */
    core::str::slice_error_fail(pbVar7,pbVar16,0,pbVar8,&PTR_s_src_option_c2s_rs_0243a2d8);
  }
LAB_020e6af4:
  pbVar16 = pbVar8 + -1;
  if (pbVar16 == (byte *)0x0) {
    if ((uVar2 == 0x2b) || (uVar2 == 0x2d)) {
      return 0;
    }
    pbVar8 = (byte *)0x1;
  }
  else {
    if (uVar2 == 0x2d) {
      if (pbVar8 <= &DAT_00000008) {
        iVar11 = 0;
        do {
          if (9 < *pbVar10 - 0x30) {
            return 0;
          }
          iVar11 = iVar11 * 10 - (*pbVar10 - 0x30);
          pbVar16 = pbVar16 + -1;
          pbVar10 = pbVar10 + 1;
        } while (pbVar16 != (byte *)0x0);
        return iVar11;
      }
      iVar11 = 0;
      do {
        iVar12 = (int)((long)iVar11 * 10);
        if ((long)iVar11 * 10 - (long)iVar12 != 0) {
          return 0;
        }
        uVar2 = *pbVar10 - 0x30;
        if (9 < uVar2) {
          return 0;
        }
        iVar11 = iVar12 - uVar2;
        if (SBORROW4(iVar12,uVar2)) {
          return 0;
        }
        pbVar16 = pbVar16 + -1;
        pbVar10 = pbVar10 + 1;
      } while (pbVar16 != (byte *)0x0);
      return iVar11;
    }
    if (uVar2 == 0x2b) {
      pbVar7 = pbVar10;
      pbVar8 = pbVar16;
    }
    if (&DAT_00000007 < pbVar8) {
      iVar11 = 0;
      do {
        iVar12 = (int)((long)iVar11 * 10);
        if ((long)iVar11 * 10 - (long)iVar12 != 0) {
          return 0;
        }
        uVar2 = *pbVar7 - 0x30;
        if (9 < uVar2) {
          return 0;
        }
        iVar11 = iVar12 + uVar2;
        if (SCARRY4(iVar12,uVar2)) {
          return 0;
        }
        pbVar8 = pbVar8 + -1;
        pbVar7 = pbVar7 + 1;
      } while (pbVar8 != (byte *)0x0);
      return iVar11;
    }
  }
  iVar11 = 0;
  do {
    if (9 < *pbVar7 - 0x30) {
      return 0;
    }
    iVar11 = (*pbVar7 - 0x30) + iVar11 * 10;
    pbVar8 = pbVar8 + -1;
    pbVar7 = pbVar7 + 1;
  } while (pbVar8 != (byte *)0x0);
  return iVar11;
}


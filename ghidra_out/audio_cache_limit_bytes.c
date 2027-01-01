/* audio_cache_limit_bytes @ 021b8c80 size=492 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio_cache_limit_bytes */

long __rustcall umiguri_lib::option::audio_cache_limit_bytes(void)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  byte *extraout_x9;
  byte *extraout_x9_00;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *extraout_x9_01;
  long lVar9;
  ulong uVar10;
  byte *unaff_x20;
  long local_40;
  long local_38;
  byte *local_30;
  long lStack_28;
  
  std::env::_var(&local_40,&DAT_01e6957c,0x1d);
  pbVar7 = extraout_x9;
  if (local_40 == 1) {
    if ((local_38 != -0x8000000000000000) && (local_38 != 0)) {
      __rustc::__rust_dealloc(local_30,local_38,1);
      pbVar7 = extraout_x9_00;
    }
  }
  else if (local_38 != -0x8000000000000000) {
    if (lStack_28 == 0) {
      bVar5 = false;
      pbVar7 = extraout_x9;
    }
    else {
      pbVar8 = local_30;
      if (lStack_28 == 1) {
        bVar2 = *local_30;
        bVar5 = false;
        pbVar7 = (byte *)(ulong)bVar2;
        if ((bVar2 != 0x2b) && (bVar2 != 0x2d)) {
          uVar6 = (ulong)(bVar2 != 0x2b);
          if (bVar2 == 0x2b) {
            pbVar8 = local_30 + 1;
          }
          if (0x10 < uVar6) goto LAB_021b8de8;
LAB_021b8d88:
          unaff_x20 = (byte *)0x0;
          if (uVar6 == 0) {
            bVar5 = true;
            pbVar7 = pbVar8;
          }
          else {
            do {
              pbVar7 = pbVar8 + 1;
              uVar3 = *pbVar8 - 0x30;
              bVar5 = uVar3 < 10;
              if (9 < uVar3) break;
              uVar6 = uVar6 - 1;
              unaff_x20 = (byte *)((long)unaff_x20 * 10 + (ulong)uVar3);
              pbVar8 = pbVar7;
            } while (uVar6 != 0);
          }
        }
      }
      else {
        uVar6 = lStack_28 - (ulong)(*local_30 == 0x2b);
        if (*local_30 == 0x2b) {
          pbVar8 = local_30 + 1;
        }
        if (uVar6 < 0x11) goto LAB_021b8d88;
LAB_021b8de8:
        unaff_x20 = (byte *)0x0;
        while ((bVar5 = uVar6 == 0, pbVar7 = pbVar8, uVar6 != 0 &&
               (auVar4._8_8_ = 0, auVar4._0_8_ = unaff_x20, SUB168(auVar4 * ZEXT816(10),8) == 0))) {
          pbVar7 = pbVar8 + 1;
          uVar10 = (long)unaff_x20 * 10;
          uVar3 = *pbVar8 - 0x30;
          unaff_x20 = (byte *)(uVar10 + uVar3);
          if ((9 < uVar3) || (uVar6 = uVar6 - 1, pbVar8 = pbVar7, CARRY8(uVar10,(ulong)uVar3)))
          break;
        }
      }
    }
    if (local_38 != 0) {
      __rustc::__rust_dealloc(local_30,local_38,1);
      pbVar7 = extraout_x9_01;
    }
    goto LAB_021b8ce8;
  }
  bVar5 = false;
LAB_021b8ce8:
  bVar1 = (int)DAT_02495d70 != 0;
  pbVar8 = AUDIO_CACHE_LIMIT_MB;
  if (bVar1) {
    pbVar8 = pbVar7;
  }
  if (!bVar5) {
    unaff_x20 = pbVar8;
  }
  lVar9 = (long)unaff_x20 << 0x14;
  if (!bVar5 && (bVar1 || AUDIO_CACHE_LIMIT_MB == (byte *)0x0)) {
    lVar9 = 0x10000000;
  }
  else if ((ulong)unaff_x20 >> 0x2c != 0) {
    return -1;
  }
  return lVar9;
}


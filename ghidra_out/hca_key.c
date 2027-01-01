/* hca_key @ 021bcc5c size=616 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::hca_key */

undefined1  [16] __rustcall umiguri_lib::option::hca_key(void)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint local_50 [2];
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  std::env::_var(local_50,&DAT_01e695a3,0xf);
  if ((local_50[0] & 1) == 0) {
                    /* try { // try from 021bccc0 to 021bce83 has its CatchHandler @ 021bcec4 */
    auVar8 = core::str::_<impl_str>::trim_matches(local_40,local_38);
    uVar3 = auVar8._8_8_;
    pbVar4 = auVar8._0_8_;
    if ((uVar3 < 2) || (*(short *)pbVar4 != 0x7830)) {
      if (uVar3 != 0) {
        if (uVar3 == 1) {
          bVar1 = *pbVar4;
          if ((bVar1 != 0x2b) && (bVar1 != 0x2d)) {
            uVar3 = (ulong)(bVar1 != 0x2b);
            if (bVar1 == 0x2b) {
              pbVar4 = pbVar4 + 1;
            }
            if (0x10 < uVar3) goto LAB_021bcd64;
LAB_021bcd18:
            uVar7 = 0;
            for (; uVar3 != 0; uVar3 = uVar3 - 1) {
              if (9 < *pbVar4 - 0x30) goto LAB_021bce74;
              uVar7 = uVar7 * 10 + (ulong)(*pbVar4 - 0x30);
              pbVar4 = pbVar4 + 1;
            }
            goto joined_r0x021bce28;
          }
        }
        else {
          bVar1 = *pbVar4;
          if (bVar1 == 0x2b) {
            pbVar4 = pbVar4 + 1;
          }
          uVar3 = uVar3 - (bVar1 == 0x2b);
          if (uVar3 < 0x11) goto LAB_021bcd18;
LAB_021bcd64:
          uVar7 = 0;
          while( true ) {
            if (uVar3 == 0) goto joined_r0x021bce28;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = uVar7;
            if (SUB168(auVar8 * ZEXT816(10),8) != 0) break;
            uVar6 = uVar7 * 10;
            uVar2 = *pbVar4 - 0x30;
            uVar7 = uVar6 + uVar2;
            if ((9 < uVar2) || (uVar3 = uVar3 - 1, pbVar4 = pbVar4 + 1, CARRY8(uVar6,(ulong)uVar2)))
            break;
          }
        }
      }
    }
    else if (uVar3 - 2 != 0) {
      pbVar5 = pbVar4 + 2;
      if (uVar3 == 3) {
        bVar1 = *pbVar5;
        if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) goto LAB_021bce74;
      }
      else {
        bVar1 = *pbVar5;
      }
      if (bVar1 == 0x2b) {
        pbVar5 = pbVar4 + 3;
      }
      uVar3 = (uVar3 - 2) - (ulong)(bVar1 == 0x2b);
      if (uVar3 < 0x11) {
        uVar7 = 0;
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          bVar1 = *pbVar5;
          uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          if (bVar1 < 0x3a) {
            uVar2 = bVar1 - 0x30;
          }
          if (0xf < uVar2) goto LAB_021bce74;
          uVar7 = (ulong)uVar2 | uVar7 << 4;
          pbVar5 = pbVar5 + 1;
        }
        goto joined_r0x021bce28;
      }
      uVar7 = 0;
      while( true ) {
        if (uVar3 == 0) goto joined_r0x021bce28;
        if (uVar7 >> 0x3c != 0) break;
        bVar1 = *pbVar5;
        uVar2 = (bVar1 - 0x41 & 0xffffffdf) + 10;
        if (bVar1 < 0x3a) {
          uVar2 = bVar1 - 0x30;
        }
        uVar6 = uVar7 * 0x10;
        uVar7 = uVar2 + uVar6;
        if ((0xf < uVar2) || (uVar3 = uVar3 - 1, pbVar5 = pbVar5 + 1, CARRY8((ulong)uVar2,uVar6)))
        break;
      }
    }
LAB_021bce74:
    std::io::stdio::_eprint(&DAT_01e695b2,0x6b);
    uVar7 = 0x74ff1fce264700;
  }
  else {
    uVar7 = 0x74ff1fce264700;
    if (local_48 == -0x8000000000000000) goto LAB_021bcea8;
  }
joined_r0x021bce28:
  if (local_48 != 0) {
    __rustc::__rust_dealloc(local_40,local_48,1);
  }
LAB_021bcea8:
  auVar9._8_8_ = uVar7;
  auVar9._0_8_ = 1;
  return auVar9;
}


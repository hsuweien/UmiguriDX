/* data_vpath @ 02046078 size=696 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::paths::data_vpath */

void __rustcall
umiguri_lib::paths::data_vpath(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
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
  byte bVar35;
  code *pcVar36;
  long lVar37;
  ulong uVar38;
  uint uVar39;
  byte *pbVar40;
  ulong uVar41;
  byte *pbVar42;
  undefined8 uVar43;
  ulong uVar44;
  undefined1 auVar45 [16];
  long *local_80;
  code *local_78;
  ulong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long lStack_48;
  
  data_root(&local_80);
  pcVar36 = local_78;
                    /* try { // try from 020460a8 to 020460b7 has its CatchHandler @ 02046344 */
  auVar45 = <std::path::[16]::std::path::Path>::_strip_prefix(param_2,param_3,local_78,uStack_70);
  if (local_80 != (long *)0x0) {
    __rustc::__rust_dealloc(pcVar36,local_80,1);
  }
  if (auVar45._0_8_ == 0) goto LAB_020462a8;
  <alloc::string::alloc::string::String>::from_utf8_lossy(&local_80,auVar45._0_8_,auVar45._8_8_);
  if ((long)uStack_70 < 0) {
    uVar43 = 0;
LAB_020460f4:
                    /* try { // try from 020460f4 to 020460ff has its CatchHandler @ 02046358 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar43,uStack_70);
  }
  if (uStack_70 == 0) {
    lVar37 = 1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar43 = 1;
    lVar37 = __rustc::__rust_alloc(uStack_70,1);
    if (lVar37 == 0) goto LAB_020460f4;
    uVar38 = 0;
    if ((7 < uStack_70) && (0x1f < (ulong)(lVar37 - (long)local_78))) {
      if (uStack_70 < 0x20) {
        uVar41 = 0;
      }
      else {
        uVar38 = uStack_70 & 0x7fffffffffffffe0;
        pbVar42 = (byte *)(lVar37 + 0x10);
        pbVar40 = (byte *)((long)local_78 + 0x10);
        uVar41 = uStack_70 & 0x7fffffffffffffe0;
        do {
          bVar4 = pbVar40[-0x10];
          bVar5 = pbVar40[-0xf];
          bVar6 = pbVar40[-0xe];
          bVar7 = pbVar40[-0xd];
          bVar8 = pbVar40[-0xc];
          bVar9 = pbVar40[-0xb];
          bVar10 = pbVar40[-10];
          bVar11 = pbVar40[-9];
          bVar12 = pbVar40[-8];
          bVar13 = pbVar40[-7];
          bVar14 = pbVar40[-6];
          bVar15 = pbVar40[-5];
          bVar16 = pbVar40[-4];
          bVar17 = pbVar40[-3];
          bVar18 = pbVar40[-2];
          bVar19 = pbVar40[-1];
          bVar20 = *pbVar40;
          bVar21 = pbVar40[1];
          bVar22 = pbVar40[2];
          bVar23 = pbVar40[3];
          bVar24 = pbVar40[4];
          bVar25 = pbVar40[5];
          bVar26 = pbVar40[6];
          bVar27 = pbVar40[7];
          bVar28 = pbVar40[8];
          bVar29 = pbVar40[9];
          bVar30 = pbVar40[10];
          bVar31 = pbVar40[0xb];
          bVar32 = pbVar40[0xc];
          bVar33 = pbVar40[0xd];
          bVar34 = pbVar40[0xe];
          bVar35 = pbVar40[0xf];
          uVar41 = uVar41 - 0x20;
          pbVar40 = pbVar40 + 0x20;
          *pbVar42 = bVar12 ^ (bVar12 ^ 0x2f) & -(bVar12 == 0x5c);
          pbVar42[1] = bVar13 ^ (bVar13 ^ 0x2f) & -(bVar13 == 0x5c);
          pbVar42[2] = bVar14 ^ (bVar14 ^ 0x2f) & -(bVar14 == 0x5c);
          pbVar42[3] = bVar15 ^ (bVar15 ^ 0x2f) & -(bVar15 == 0x5c);
          pbVar42[4] = bVar16 ^ (bVar16 ^ 0x2f) & -(bVar16 == 0x5c);
          pbVar42[5] = bVar17 ^ (bVar17 ^ 0x2f) & -(bVar17 == 0x5c);
          pbVar42[6] = bVar18 ^ (bVar18 ^ 0x2f) & -(bVar18 == 0x5c);
          pbVar42[7] = bVar19 ^ (bVar19 ^ 0x2f) & -(bVar19 == 0x5c);
          pbVar42[-0x10] = bVar4 ^ (bVar4 ^ 0x2f) & -(bVar4 == 0x5c);
          pbVar42[-0xf] = bVar5 ^ (bVar5 ^ 0x2f) & -(bVar5 == 0x5c);
          pbVar42[-0xe] = bVar6 ^ (bVar6 ^ 0x2f) & -(bVar6 == 0x5c);
          pbVar42[-0xd] = bVar7 ^ (bVar7 ^ 0x2f) & -(bVar7 == 0x5c);
          pbVar42[-0xc] = bVar8 ^ (bVar8 ^ 0x2f) & -(bVar8 == 0x5c);
          pbVar42[-0xb] = bVar9 ^ (bVar9 ^ 0x2f) & -(bVar9 == 0x5c);
          pbVar42[-10] = bVar10 ^ (bVar10 ^ 0x2f) & -(bVar10 == 0x5c);
          pbVar42[-9] = bVar11 ^ (bVar11 ^ 0x2f) & -(bVar11 == 0x5c);
          pbVar42[0x10] = bVar28 ^ (bVar28 ^ 0x2f) & -(bVar28 == 0x5c);
          pbVar42[0x11] = bVar29 ^ (bVar29 ^ 0x2f) & -(bVar29 == 0x5c);
          pbVar42[0x12] = bVar30 ^ (bVar30 ^ 0x2f) & -(bVar30 == 0x5c);
          pbVar42[0x13] = bVar31 ^ (bVar31 ^ 0x2f) & -(bVar31 == 0x5c);
          pbVar42[0x14] = bVar32 ^ (bVar32 ^ 0x2f) & -(bVar32 == 0x5c);
          pbVar42[0x15] = bVar33 ^ (bVar33 ^ 0x2f) & -(bVar33 == 0x5c);
          pbVar42[0x16] = bVar34 ^ (bVar34 ^ 0x2f) & -(bVar34 == 0x5c);
          pbVar42[0x17] = bVar35 ^ (bVar35 ^ 0x2f) & -(bVar35 == 0x5c);
          *pbVar42 = bVar20 ^ (bVar20 ^ 0x2f) & -(bVar20 == 0x5c);
          pbVar42[1] = bVar21 ^ (bVar21 ^ 0x2f) & -(bVar21 == 0x5c);
          pbVar42[2] = bVar22 ^ (bVar22 ^ 0x2f) & -(bVar22 == 0x5c);
          pbVar42[3] = bVar23 ^ (bVar23 ^ 0x2f) & -(bVar23 == 0x5c);
          pbVar42[4] = bVar24 ^ (bVar24 ^ 0x2f) & -(bVar24 == 0x5c);
          pbVar42[5] = bVar25 ^ (bVar25 ^ 0x2f) & -(bVar25 == 0x5c);
          pbVar42[6] = bVar26 ^ (bVar26 ^ 0x2f) & -(bVar26 == 0x5c);
          pbVar42[7] = bVar27 ^ (bVar27 ^ 0x2f) & -(bVar27 == 0x5c);
          pbVar42 = pbVar42 + 0x20;
        } while (uVar41 != 0);
        if (uStack_70 == uVar38) goto LAB_020461f8;
        uVar41 = uVar38;
        if ((uStack_70 & 0x18) == 0) goto LAB_020461dc;
      }
      uVar38 = uStack_70 & 0x7ffffffffffffff8;
      do {
        uVar44 = *(ulong *)((long)local_78 + uVar41);
        *(ulong *)(lVar37 + uVar41) =
             uVar44 ^ (uVar44 ^ 0x2f2f2f2f2f2f2f2f) &
                      CONCAT17(-((char)(uVar44 >> 0x38) == '\\'),
                               CONCAT16(-((char)(uVar44 >> 0x30) == '\\'),
                                        CONCAT15(-((char)(uVar44 >> 0x28) == '\\'),
                                                 CONCAT14(-((char)(uVar44 >> 0x20) == '\\'),
                                                          CONCAT13(-((char)(uVar44 >> 0x18) == '\\')
                                                                   ,CONCAT12(-((char)(uVar44 >> 0x10
                                                                                     ) == '\\'),
                                                                             CONCAT11(-((char)(
                                                  uVar44 >> 8) == '\\'),-((char)uVar44 == '\\'))))))
                                       ));
        uVar41 = uVar41 + 8;
      } while (uVar38 != uVar41);
      if (uStack_70 == uVar38) goto LAB_020461f8;
    }
LAB_020461dc:
    do {
      cVar3 = '/';
      if (*(char *)((long)local_78 + uVar38) != '\\') {
        cVar3 = *(char *)((long)local_78 + uVar38);
      }
      *(char *)(lVar37 + uVar38) = cVar3;
      uVar38 = uVar38 + 1;
    } while (uStack_70 != uVar38);
  }
LAB_020461f8:
  if (0 < (long)local_80) {
    __rustc::__rust_dealloc(local_78,local_80,1);
  }
  if (uStack_70 != 0) {
    uVar38 = 0;
    do {
      uVar41 = uStack_70;
      if (uVar38 == uStack_70) break;
      lVar1 = lVar37 + uVar38;
      pbVar42 = (byte *)(lVar37 + uVar38) + 1;
      bVar4 = *(byte *)(lVar37 + uVar38);
      uVar39 = (uint)bVar4;
      if ((char)bVar4 < '\0') {
        uVar2 = *(byte *)(lVar1 + 1) & 0x3f;
        if (uVar39 < 0xe0) {
          uVar39 = uVar2 | (uVar39 & 0x1f) << 6;
          pbVar42 = (byte *)(lVar1 + 2);
        }
        else {
          uVar2 = *(byte *)(lVar1 + 2) & 0x3f | uVar2 << 6;
          if (uVar39 < 0xf0) {
            uVar39 = uVar2 | (uVar39 & 0x1f) << 0xc;
            pbVar42 = (byte *)(lVar1 + 3);
          }
          else {
            uVar39 = *(byte *)(lVar1 + 3) & 0x3f | uVar2 << 6 | (uVar39 & 7) << 0x12;
            pbVar42 = (byte *)(lVar1 + 4);
          }
        }
      }
      uVar41 = uVar38;
      uVar38 = (long)pbVar42 - lVar37;
    } while (uVar39 == 0x2f);
    local_50 = lVar37 + uVar41;
    lStack_48 = uStack_70 - uVar41;
    local_80 = &local_50;
    local_78 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 020462e8 to 020462fb has its CatchHandler @ 02046334 */
    alloc::fmt::format::format_inner(&local_68,&DAT_001e4f29,&local_80);
    param_1[1] = uStack_60;
    *param_1 = local_68;
    param_1[2] = local_58;
    __rustc::__rust_dealloc(lVar37,uStack_70,1);
    return;
  }
LAB_020462a8:
  *param_1 = 0x8000000000000000;
  return;
}


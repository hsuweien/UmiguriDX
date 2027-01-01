/* is_degenerate_device_id @ 021ec864 size=688 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::is_degenerate_device_id */

undefined4 __rustcall umiguri_lib::guard::is_degenerate_device_id(void)

{
  uint uVar1;
  long *__dest;
  ulong __n;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  long lVar20;
  byte bVar27;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  long lVar28;
  byte bVar36;
  ulong uVar29;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  long lVar37;
  byte bVar44;
  undefined1 auVar45 [16];
  
  auVar45 = core::str::_<impl_str>::trim_matches();
  __n = auVar45._8_8_;
  pbVar4 = auVar45._0_8_;
  if (__n < 8) {
    return 1;
  }
  pbVar5 = pbVar4 + 1;
  uVar2 = (uint)*pbVar4;
  if ((char)*pbVar4 < '\0') {
    if (uVar2 < 0xe0) {
      uVar2 = pbVar4[1] & 0x3f | (uVar2 & 0x1f) << 6;
      pbVar5 = pbVar4 + 2;
    }
    else {
      uVar9 = pbVar4[2] & 0x3f | (pbVar4[1] & 0x3f) << 6;
      if (uVar2 < 0xf0) {
        uVar2 = uVar9 | (uVar2 & 0x1f) << 0xc;
        pbVar5 = pbVar4 + 3;
      }
      else {
        uVar2 = pbVar4[3] & 0x3f | uVar9 << 6 | (uVar2 & 7) << 0x12;
        pbVar5 = pbVar4 + 4;
      }
    }
  }
  do {
    if (pbVar5 == pbVar4 + __n) {
      return 1;
    }
    pbVar10 = pbVar5 + 1;
    uVar9 = (uint)*pbVar5;
    if ((char)*pbVar5 < '\0') {
      if (uVar9 < 0xe0) {
        uVar9 = pbVar5[1] & 0x3f | (uVar9 & 0x1f) << 6;
        pbVar10 = pbVar5 + 2;
      }
      else {
        uVar1 = pbVar5[2] & 0x3f | (pbVar5[1] & 0x3f) << 6;
        if (uVar9 < 0xf0) {
          uVar9 = uVar1 | (uVar9 & 0x1f) << 0xc;
          pbVar10 = pbVar5 + 3;
        }
        else {
          uVar9 = pbVar5[3] & 0x3f | uVar1 << 6 | (uVar9 & 7) << 0x12;
          if (uVar9 == 0x110000) {
            return 1;
          }
          pbVar10 = pbVar5 + 4;
        }
      }
    }
    pbVar5 = pbVar10;
  } while (uVar9 == uVar2);
  if ((long)__n < 0) {
    uVar12 = 0;
LAB_021ec998:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar12,__n);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar12 = 1;
  __dest = (long *)__rustc::__rust_alloc(__n,1);
  if (__dest == (long *)0x0) goto LAB_021ec998;
  memcpy(__dest,pbVar4,__n);
  if (__n < 0x20) {
    uVar29 = 0;
LAB_021eca40:
    uVar3 = __n & 0x7ffffffffffffff8;
    lVar6 = uVar29 - uVar3;
    puVar8 = (undefined8 *)((long)__dest + uVar29);
    do {
      uVar12 = *puVar8;
      lVar6 = lVar6 + 8;
      bVar13 = (byte)((ulong)uVar12 >> 8);
      bVar14 = (byte)((ulong)uVar12 >> 0x10);
      bVar15 = (byte)((ulong)uVar12 >> 0x18);
      bVar16 = (byte)((ulong)uVar12 >> 0x20);
      bVar17 = (byte)((ulong)uVar12 >> 0x28);
      bVar18 = (byte)((ulong)uVar12 >> 0x30);
      bVar19 = (byte)((ulong)uVar12 >> 0x38);
      uVar29 = CONCAT17(-((byte)(bVar19 + 0xbf) < 0x1a),
                        CONCAT16(-((byte)(bVar18 + 0xbf) < 0x1a),
                                 CONCAT15(-((byte)(bVar17 + 0xbf) < 0x1a),
                                          CONCAT14(-((byte)(bVar16 + 0xbf) < 0x1a),
                                                   CONCAT13(-((byte)(bVar15 + 0xbf) < 0x1a),
                                                            CONCAT12(-((byte)(bVar14 + 0xbf) < 0x1a)
                                                                     ,CONCAT11(-((byte)(bVar13 + 
                                                  0xbf) < 0x1a),
                                                  -((byte)((byte)uVar12 + 0xbf) < 0x1a)))))))) &
               0x2020202020202020;
      *puVar8 = CONCAT17((byte)(uVar29 >> 0x38) | bVar19,
                         CONCAT16((byte)(uVar29 >> 0x30) | bVar18,
                                  CONCAT15((byte)(uVar29 >> 0x28) | bVar17,
                                           CONCAT14((byte)(uVar29 >> 0x20) | bVar16,
                                                    CONCAT13((byte)(uVar29 >> 0x18) | bVar15,
                                                             CONCAT12((byte)(uVar29 >> 0x10) |
                                                                      bVar14,CONCAT11((byte)(uVar29 
                                                  >> 8) | bVar13,(byte)uVar29 | (byte)uVar12)))))));
      puVar8 = puVar8 + 1;
    } while (lVar6 != 0);
    if (__n == uVar3) goto LAB_021ecab0;
  }
  else {
    uVar3 = __n & 0x7fffffffffffffe0;
    plVar7 = __dest + 2;
    uVar29 = __n & 0x7fffffffffffffe0;
    do {
      lVar20 = plVar7[-1];
      lVar6 = plVar7[-2];
      lVar37 = plVar7[1];
      lVar28 = *plVar7;
      uVar29 = uVar29 - 0x20;
      bVar13 = (byte)((ulong)lVar6 >> 8);
      bVar14 = (byte)((ulong)lVar6 >> 0x10);
      bVar15 = (byte)((ulong)lVar6 >> 0x18);
      bVar16 = (byte)((ulong)lVar6 >> 0x20);
      bVar17 = (byte)((ulong)lVar6 >> 0x28);
      bVar18 = (byte)((ulong)lVar6 >> 0x30);
      bVar19 = (byte)((ulong)lVar6 >> 0x38);
      bVar21 = (byte)((ulong)lVar20 >> 8);
      bVar22 = (byte)((ulong)lVar20 >> 0x10);
      bVar23 = (byte)((ulong)lVar20 >> 0x18);
      bVar24 = (byte)((ulong)lVar20 >> 0x20);
      bVar25 = (byte)((ulong)lVar20 >> 0x28);
      bVar26 = (byte)((ulong)lVar20 >> 0x30);
      bVar27 = (byte)((ulong)lVar20 >> 0x38);
      bVar30 = (byte)((ulong)lVar28 >> 8);
      bVar31 = (byte)((ulong)lVar28 >> 0x10);
      bVar32 = (byte)((ulong)lVar28 >> 0x18);
      bVar33 = (byte)((ulong)lVar28 >> 0x20);
      bVar34 = (byte)((ulong)lVar28 >> 0x28);
      bVar35 = (byte)((ulong)lVar28 >> 0x30);
      bVar36 = (byte)((ulong)lVar28 >> 0x38);
      bVar38 = (byte)((ulong)lVar37 >> 8);
      bVar39 = (byte)((ulong)lVar37 >> 0x10);
      bVar40 = (byte)((ulong)lVar37 >> 0x18);
      bVar41 = (byte)((ulong)lVar37 >> 0x20);
      bVar42 = (byte)((ulong)lVar37 >> 0x28);
      bVar43 = (byte)((ulong)lVar37 >> 0x30);
      bVar44 = (byte)((ulong)lVar37 >> 0x38);
      plVar7[-1] = CONCAT17(-((byte)(bVar27 + 0xbf) < 0x1a) & 0x20U | bVar27,
                            CONCAT16(-((byte)(bVar26 + 0xbf) < 0x1a) & 0x20U | bVar26,
                                     CONCAT15(-((byte)(bVar25 + 0xbf) < 0x1a) & 0x20U | bVar25,
                                              CONCAT14(-((byte)(bVar24 + 0xbf) < 0x1a) & 0x20U |
                                                       bVar24,CONCAT13(-((byte)(bVar23 + 0xbf) <
                                                                        0x1a) & 0x20U | bVar23,
                                                                       CONCAT12(-((byte)(bVar22 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar22,
                                                  CONCAT11(-((byte)(bVar21 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar21,-((byte)((byte)lVar20 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)lVar20)))))
                                    ));
      plVar7[-2] = CONCAT17(-((byte)(bVar19 + 0xbf) < 0x1a) & 0x20U | bVar19,
                            CONCAT16(-((byte)(bVar18 + 0xbf) < 0x1a) & 0x20U | bVar18,
                                     CONCAT15(-((byte)(bVar17 + 0xbf) < 0x1a) & 0x20U | bVar17,
                                              CONCAT14(-((byte)(bVar16 + 0xbf) < 0x1a) & 0x20U |
                                                       bVar16,CONCAT13(-((byte)(bVar15 + 0xbf) <
                                                                        0x1a) & 0x20U | bVar15,
                                                                       CONCAT12(-((byte)(bVar14 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar14,
                                                  CONCAT11(-((byte)(bVar13 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar13,-((byte)((byte)lVar6 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)lVar6))))))
                           );
      plVar7[1] = CONCAT17(-((byte)(bVar44 + 0xbf) < 0x1a) & 0x20U | bVar44,
                           CONCAT16(-((byte)(bVar43 + 0xbf) < 0x1a) & 0x20U | bVar43,
                                    CONCAT15(-((byte)(bVar42 + 0xbf) < 0x1a) & 0x20U | bVar42,
                                             CONCAT14(-((byte)(bVar41 + 0xbf) < 0x1a) & 0x20U |
                                                      bVar41,CONCAT13(-((byte)(bVar40 + 0xbf) < 0x1a
                                                                       ) & 0x20U | bVar40,
                                                                      CONCAT12(-((byte)(bVar39 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar39,
                                                  CONCAT11(-((byte)(bVar38 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar38,-((byte)((byte)lVar37 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)lVar37)))))
                                   ));
      *plVar7 = CONCAT17(-((byte)(bVar36 + 0xbf) < 0x1a) & 0x20U | bVar36,
                         CONCAT16(-((byte)(bVar35 + 0xbf) < 0x1a) & 0x20U | bVar35,
                                  CONCAT15(-((byte)(bVar34 + 0xbf) < 0x1a) & 0x20U | bVar34,
                                           CONCAT14(-((byte)(bVar33 + 0xbf) < 0x1a) & 0x20U | bVar33
                                                    ,CONCAT13(-((byte)(bVar32 + 0xbf) < 0x1a) &
                                                              0x20U | bVar32,
                                                              CONCAT12(-((byte)(bVar31 + 0xbf) <
                                                                        0x1a) & 0x20U | bVar31,
                                                                       CONCAT11(-((byte)(bVar30 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar30,
                                                  -((byte)((byte)lVar28 + 0xbf) < 0x1a) & 0x20U |
                                                  (byte)lVar28)))))));
      plVar7 = plVar7 + 4;
    } while (uVar29 != 0);
    if (__n == uVar3) goto LAB_021ecab0;
    uVar29 = uVar3;
    if ((auVar45 & (undefined1  [16])0x18) != (undefined1  [16])0x0) goto LAB_021eca40;
  }
  lVar6 = __n - uVar3;
  pbVar4 = (byte *)((long)__dest + uVar3);
  do {
    bVar13 = 0x20;
    if (0x19 < *pbVar4 - 0x41) {
      bVar13 = 0;
    }
    lVar6 = lVar6 + -1;
    *pbVar4 = bVar13 | *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (lVar6 != 0);
LAB_021ecab0:
  if ((__n == 0x10) && (*__dest == 0x6436356434373739 && __dest[1] == 0x6339343565323836)) {
    uVar11 = 1;
  }
  else {
    uVar11 = 0;
  }
  __rustc::__rust_dealloc(__dest,__n,1);
  return uVar11;
}


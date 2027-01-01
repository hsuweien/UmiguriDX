/* walk @ 021cdea8 size=1780 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::bundle::Collector::walk */

void __rustcall umiguri_lib::bundle::Collector::walk(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  code *pcVar6;
  long *plVar7;
  code *pcVar8;
  ulong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  byte *pbVar14;
  code **ppcVar15;
  uint uVar16;
  code **ppcVar17;
  long *plVar18;
  code *__n;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  code *pcVar19;
  byte bVar26;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  code *pcVar27;
  undefined8 uVar28;
  byte bVar35;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  undefined8 uVar36;
  byte bVar43;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  undefined8 uVar44;
  byte bVar51;
  undefined1 auVar52 [16];
  code *local_158;
  long local_148;
  long *local_140;
  ulong uStack_138;
  long *local_130;
  long *local_128;
  long local_120;
  long *plStack_118;
  code *local_110;
  code *pcStack_108;
  long local_100;
  code *local_f8;
  code *pcStack_f0;
  long local_e8;
  long lStack_e0;
  code *local_d8;
  code *pcStack_d0;
  code *local_c8;
  code *local_c0 [4];
  code *pcStack_a0;
  code *pcStack_98;
  undefined1 auStack_89 [9];
  
  if ((ulong)param_1[3] < (ulong)param_1[5]) {
    list_dir(&local_148);
    local_c0[0] = (code *)auStack_89;
    if (1 < uStack_138) {
      if (uStack_138 < 0x15) {
        core::slice::sort::shared::smallsort::insertion_sort_shift_left
                  (local_140,uStack_138,1,local_c0);
      }
      else {
                    /* try { // try from 021ce58c to 021ce59b has its CatchHandler @ 021ce5a0 */
        core::slice::sort::stable::driftsort_main(local_140,uStack_138,local_c0);
      }
    }
    plVar1 = local_140 + uStack_138 * 4;
    local_130 = local_140;
    local_120 = local_148;
    plVar18 = local_140;
    plStack_118 = plVar1;
    if (uStack_138 != 0) {
      plVar7 = local_140;
LAB_021cdf60:
      lVar12 = *plVar7;
      pcVar27 = (code *)plVar7[2];
      pcVar19 = (code *)plVar7[1];
      plVar18 = plVar7 + 4;
      local_110 = pcVar19;
      pcStack_108 = pcVar27;
      if (lVar12 != -0x8000000000000000) {
        bVar2 = *(byte *)(plVar7 + 3);
        local_128 = plVar18;
        local_100 = lVar12;
        local_f8 = pcVar19;
        pcStack_f0 = pcVar27;
        if ((pcVar27 == (code *)0x0) || (*pcVar19 != (code)0x2e)) {
          local_c0[2] = (code *)0x0;
          pcStack_98 = (code *)CONCAT71(pcStack_98._1_7_,1);
          pcStack_a0 = (code *)0x2e0000002e;
                    /* try { // try from 021cdfbc to 021cdfc7 has its CatchHandler @ 021ce5e0 */
          local_c0[0] = pcVar19;
          local_c0[1] = pcVar27;
          local_c0[3] = pcVar27;
          uVar5 = <core::str::pattern::CharSearcher_as_core::str::pattern::ReverseSearcher>::
                  next_match_back(&local_d8,local_c0);
          pcVar6 = local_c8;
          lVar12 = param_3;
          if (local_d8 != (code *)0x1) goto LAB_021ce298;
          __n = pcVar27 + -(long)local_c8;
          if ((long)__n < 0) {
            uVar5 = 0;
LAB_021ce4dc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 021ce4dc to 021ce4df has its CatchHandler @ 021ce5e4 */
            alloc::raw_vec::handle_error(uVar5,local_158);
          }
          if (__n != (code *)0x0) {
            __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar5,local_158);
            local_158 = (code *)__rustc::__rust_alloc(__n,1);
            if (local_158 == (code *)0x0) {
              uVar5 = 1;
              local_158 = __n;
              goto LAB_021ce4dc;
            }
            if (pcVar27 != pcVar6) goto LAB_021ce01c;
LAB_021ce298:
            do {
              lStack_e0 = lVar12;
              if (lStack_e0 == 0) break;
              pbVar14 = (byte *)(param_2 + lStack_e0 + -1);
              uVar11 = (uint)(char)*pbVar14;
              if ((int)uVar11 < 0) {
                pbVar14 = (byte *)(param_2 + lStack_e0 + -2);
                bVar20 = *pbVar14;
                uVar16 = (uint)(char)bVar20;
                if ((int)(uVar16 + 0x40) < 0 == SCARRY4(uVar16,0x40)) {
                  uVar16 = uVar16 & 0x1f;
                }
                else {
                  pbVar14 = (byte *)(param_2 + lStack_e0 + -3);
                  bVar21 = *pbVar14;
                  if ((char)bVar21 + 0x40 < 0 == SCARRY4((int)(char)bVar21,0x40)) {
                    uVar16 = (int)(char)bVar21 & 0xf;
                  }
                  else {
                    pbVar14 = (byte *)(param_2 + lStack_e0 + -4);
                    uVar16 = bVar21 & 0x3f | (*pbVar14 & 7) << 6;
                  }
                  uVar16 = bVar20 & 0x3f | uVar16 << 6;
                }
                uVar11 = uVar11 & 0x3f | uVar16 << 6;
              }
              lVar12 = (long)pbVar14 - param_2;
            } while (uVar11 == 0x2f);
            local_c0[0] = (code *)&local_e8;
            local_c0[2] = (code *)&local_100;
            local_c0[1] = _<&T_as_core::fmt::Display>::fmt;
            local_c0[3] = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021ce324 to 021ce337 has its CatchHandler @ 021ce5e0 */
            local_e8 = param_2;
            alloc::fmt::format::format_inner(&local_d8,&DAT_001e2b62,local_c0);
            pcVar27 = local_c8;
            pcVar19 = pcStack_d0;
            __n = local_d8;
            if ((bVar2 & 1) != 0) {
                    /* try { // try from 021ce344 to 021ce42f has its CatchHandler @ 021ce5c4 */
              auVar52 = paths::size_of(pcStack_d0,local_c8);
              pcVar6 = auVar52._8_8_;
              uVar9 = param_1[6];
              pcVar8 = pcVar19;
              pcVar3 = pcVar27;
              if ((auVar52 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
                pcVar6 = (code *)0x0;
              }
              for (; pcVar3 != (code *)0x0; pcVar3 = pcVar3 + -1) {
                uVar9 = (uVar9 ^ (byte)*pcVar8) * 0x100000001b3;
                pcVar8 = pcVar8 + 1;
              }
              param_1[6] = uVar9 * 0x100000001b3;
              local_c0[0] = (code *)file_mtime(pcVar19,pcVar27);
              uVar9 = param_1[6];
              lVar12 = 0;
              ppcVar15 = &local_d8;
              do {
                if ((ppcVar15 == (code **)0x0) || (ppcVar15 == &pcStack_d0)) {
                  if (lVar12 == 8) goto LAB_021ce3fc;
                  ppcVar17 = (code **)0x0;
                  ppcVar15 = (code **)((long)local_c0 + lVar12);
                  lVar12 = lVar12 + 1;
                }
                else {
                  ppcVar17 = (code **)((long)ppcVar15 + 1);
                }
                uVar9 = (uVar9 ^ *(byte *)ppcVar15) * 0x100000001b3;
                param_1[6] = uVar9;
                ppcVar15 = ppcVar17;
              } while( true );
            }
            walk(param_1,pcStack_d0,local_c8);
            goto LAB_021ce440;
          }
          local_158 = (code *)0x1;
          if (pcVar27 == local_c8) goto LAB_021ce298;
LAB_021ce01c:
          memcpy(local_158,pcVar19 + (long)pcVar6,(size_t)__n);
          if (&DAT_00000007 < __n) {
            if (&DAT_0000001f < __n) {
              pcVar8 = (code *)((ulong)__n & 0x7fffffffffffffe0);
              pcVar19 = local_158 + 0x10;
              uVar9 = (ulong)__n & 0x7fffffffffffffe0;
              do {
                uVar28 = *(undefined8 *)(pcVar19 + -8);
                uVar5 = *(undefined8 *)(pcVar19 + -0x10);
                uVar44 = *(undefined8 *)(pcVar19 + 8);
                uVar36 = *(undefined8 *)pcVar19;
                uVar9 = uVar9 - 0x20;
                bVar20 = (byte)((ulong)uVar5 >> 8);
                bVar21 = (byte)((ulong)uVar5 >> 0x10);
                bVar22 = (byte)((ulong)uVar5 >> 0x18);
                bVar23 = (byte)((ulong)uVar5 >> 0x20);
                bVar24 = (byte)((ulong)uVar5 >> 0x28);
                bVar25 = (byte)((ulong)uVar5 >> 0x30);
                bVar26 = (byte)((ulong)uVar5 >> 0x38);
                bVar29 = (byte)((ulong)uVar28 >> 8);
                bVar30 = (byte)((ulong)uVar28 >> 0x10);
                bVar31 = (byte)((ulong)uVar28 >> 0x18);
                bVar32 = (byte)((ulong)uVar28 >> 0x20);
                bVar33 = (byte)((ulong)uVar28 >> 0x28);
                bVar34 = (byte)((ulong)uVar28 >> 0x30);
                bVar35 = (byte)((ulong)uVar28 >> 0x38);
                bVar37 = (byte)((ulong)uVar36 >> 8);
                bVar38 = (byte)((ulong)uVar36 >> 0x10);
                bVar39 = (byte)((ulong)uVar36 >> 0x18);
                bVar40 = (byte)((ulong)uVar36 >> 0x20);
                bVar41 = (byte)((ulong)uVar36 >> 0x28);
                bVar42 = (byte)((ulong)uVar36 >> 0x30);
                bVar43 = (byte)((ulong)uVar36 >> 0x38);
                bVar45 = (byte)((ulong)uVar44 >> 8);
                bVar46 = (byte)((ulong)uVar44 >> 0x10);
                bVar47 = (byte)((ulong)uVar44 >> 0x18);
                bVar48 = (byte)((ulong)uVar44 >> 0x20);
                bVar49 = (byte)((ulong)uVar44 >> 0x28);
                bVar50 = (byte)((ulong)uVar44 >> 0x30);
                bVar51 = (byte)((ulong)uVar44 >> 0x38);
                *(ulong *)(pcVar19 + -8) =
                     CONCAT17(-((byte)(bVar35 + 0xbf) < 0x1a) & 0x20U | bVar35,
                              CONCAT16(-((byte)(bVar34 + 0xbf) < 0x1a) & 0x20U | bVar34,
                                       CONCAT15(-((byte)(bVar33 + 0xbf) < 0x1a) & 0x20U | bVar33,
                                                CONCAT14(-((byte)(bVar32 + 0xbf) < 0x1a) & 0x20U |
                                                         bVar32,CONCAT13(-((byte)(bVar31 + 0xbf) <
                                                                          0x1a) & 0x20U | bVar31,
                                                                         CONCAT12(-((byte)(bVar30 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar30,
                                                  CONCAT11(-((byte)(bVar29 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar29,-((byte)((byte)uVar28 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)uVar28)))))
                                      ));
                *(ulong *)(pcVar19 + -0x10) =
                     CONCAT17(-((byte)(bVar26 + 0xbf) < 0x1a) & 0x20U | bVar26,
                              CONCAT16(-((byte)(bVar25 + 0xbf) < 0x1a) & 0x20U | bVar25,
                                       CONCAT15(-((byte)(bVar24 + 0xbf) < 0x1a) & 0x20U | bVar24,
                                                CONCAT14(-((byte)(bVar23 + 0xbf) < 0x1a) & 0x20U |
                                                         bVar23,CONCAT13(-((byte)(bVar22 + 0xbf) <
                                                                          0x1a) & 0x20U | bVar22,
                                                                         CONCAT12(-((byte)(bVar21 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar21,
                                                  CONCAT11(-((byte)(bVar20 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar20,-((byte)((byte)uVar5 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)uVar5))))))
                             );
                *(ulong *)(pcVar19 + 8) =
                     CONCAT17(-((byte)(bVar51 + 0xbf) < 0x1a) & 0x20U | bVar51,
                              CONCAT16(-((byte)(bVar50 + 0xbf) < 0x1a) & 0x20U | bVar50,
                                       CONCAT15(-((byte)(bVar49 + 0xbf) < 0x1a) & 0x20U | bVar49,
                                                CONCAT14(-((byte)(bVar48 + 0xbf) < 0x1a) & 0x20U |
                                                         bVar48,CONCAT13(-((byte)(bVar47 + 0xbf) <
                                                                          0x1a) & 0x20U | bVar47,
                                                                         CONCAT12(-((byte)(bVar46 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar46,
                                                  CONCAT11(-((byte)(bVar45 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar45,-((byte)((byte)uVar44 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)uVar44)))))
                                      ));
                *(ulong *)pcVar19 =
                     CONCAT17(-((byte)(bVar43 + 0xbf) < 0x1a) & 0x20U | bVar43,
                              CONCAT16(-((byte)(bVar42 + 0xbf) < 0x1a) & 0x20U | bVar42,
                                       CONCAT15(-((byte)(bVar41 + 0xbf) < 0x1a) & 0x20U | bVar41,
                                                CONCAT14(-((byte)(bVar40 + 0xbf) < 0x1a) & 0x20U |
                                                         bVar40,CONCAT13(-((byte)(bVar39 + 0xbf) <
                                                                          0x1a) & 0x20U | bVar39,
                                                                         CONCAT12(-((byte)(bVar38 + 
                                                  0xbf) < 0x1a) & 0x20U | bVar38,
                                                  CONCAT11(-((byte)(bVar37 + 0xbf) < 0x1a) & 0x20U |
                                                           bVar37,-((byte)((byte)uVar36 + 0xbf) <
                                                                   0x1a) & 0x20U | (byte)uVar36)))))
                                      ));
                pcVar19 = pcVar19 + 0x20;
              } while (uVar9 != 0);
              if (__n != pcVar8) {
                pcVar19 = pcVar8;
                if (((ulong)__n & 0x18) == 0) goto LAB_021ce0ec;
                goto LAB_021ce0b0;
              }
            }
            else {
              pcVar19 = (code *)0x0;
LAB_021ce0b0:
              pcVar8 = (code *)((ulong)__n & 0x7ffffffffffffff8);
              lVar13 = (long)pcVar19 - (long)pcVar8;
              pcVar19 = local_158 + (long)pcVar19;
              do {
                uVar5 = *(undefined8 *)pcVar19;
                lVar13 = lVar13 + 8;
                bVar20 = (byte)((ulong)uVar5 >> 8);
                bVar21 = (byte)((ulong)uVar5 >> 0x10);
                bVar22 = (byte)((ulong)uVar5 >> 0x18);
                bVar23 = (byte)((ulong)uVar5 >> 0x20);
                bVar24 = (byte)((ulong)uVar5 >> 0x28);
                bVar25 = (byte)((ulong)uVar5 >> 0x30);
                bVar26 = (byte)((ulong)uVar5 >> 0x38);
                uVar9 = CONCAT17(-((byte)(bVar26 + 0xbf) < 0x1a),
                                 CONCAT16(-((byte)(bVar25 + 0xbf) < 0x1a),
                                          CONCAT15(-((byte)(bVar24 + 0xbf) < 0x1a),
                                                   CONCAT14(-((byte)(bVar23 + 0xbf) < 0x1a),
                                                            CONCAT13(-((byte)(bVar22 + 0xbf) < 0x1a)
                                                                     ,CONCAT12(-((byte)(bVar21 + 
                                                  0xbf) < 0x1a),
                                                  CONCAT11(-((byte)(bVar20 + 0xbf) < 0x1a),
                                                           -((byte)((byte)uVar5 + 0xbf) < 0x1a))))))
                                         )) & 0x2020202020202020;
                *(ulong *)pcVar19 =
                     CONCAT17((byte)(uVar9 >> 0x38) | bVar26,
                              CONCAT16((byte)(uVar9 >> 0x30) | bVar25,
                                       CONCAT15((byte)(uVar9 >> 0x28) | bVar24,
                                                CONCAT14((byte)(uVar9 >> 0x20) | bVar23,
                                                         CONCAT13((byte)(uVar9 >> 0x18) | bVar22,
                                                                  CONCAT12((byte)(uVar9 >> 0x10) |
                                                                           bVar21,CONCAT11((byte)(
                                                  uVar9 >> 8) | bVar20,(byte)uVar9 | (byte)uVar5))))
                                               )));
                pcVar19 = pcVar19 + 8;
              } while (lVar13 != 0);
              if (__n != pcVar8) goto LAB_021ce0ec;
            }
          }
          else {
            pcVar8 = (code *)0x0;
LAB_021ce0ec:
            lVar13 = (long)(pcVar8 + (long)pcVar6) - (long)pcVar27;
            pcVar19 = local_158 + (long)pcVar8;
            do {
              bVar20 = 0x20;
              if (0x19 < (byte)*pcVar19 - 0x41) {
                bVar20 = 0;
              }
              bVar4 = lVar13 != -1;
              lVar13 = lVar13 + 1;
              *pcVar19 = (code)(bVar20 | (byte)*pcVar19);
              pcVar19 = pcVar19 + 1;
            } while (bVar4);
          }
          pcVar19 = local_158;
          if (__n != (code *)&DAT_00000004) {
            if (__n == (code *)0x3) {
              if ((((((*(short *)local_158 == 0x6e75 && local_158[2] == (code)0x61) ||
                     (*(short *)local_158 == 0x7261 && local_158[2] == (code)0x63)) ||
                    (*(short *)local_158 == 0x6e65 && local_158[2] == (code)0x63)) ||
                   (((*(short *)local_158 == 0x6361 && local_158[2] == (code)0x62 ||
                     (*(short *)local_158 == 0x7761 && local_158[2] == (code)0x62)) ||
                    ((*(short *)local_158 == 0x706d && local_158[2] == (code)0x33 ||
                     ((*(short *)local_158 == 0x676f && local_158[2] == (code)0x67 ||
                      (*(short *)local_158 == 0x6177 && local_158[2] == (code)0x76)))))))) ||
                  (*(short *)local_158 == 0x346d && local_158[2] == (code)0x61)) ||
                 (*(short *)local_158 == 0x6161 && local_158[2] == (code)0x63)) goto LAB_021ce448;
              __n = (code *)0x3;
            }
LAB_021ce26c:
            __rustc::__rust_dealloc(local_158,__n,1);
            goto LAB_021ce298;
          }
          if (*(int *)local_158 != 0x63616c66) {
            __n = (code *)&DAT_00000004;
            goto LAB_021ce26c;
          }
          goto LAB_021ce448;
        }
        goto LAB_021ce458;
      }
    }
    local_128 = plVar18;
    if ((long)plVar1 - (long)plVar18 != 0) {
      uVar9 = (ulong)((long)plVar1 - (long)plVar18) >> 5;
      plVar18 = plVar18 + 1;
      do {
        if (plVar18[-1] != 0) {
          __rustc::__rust_dealloc(*plVar18,plVar18[-1],1);
        }
        uVar9 = uVar9 - 1;
        plVar18 = plVar18 + 4;
      } while (uVar9 != 0);
    }
LAB_021ce524:
    if (local_148 != 0) {
      __rustc::__rust_dealloc(local_140,local_148 << 5,8);
    }
  }
  return;
LAB_021ce3fc:
  local_d8 = pcVar6;
  if (((pcVar6 + -1 < (code *)param_1[4]) && (pcVar6 + param_1[3] <= (code *)param_1[5])) &&
     (paths::read_all(&local_d8,pcVar19,pcVar27), local_d8 != (code *)0x8000000000000000)) {
    lVar12 = param_1[2];
    local_c0[0] = __n;
    local_c0[1] = pcVar19;
    local_c0[2] = pcVar27;
    pcStack_a0 = pcStack_d0;
    local_c0[3] = local_d8;
    param_1[3] = (long)(local_c8 + param_1[3]);
    pcStack_98 = local_c8;
    if (lVar12 == *param_1) {
                    /* try { // try from 021ce4a0 to 021ce4a7 has its CatchHandler @ 021ce5b4 */
      alloc::raw_vec::RawVec<T,A>::grow_one(param_1);
    }
    puVar10 = (undefined8 *)(param_1[1] + lVar12 * 0x30);
    puVar10[1] = local_c0[1];
    *puVar10 = local_c0[0];
    puVar10[3] = local_c0[3];
    puVar10[2] = local_c0[2];
    puVar10[5] = pcStack_98;
    puVar10[4] = pcStack_a0;
    param_1[2] = lVar12 + 1;
  }
  else {
LAB_021ce440:
    if (__n != (code *)0x0) {
LAB_021ce448:
      __rustc::__rust_dealloc(pcVar19,__n,1);
    }
  }
LAB_021ce458:
  if (local_100 != 0) {
    __rustc::__rust_dealloc(local_f8,local_100,1);
  }
  plVar7 = plVar18;
  if (plVar18 == plVar1) goto LAB_021ce524;
  goto LAB_021cdf60;
}


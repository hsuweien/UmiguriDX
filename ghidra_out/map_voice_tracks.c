/* map_voice_tracks @ 021a5c94 size=2316 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::map_voice_tracks */

void __rustcall umiguri_lib::option::map_voice_tracks(ulong *param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *__n;
  ulong *puVar4;
  int iVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  void *extraout_x1;
  void *extraout_x1_00;
  void *extraout_x1_01;
  ulong uVar9;
  void *pvVar10;
  byte bVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  size_t sVar24;
  ulong *puVar25;
  byte bVar26;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  undefined8 uVar27;
  byte bVar33;
  ulong *local_568;
  long local_550;
  ulong local_538;
  ulong *local_530;
  ulong local_528;
  ulong local_520;
  ulong uStack_518;
  ulong *puStack_510;
  ulong *local_508;
  long local_500;
  long lStack_4f8;
  ulong *local_4e8;
  ulong *puStack_4e0;
  ulong local_4d8;
  ulong *puStack_4d0;
  long local_4c8;
  ulong *local_4c0;
  long local_4b8;
  ulong local_4b0;
  ulong *puStack_4a8;
  ulong *local_4a0 [3];
  ulong local_488 [113];
  ulong *local_100;
  ulong *puStack_f8;
  ulong *local_f0;
  ulong *puStack_e8;
  void *local_e0;
  size_t sStack_d8;
  ulong local_c8;
  ulong *puStack_c0;
  ulong *puStack_b8;
  ulong *local_b0;
  ulong *puStack_a8;
  ulong local_a0;
  ulong *puStack_98;
  ulong *local_90;
  
  uVar18 = param_2[2];
  if (uVar18 == 0) {
    local_530 = (ulong *)&DAT_00000008;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    local_530 = (ulong *)__rustc::__rust_alloc(uVar18 * 0x18,8);
    if (local_530 == (ulong *)0x0) {
                    /* try { // try from 021a5ce8 to 021a5cf3 has its CatchHandler @ 021a6604 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(8,uVar18 * 0x18);
    }
  }
  local_528 = 0;
  local_538 = uVar18;
                    /* try { // try from 021a5d04 to 021a5d37 has its CatchHandler @ 021a6654 */
  plVar6 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                             (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 021a658c to 021a6597 has its CatchHandler @ 021a6654 */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  lVar19 = *plVar6;
  lVar14 = plVar6[1];
  *plVar6 = lVar19 + 1;
  pvVar10 = (void *)0x1;
  uVar9 = uVar18;
  hashbrown::raw::RawTableInner::fallible_with_capacity(&local_4b0,0x30);
  uVar8 = *param_2;
  puVar22 = (ulong *)param_2[1];
  puVar17 = puVar22 + uVar18 * 6;
  uStack_518 = (ulong)puStack_4a8;
  local_520 = local_4b0;
  local_508 = local_4a0[1];
  puStack_510 = local_4a0[0];
  pvVar7 = extraout_x1;
  puVar21 = puVar22;
  puVar12 = puVar22;
  local_500 = lVar19;
  lStack_4f8 = lVar14;
  local_4e8 = puVar22;
  puStack_4e0 = puVar22;
  local_4d8 = uVar8;
  puStack_4d0 = puVar17;
  if (uVar18 != 0) {
    do {
      puStack_f8 = (ulong *)puVar12[2];
      local_100 = (ulong *)puVar12[1];
      puStack_e8 = (ulong *)puVar12[4];
      local_f0 = (ulong *)puVar12[3];
      local_e0 = (void *)puVar12[5];
      puVar13 = puVar12 + 6;
      puVar21 = puVar13;
      if (*puVar12 == 0x8000000000000000) break;
      uVar18 = puVar12[3];
      uVar3 = puVar12[4];
      uVar20 = puVar12[5];
                    /* try { // try from 021a5e4c to 021a5e57 has its CatchHandler @ 021a669c */
      local_c8 = *puVar12;
      puStack_c0 = local_100;
      puStack_b8 = puStack_f8;
      <alloc::string::String_as_core::clone::Clone>::clone
                ((__fn *)&local_c8,pvVar7,(int)uVar9,pvVar10,&local_4b0);
      uVar15 = local_528;
      if (local_528 == local_538) {
                    /* try { // try from 021a5e68 to 021a5e6f has its CatchHandler @ 021a6670 */
        <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<std::ffi::os_str::OsString>>::grow_one
                  (&local_538);
      }
      puVar21 = local_530 + uVar15 * 3;
      puVar21[1] = (ulong)puStack_4a8;
      *puVar21 = local_4b0;
      puVar21[2] = (ulong)local_4a0[0];
      local_528 = uVar15 + 1;
      puStack_98 = puStack_c0;
      local_a0 = local_c8;
      local_90 = puStack_b8;
                    /* try { // try from 021a5ea0 to 021a5eb3 has its CatchHandler @ 021a669c */
      hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
                (&local_4b0,&local_520,&local_a0);
      pvVar7 = extraout_x1_00;
      if (local_4b0 == 0x8000000000000000) {
        if (uVar18 != 0) {
          uVar9 = 1;
          __rustc::__rust_dealloc(uVar3,uVar18);
          pvVar7 = extraout_x1_01;
        }
      }
      else {
        plVar6 = (long *)*local_4a0[1];
        uVar2 = local_4a0[1][1];
        uVar15 = uVar2 & (ulong)local_4a0[2];
        lVar19 = *(long *)((long)plVar6 + uVar15);
        uVar16 = CONCAT17(-(lVar19 < 0),
                          CONCAT16(-((char)((ulong)lVar19 >> 0x30) < '\0'),
                                   CONCAT15(-((char)((ulong)lVar19 >> 0x28) < '\0'),
                                            CONCAT14(-((char)((ulong)lVar19 >> 0x20) < '\0'),
                                                     CONCAT13(-((char)((ulong)lVar19 >> 0x18) < '\0'
                                                               ),CONCAT12(-((char)((ulong)lVar19 >>
                                                                                  0x10) < '\0'),
                                                                          CONCAT11(-((char)((ulong)
                                                  lVar19 >> 8) < '\0'),-((char)lVar19 < '\0'))))))))
        ;
        if (uVar16 == 0) {
          lVar19 = 8;
          do {
            uVar15 = uVar15 + lVar19;
            lVar19 = lVar19 + 8;
            uVar15 = uVar15 & uVar2;
            lVar14 = *(long *)((long)plVar6 + uVar15);
            uVar16 = CONCAT17(-(lVar14 < 0),
                              CONCAT16(-((char)((ulong)lVar14 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)lVar14 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)lVar14 >> 0x20) < '\0'),
                                                         CONCAT13(-((char)((ulong)lVar14 >> 0x18) <
                                                                   '\0'),CONCAT12(-((char)((ulong)
                                                  lVar14 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar14 >> 8) < '\0'),
                                                           -((char)lVar14 < '\0'))))))));
          } while (uVar16 == 0);
        }
        uVar16 = (uVar16 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar16 & 0x5555555555555555) << 1;
        uVar16 = (uVar16 & 0xcccccccccccccccc) >> 2 | (uVar16 & 0x3333333333333333) << 2;
        uVar16 = (uVar16 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar16 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar16 = (uVar16 & 0xff00ff00ff00ff00) >> 8 | (uVar16 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
        uVar16 = uVar15 + ((ulong)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) >> 3) & uVar2;
        uVar15 = (ulong)*(char *)((long)plVar6 + uVar16);
        if (-1 < *(char *)((long)plVar6 + uVar16)) {
          lVar19 = *plVar6;
          uVar15 = CONCAT17(-(lVar19 < 0),
                            CONCAT16(-((char)((ulong)lVar19 >> 0x30) < '\0'),
                                     CONCAT15(-((char)((ulong)lVar19 >> 0x28) < '\0'),
                                              CONCAT14(-((char)((ulong)lVar19 >> 0x20) < '\0'),
                                                       CONCAT13(-((char)((ulong)lVar19 >> 0x18) <
                                                                 '\0'),CONCAT12(-((char)((ulong)
                                                  lVar19 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar19 >> 8) < '\0'),
                                                           -((char)lVar19 < '\0'))))))));
          uVar15 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
          uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
          uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
          uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
          uVar16 = (ulong)LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) >> 3;
          uVar15 = (ulong)*(byte *)((long)plVar6 + uVar16);
        }
        bVar11 = (byte)((ulong)local_4a0[2] >> 0x38);
        *(byte *)((long)plVar6 + uVar16) = bVar11 >> 1;
        *(byte *)((long)plVar6 + (uVar16 - 8 & uVar2) + 8) = bVar11 >> 1;
        plVar6[uVar16 * -6 + -6] = local_4b0;
        plVar6[uVar16 * -6 + -4] = (long)local_4a0[0];
        plVar6[uVar16 * -6 + -5] = (long)puStack_4a8;
        plVar6[uVar16 * -6 + -3] = uVar18;
        plVar6[uVar16 * -6 + -2] = uVar3;
        plVar6[uVar16 * -6 + -1] = uVar20;
        local_4a0[1][3] = local_4a0[1][3] + 1;
        local_4a0[1][2] = local_4a0[1][2] - (uVar15 & 1);
      }
      puVar21 = puVar17;
      puVar12 = puVar13;
    } while (puVar13 != puVar17);
  }
  puStack_4e0 = puVar21;
  if ((long)puVar17 - (long)puVar21 != 0) {
    puVar12 = puVar21 + 4;
    uVar18 = (ulong)((long)puVar17 - (long)puVar21) / 0x30;
    do {
      if (puVar12[-4] != 0) {
        __rustc::__rust_dealloc(puVar12[-3],puVar12[-4],1);
      }
      if (puVar12[-1] != 0) {
        __rustc::__rust_dealloc(*puVar12,puVar12[-1],1);
      }
      uVar18 = uVar18 - 1;
      puVar12 = puVar12 + 6;
    } while (uVar18 != 0);
  }
  if (uVar8 != 0) {
    __rustc::__rust_dealloc(puVar22,uVar8 * 0x30,8);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  local_4c0 = (ulong *)__rustc::__rust_alloc(0x570,8);
  if (local_4c0 == (ulong *)0x0) {
                    /* try { // try from 021a659c to 021a65a7 has its CatchHandler @ 021a664c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(8,0x570);
  }
  local_4c8 = 0x1d;
  local_4b8 = 0;
  puStack_4a8 = (ulong *)&DAT_0000001d;
  memcpy(local_4a0,&PTR_DAT_0243e650,0x3a0);
  lVar19 = 0;
  local_550 = 0;
  do {
    puVar22 = local_4a0[lVar19 * 4];
    if (puVar22 == (ulong *)0x0) break;
    if (local_508 != (ulong *)0x0) {
      puVar21 = local_4a0[lVar19 * 4 + 1];
      pvVar7 = (void *)local_488[lVar19 * 4 + -1];
      sVar24 = local_488[lVar19 * 4];
      uVar18 = core::hash::BuildHasher::hash_one(&local_500,pvVar7,sVar24);
      uVar9 = uStack_518;
      uVar8 = local_520;
      lVar14 = 0;
      bVar11 = (byte)(uVar18 >> 0x39);
      do {
        uVar18 = uVar18 & uVar9;
        uVar27 = *(undefined8 *)(uVar8 + uVar18);
        bVar26 = (byte)((ulong)uVar27 >> 8);
        bVar28 = (byte)((ulong)uVar27 >> 0x10);
        bVar29 = (byte)((ulong)uVar27 >> 0x18);
        bVar30 = (byte)((ulong)uVar27 >> 0x20);
        bVar31 = (byte)((ulong)uVar27 >> 0x28);
        bVar32 = (byte)((ulong)uVar27 >> 0x30);
        bVar33 = (byte)((ulong)uVar27 >> 0x38);
        for (uVar3 = CONCAT17(-(bVar33 == bVar11),
                              CONCAT16(-(bVar32 == bVar11),
                                       CONCAT15(-(bVar31 == bVar11),
                                                CONCAT14(-(bVar30 == bVar11),
                                                         CONCAT13(-(bVar29 == bVar11),
                                                                  CONCAT12(-(bVar28 == bVar11),
                                                                           CONCAT11(-(bVar26 ==
                                                                                     bVar11),-((byte
                                                  )uVar27 == bVar11)))))))) & 0x8080808080808080;
            uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar15 = (uVar3 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar3 >> 7 & 0xff00ff00ff00ff) << 8;
          uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
          lVar1 = uVar8 + (uVar18 + ((ulong)LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) >> 3) & uVar9)
                          * -0x30;
          if ((sVar24 == *(size_t *)(lVar1 + -0x20)) &&
             (iVar5 = memcmp(pvVar7,*(void **)(lVar1 + -0x28),sVar24), iVar5 == 0)) {
            sVar24 = *(size_t *)(lVar1 + -8);
            if ((long)sVar24 < 0) {
              uVar27 = 0;
LAB_021a61ac:
                    /* try { // try from 021a61ac to 021a61b3 has its CatchHandler @ 021a6704 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(uVar27,sVar24);
            }
            if (sVar24 == 0) {
              pvVar7 = (void *)0x1;
            }
            else {
              pvVar10 = *(void **)(lVar1 + -0x10);
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              pvVar7 = (void *)__rustc::__rust_alloc(sVar24,1);
              uVar27 = 1;
              if (pvVar7 == (void *)0x0) goto LAB_021a61ac;
              memcpy(pvVar7,pvVar10,sVar24);
            }
            if ((long)puVar21 < 0) {
              uVar27 = 0;
LAB_021a61bc:
                    /* try { // try from 021a61bc to 021a61c3 has its CatchHandler @ 021a66e4 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(uVar27,local_568);
            }
            if (puVar21 == (ulong *)0x0) {
              local_568 = (ulong *)0x1;
            }
            else {
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              local_568 = (ulong *)__rustc::__rust_alloc(puVar21,1);
              if (local_568 == (ulong *)0x0) {
                uVar27 = 1;
                local_568 = puVar21;
                goto LAB_021a61bc;
              }
              memcpy(local_568,puVar22,(size_t)puVar21);
            }
            local_550 = local_4b8;
            local_e0 = pvVar7;
            sStack_d8 = sVar24;
            local_100 = puVar21;
            puStack_f8 = local_568;
            local_f0 = puVar21;
            puStack_e8 = (ulong *)sVar24;
            if (local_4b8 == local_4c8) {
                    /* try { // try from 021a611c to 021a6123 has its CatchHandler @ 021a65b8 */
              alloc::raw_vec::RawVec<T,A>::grow_one(&local_4c8);
            }
            puVar22 = local_4c0 + local_550 * 6;
            local_550 = local_550 + 1;
            puVar22[1] = (ulong)puStack_f8;
            *puVar22 = (ulong)local_100;
            puVar22[3] = (ulong)puStack_e8;
            puVar22[2] = (ulong)local_f0;
            puVar22[5] = sStack_d8;
            puVar22[4] = (ulong)local_e0;
            local_4b8 = local_550;
            goto LAB_021a6158;
          }
        }
        bVar26 = NEON_umaxv(CONCAT17(-(bVar33 == 0xff),
                                     CONCAT16(-(bVar32 == 0xff),
                                              CONCAT15(-(bVar31 == 0xff),
                                                       CONCAT14(-(bVar30 == 0xff),
                                                                CONCAT13(-(bVar29 == 0xff),
                                                                         CONCAT12(-(bVar28 == 0xff),
                                                                                  CONCAT11(-(bVar26 
                                                  == 0xff),-((byte)uVar27 == 0xff)))))))),1);
        if ((bVar26 & 1) != 0) break;
        lVar14 = lVar14 + 8;
        uVar18 = uVar18 + lVar14;
      } while( true );
    }
LAB_021a6158:
    lVar19 = lVar19 + 1;
  } while (lVar19 != 0x1d);
  uVar18 = local_550 + local_528;
  lVar19 = uVar18 * 0x30;
  if (0x2aaaaaaaaaaaaaa < uVar18) {
    uVar27 = 0;
LAB_021a61f8:
                    /* try { // try from 021a61f8 to 021a6203 has its CatchHandler @ 021a66e0 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar27,lVar19);
  }
  if (lVar19 == 0) {
    uVar18 = 0;
    uVar8 = 8;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar27 = 8;
    uVar8 = __rustc::__rust_alloc(lVar19,8);
    if (uVar8 == 0) goto LAB_021a61f8;
  }
  puVar21 = local_530;
  uVar9 = local_538;
  puStack_b8 = (ulong *)0x0;
  puVar17 = local_530 + local_528 * 3;
  local_100 = local_530;
  puStack_f8 = local_530;
  local_f0 = (ulong *)local_538;
  puVar12 = local_530;
  puVar22 = local_530;
  puStack_e8 = puVar17;
  local_c8 = uVar18;
  puStack_c0 = (ulong *)uVar8;
  if (local_528 != 0) {
    do {
      puVar13 = puVar22 + 3;
      uVar18 = *puVar22;
      puStack_a8 = (ulong *)puVar22[2];
      local_b0 = (ulong *)puVar22[1];
      puVar12 = puVar13;
      if (uVar18 == 0x8000000000000000) break;
                    /* try { // try from 021a62c8 to 021a62d7 has its CatchHandler @ 021a6618 */
      local_a0 = uVar18;
      puStack_98 = local_b0;
      local_90 = puStack_a8;
      hashbrown::map::HashMap<K,V,S,A>::remove((char *)&local_520);
      puVar22 = puStack_b8;
      if (local_4e8 == (ulong *)0x8000000000000000) {
        if (uVar18 != 0) {
          __rustc::__rust_dealloc(puStack_98,uVar18,1);
        }
      }
      else {
        local_488[0] = local_4d8;
        local_4a0[2] = puStack_4e0;
        local_4a0[1] = local_4e8;
        puStack_4a8 = puStack_98;
        local_4b0 = local_a0;
        local_4a0[0] = local_90;
        if (puStack_b8 == (ulong *)local_c8) {
                    /* try { // try from 021a632c to 021a6333 has its CatchHandler @ 021a65c8 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_c8);
        }
        puVar12 = (ulong *)((long)puStack_c0 + (long)puVar22 * 0x30);
        puStack_b8 = (ulong *)((long)puVar22 + 1);
        puVar12[1] = (ulong)puStack_4a8;
        *puVar12 = local_4b0;
        puVar12[3] = (ulong)local_4a0[1];
        puVar12[2] = (ulong)local_4a0[0];
        puVar12[5] = local_488[0];
        puVar12[4] = (ulong)local_4a0[2];
      }
      puVar12 = puVar17;
      puVar22 = puVar13;
    } while (puVar13 != puVar17);
  }
  puStack_f8 = puVar12;
  if ((long)puVar17 - (long)puVar12 != 0) {
    puVar22 = puVar12 + 1;
    uVar18 = (ulong)((long)puVar17 - (long)puVar12) / 0x18;
    do {
      if (puVar22[-1] != 0) {
        __rustc::__rust_dealloc(*puVar22,puVar22[-1],1);
      }
      uVar18 = uVar18 - 1;
      puVar22 = puVar22 + 3;
    } while (uVar18 != 0);
  }
  if (uVar9 != 0) {
    __rustc::__rust_dealloc(puVar21,uVar9 * 0x18,8);
  }
  puVar22 = local_4c0;
  lVar19 = local_4c8;
  puVar17 = local_4c0 + local_4b8 * 6;
  local_100 = local_4c0;
  puStack_f8 = local_4c0;
  local_f0 = (ulong *)local_4c8;
  puVar21 = local_4c0;
  puVar12 = local_4c0;
  puStack_e8 = puVar17;
  if (local_4b8 != 0) {
    do {
      puVar4 = puStack_b8;
      puVar13 = puStack_c0;
      puVar25 = puVar12 + 6;
      uVar18 = *puVar12;
      puVar21 = puVar25;
      if (uVar18 == 0x8000000000000000) break;
      puVar21 = (ulong *)puVar12[1];
      __n = (ulong *)puVar12[2];
      uVar8 = puVar12[3];
      if (puStack_b8 != (ulong *)0x0) {
        uVar9 = puVar12[4];
        puVar23 = (undefined8 *)((long)puStack_c0 + 0x10);
        lVar14 = (long)puStack_b8 * 0x30;
        do {
          if (((ulong *)*puVar23 == __n) &&
             (iVar5 = memcmp((void *)puVar23[-1],puVar21,(size_t)__n), iVar5 == 0)) {
            if (uVar8 != 0) {
              __rustc::__rust_dealloc(uVar9,uVar8,1);
            }
            if (uVar18 != 0) {
              __rustc::__rust_dealloc(puVar21,uVar18,1);
            }
            goto LAB_021a63f4;
          }
          lVar14 = lVar14 + -0x30;
          puVar23 = puVar23 + 6;
        } while (lVar14 != 0);
      }
      local_4a0[2] = (ulong *)puVar12[4];
      local_4a0[1] = (ulong *)puVar12[3];
      local_488[0] = puVar12[5];
      local_4b0 = uVar18;
      puStack_4a8 = puVar21;
      local_4a0[0] = __n;
      if (puVar4 == (ulong *)local_c8) {
                    /* try { // try from 021a64c0 to 021a64c7 has its CatchHandler @ 021a65dc */
        alloc::raw_vec::RawVec<T,A>::grow_one(&local_c8);
        puVar13 = puStack_c0;
      }
      puVar13 = (ulong *)((long)puVar13 + (long)puVar4 * 0x30);
      puStack_b8 = (ulong *)((long)puVar4 + 1);
      puVar13[1] = (ulong)puStack_4a8;
      *puVar13 = local_4b0;
      puVar13[3] = (ulong)local_4a0[1];
      puVar13[2] = (ulong)local_4a0[0];
      puVar13[5] = local_488[0];
      puVar13[4] = (ulong)local_4a0[2];
LAB_021a63f4:
      puVar21 = puVar17;
      puVar12 = puVar25;
    } while (puVar25 != puVar17);
  }
  puStack_f8 = puVar21;
  if ((long)puVar17 - (long)puVar21 != 0) {
    puVar12 = puVar21 + 4;
    uVar18 = (ulong)((long)puVar17 - (long)puVar21) / 0x30;
    do {
      if (puVar12[-4] != 0) {
        __rustc::__rust_dealloc(puVar12[-3],puVar12[-4],1);
      }
      if (puVar12[-1] != 0) {
        __rustc::__rust_dealloc(*puVar12,puVar12[-1],1);
      }
      uVar18 = uVar18 - 1;
      puVar12 = puVar12 + 6;
    } while (uVar18 != 0);
  }
  if (lVar19 != 0) {
    __rustc::__rust_dealloc(puVar22,lVar19 * 0x30,8);
  }
  param_1[1] = (ulong)puStack_c0;
  *param_1 = local_c8;
  param_1[2] = (ulong)puStack_b8;
  _<hashbrown::raw::RawTable<T,A>as_core::ops::drop::Drop>::drop(&local_520);
  return;
}


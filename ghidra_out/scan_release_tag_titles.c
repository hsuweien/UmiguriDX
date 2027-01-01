/* scan_release_tag_titles @ 021b8e6c size=4032 */

/* WARNING: Removing unreachable block (ram,0x021b9b28) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::scan_release_tag_titles */

void __rustcall
umiguri_lib::option::scan_release_tag_titles(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *****pppppuVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  ushort uVar8;
  char cVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 *******pppppppuVar14;
  int iVar15;
  long *plVar16;
  long *plVar17;
  byte *__dest;
  undefined1 *puVar18;
  undefined **ppuVar19;
  long lVar20;
  byte *__n;
  size_t __n_00;
  undefined1 *puVar21;
  undefined8 ******ppppppuVar22;
  ulong uVar23;
  undefined1 **ppuVar24;
  undefined8 *******pppppppuVar25;
  byte *pbVar26;
  int iVar27;
  long lVar28;
  undefined8 ******ppppppuVar29;
  long lVar30;
  long lVar31;
  undefined8 *******pppppppuVar32;
  undefined8 *******pppppppuVar33;
  byte *pbVar34;
  byte *pbVar35;
  uint uVar36;
  undefined8 ******ppppppuVar37;
  undefined8 ******ppppppuVar38;
  uint uVar39;
  undefined8 ******ppppppuVar40;
  undefined8 *puVar41;
  undefined8 ******ppppppuVar42;
  undefined8 *puVar43;
  undefined8 ******ppppppuVar44;
  long *plVar45;
  long lVar46;
  undefined8 *****pppppuVar47;
  undefined8 *******pppppppuVar48;
  undefined8 *******pppppppuVar49;
  long *plVar50;
  long lVar51;
  undefined8 uVar52;
  long lVar53;
  undefined1 auVar54 [16];
  byte *local_338;
  byte *local_320;
  undefined *local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  long local_270;
  long lStack_268;
  long local_258;
  long *local_250;
  ulong uStack_248;
  undefined8 local_240 [6];
  undefined8 local_210;
  undefined8 *******local_1e0;
  char local_1d8;
  long local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  long local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 *******local_1a0;
  undefined8 ******ppppppuStack_198;
  undefined1 *local_190;
  size_t sStack_188;
  undefined1 *local_180;
  long local_178;
  long local_170;
  long lStack_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *******local_140;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 *******local_118;
  undefined8 ******ppppppuStack_110;
  undefined1 *local_108;
  size_t sStack_100;
  undefined1 *local_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long lStack_d8;
  long lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 *******local_b8;
  char cStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 *******local_90;
  long local_88;
  uint local_80;
  undefined1 auStack_71 [17];
  
  plVar16 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  uStack_278 = _UNK_0243e648;
  uStack_280 = _DAT_0243e640;
  uStack_288 = _UNK_0243e638;
  local_290 = PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243e630;
  if (plVar16 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  lStack_268 = plVar16[1];
  local_270 = *plVar16;
  *plVar16 = *plVar16 + 1;
  if (param_3 != 0) {
    lVar51 = param_2 + param_3 * 0x18;
    do {
      std::sys::fs::read_dir
                (&local_118,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
      if ((char)ppppppuStack_110 == '\x02') {
                    /* try { // try from 021b8ef4 to 021b8f0f has its CatchHandler @ 021ba0b4 */
        core::ptr::drop_in_place<std::io::error::Error>();
      }
      else {
        local_240[0] = 0;
        local_210 = 0;
        local_1e0 = local_118;
        local_1d8 = (char)ppppppuStack_110;
                    /* try { // try from 021b8f30 to 021b8f3b has its CatchHandler @ 021ba07c */
        _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
        from_iter(&local_258,local_240);
        uVar23 = uStack_248;
        plVar16 = local_250;
        plVar17 = plVar16;
        if (uStack_248 < 2) {
LAB_021b8f48:
          plVar50 = plVar16 + uVar23 * 3;
          lVar46 = local_258;
          if (uVar23 != 0) goto LAB_021b8f84;
          uVar23 = (long)plVar50 - (long)plVar16;
          plVar45 = plVar16;
joined_r0x021b9c40:
          if (uVar23 != 0) {
            plVar45 = plVar45 + 1;
            uVar23 = uVar23 / 0x18;
            do {
              if (plVar45[-1] != 0) {
                __rustc::__rust_dealloc(*plVar45,plVar45[-1],1);
              }
              uVar23 = uVar23 - 1;
              plVar45 = plVar45 + 3;
            } while (uVar23 != 0);
          }
        }
        else {
          if (uStack_248 < 0x15) {
            lVar46 = uStack_248 * 0x18 + -0x18;
            plVar50 = local_250;
            do {
                    /* try { // try from 021b9cd0 to 021b9cdb has its CatchHandler @ 021b9fe0 */
              plVar50 = plVar50 + 3;
              core::slice::sort::shared::smallsort::insert_tail(plVar16,plVar50);
              lVar46 = lVar46 + -0x18;
            } while (lVar46 != 0);
            goto LAB_021b8f48;
          }
                    /* try { // try from 021b9cec to 021b9cff has its CatchHandler @ 021b9e40 */
          core::slice::sort::stable::driftsort_main(local_250,uStack_248,auStack_71);
          plVar50 = plVar16 + uVar23 * 3;
          lVar46 = local_258;
LAB_021b8f84:
          do {
            lVar28 = *plVar17;
            plVar45 = plVar17 + 3;
            if (lVar28 == -0x8000000000000000) {
              uVar23 = (long)plVar50 - (long)plVar45;
              goto joined_r0x021b9c40;
            }
            lVar1 = plVar17[1];
                    /* try { // try from 021b8fa0 to 021b8fb7 has its CatchHandler @ 021ba104 */
            <std::path::[16]::std::path::Path>::_join
                      (&local_1d0,lVar1,plVar17[2],
                       &anon_599c2f1c3ff6b6cbfb7380242762acfc_260_llvm_11980568656972168758,10);
                    /* try { // try from 021b8fbc to 021b8fc3 has its CatchHandler @ 021ba120 */
            std::sys::fs::read_dir(&local_1a0,local_1c8,uStack_1c0);
            if ((char)ppppppuStack_198 == '\x02') {
              if ((1 < ((ulong)local_1a0 & 3) - 2) && (((ulong)local_1a0 & 3) != 0)) {
                ppppppuVar40 = (undefined8 ******)((long)local_1a0 + -1);
                pppppuVar47 = *ppppppuVar40;
                puVar43 = *(undefined8 **)((long)local_1a0 + 7);
                if ((code *)*puVar43 != (code *)0x0) {
                    /* try { // try from 021b8ff8 to 021b8fff has its CatchHandler @ 021ba04c */
                  (*(code *)*puVar43)(pppppuVar47);
                }
                if (puVar43[1] != 0) {
                  __rustc::__rust_dealloc(pppppuVar47,puVar43[1],puVar43[2]);
                }
                lVar20 = 0x18;
LAB_021b9bac:
                __rustc::__rust_dealloc(ppppppuVar40,lVar20,8);
              }
            }
            else {
              local_118 = (undefined8 *******)0x0;
              local_e8 = 0;
              local_b8 = local_1a0;
              cStack_b0 = (char)ppppppuStack_198;
                    /* try { // try from 021b9030 to 021b903b has its CatchHandler @ 021ba120 */
              _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::
              from_iter(&local_1a0,&local_118);
              puVar18 = local_190;
              ppppppuVar40 = ppppppuStack_198;
              ppppppuVar22 = ppppppuVar40;
              if ((undefined1 *)0x1 < local_190) {
                if (&DAT_00000014 < local_190) {
                    /* try { // try from 021b9c14 to 021b9c1f has its CatchHandler @ 021b9e44 */
                  core::slice::sort::stable::driftsort_main(ppppppuStack_198,local_190,auStack_71);
                  ppppppuVar29 = ppppppuVar40 + (long)puVar18 * 3;
                  pppppppuVar49 = local_1a0;
                  goto LAB_021b9098;
                }
                lVar20 = (long)local_190 * 0x18 + -0x18;
                ppppppuVar29 = ppppppuStack_198;
                do {
                    /* try { // try from 021b9bf8 to 021b9bff has its CatchHandler @ 021ba03c */
                  ppppppuVar29 = ppppppuVar29 + 3;
                  core::slice::sort::shared::smallsort::insert_tail(ppppppuVar40,ppppppuVar29);
                  lVar20 = lVar20 + -0x18;
                } while (lVar20 != 0);
              }
              ppppppuVar29 = ppppppuVar40 + (long)puVar18 * 3;
              pppppppuVar49 = local_1a0;
              if (puVar18 != (undefined1 *)0x0) {
LAB_021b9098:
                pppppuVar47 = *ppppppuVar22;
                ppppppuVar44 = ppppppuVar22 + 3;
                if (pppppuVar47 != (undefined8 *****)0x8000000000000000) {
                  pppppuVar2 = ppppppuVar22[1];
                    /* try { // try from 021b90b0 to 021b90c7 has its CatchHandler @ 021ba28c */
                  <std::path::[16]::std::path::Path>::_join
                            (&local_1b8,pppppuVar2,ppppppuVar22[2],&DAT_01e6956e,0xe);
                  uVar13 = uStack_1a8;
                  uVar52 = local_1b0;
                    /* try { // try from 021b90cc to 021b90eb has its CatchHandler @ 021ba298 */
                  iVar15 = <std::path::[16]::std::path::Path>::is_file(local_1b0,uStack_1a8);
                  if (iVar15 != 0) {
                    std::fs::read_to_string::inner(&local_118,uVar52,uVar13);
                    ppppppuVar22 = ppppppuStack_110;
                    pppppppuVar14 = local_118;
                    if (local_118 == (undefined8 *******)0x8000000000000000) {
                      if ((1 < ((ulong)ppppppuStack_110 & 3) - 2) &&
                         (((ulong)ppppppuStack_110 & 3) != 0)) {
                        puVar43 = (undefined8 *)((long)ppppppuStack_110 + -1);
                        uVar52 = *puVar43;
                        puVar41 = *(undefined8 **)((long)ppppppuStack_110 + 7);
                        if ((code *)*puVar41 != (code *)0x0) {
                    /* try { // try from 021b912c to 021b9133 has its CatchHandler @ 021ba080 */
                          (*(code *)*puVar41)(uVar52);
                        }
                        if (puVar41[1] != 0) {
                          __rustc::__rust_dealloc(uVar52,puVar41[1],puVar41[2]);
                        }
                        __rustc::__rust_dealloc(puVar43,0x18,8);
                      }
                      goto LAB_021b9ad4;
                    }
                    /* try { // try from 021b9164 to 021b9177 has its CatchHandler @ 021ba110 */
                    roxmltree::parse::parse(&local_118,ppppppuStack_110,local_108,0xffffffff,0);
                    if (local_118 != (undefined8 *******)0x8000000000000000) {
                      puStack_138 = (undefined1 *)CONCAT71(uStack_af,cStack_b0);
                      uStack_148 = uStack_c0;
                      local_150 = local_c8;
                      local_140 = local_b8;
                      uStack_128 = uStack_a0;
                      uStack_130 = uStack_a8;
                      sStack_188 = sStack_100;
                      local_190 = local_108;
                      local_178 = local_f0;
                      local_180 = local_f8;
                      ppppppuStack_198 = ppppppuStack_110;
                      local_1a0 = local_118;
                      lStack_168 = lStack_e0;
                      local_170 = local_e8;
                      local_158 = lStack_d0;
                      local_160 = lStack_d8;
                      local_120 = local_98;
                      if (local_108 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                        core::panicking::panic_bounds_check
                                  (0,0,&PTR_s_C__Users_Shikari__cargo_registry_0243ea50);
                      }
                      local_118 = &local_1a0;
                      local_108 = (undefined1 *)CONCAT44(local_108._4_4_,1);
                    /* try { // try from 021b9220 to 021b9487 has its CatchHandler @ 021ba0f4 */
                      roxmltree::Node::first_element_child(&local_90,&local_118);
                      uVar6 = local_80;
                      lVar20 = local_88;
                      pppppppuVar32 = local_90;
                      if (local_90 == (undefined8 *******)0x0) {
                        puVar18 = &DAT_01e696c8;
                        ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243ed08;
                        uVar52 = 0x29;
                        goto LAB_021b9d78;
                      }
                      uVar3 = *(uint *)(local_88 + 0x44);
                      if (uVar3 != 0) {
                        ppppppuVar42 = (undefined8 ******)(ulong)local_80;
                        uVar39 = local_80 + 1;
                        if (0xfffffffe < local_80) {
LAB_021b9db8:
                          ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243ec78;
                          goto LAB_021b9d54;
                        }
                        if (local_90[2] <= ppppppuVar42) goto LAB_021b9dc4;
                        if ((undefined8 ******)(ulong)(uVar3 - 1) < local_90[2]) {
                          pppppppuVar33 = local_90;
                          ppppppuVar37 = local_90[1] + (long)ppppppuVar42 * 9;
                          pppppppuVar48 = local_90;
                          uVar36 = uVar39;
                          do {
                            ppppppuVar38 = ppppppuVar37;
                            if (((pppppppuVar33 == (undefined8 *******)0x0) ||
                                (pppppppuVar48 != pppppppuVar33)) || (uVar36 != uVar3)) {
                              uVar4 = *(uint *)(ppppppuVar37 + 8);
                              uVar11 = uVar36;
                              if (uVar4 == 0) {
                                uVar8 = *(ushort *)(ppppppuVar37 + 6);
                              }
                              else {
                                if (pppppppuVar48[2] <= (undefined8 ******)(ulong)(uVar4 - 1))
                                goto LAB_021b9d4c;
                                ppppppuVar38 = pppppppuVar48[1] + (long)(ulong)(uVar4 - 1) * 9;
                                if (*(uint *)((long)ppppppuVar38 + 0x3c) == 0) goto LAB_021b9d64;
                                if (*(uint *)((long)ppppppuVar38 + 0x3c) == uVar36) {
                                  uVar8 = *(ushort *)(ppppppuVar37 + 6);
                                  pppppppuVar25 = pppppppuVar48;
                                  goto joined_r0x021b9314;
                                }
                                uVar8 = *(ushort *)(ppppppuVar37 + 6);
                              }
                              pppppppuVar25 = (undefined8 *******)0x0;
                            }
                            else {
                              pppppppuVar33 = (undefined8 *******)0x0;
                              pppppppuVar25 = (undefined8 *******)0x0;
                              uVar8 = *(ushort *)(ppppppuVar37 + 6);
                              uVar4 = uVar3;
                              uVar11 = uVar3;
                            }
joined_r0x021b9314:
                            uVar36 = uVar4;
                            if (((uVar8 < 2) && (ppppppuVar37[5] == (undefined8 *****)0x4)) &&
                               (*(int *)ppppppuVar37[4] == 0x656d616e)) {
                              iVar15 = *(int *)((long)ppppppuVar37 + 0x44);
                              if (iVar15 != 0) {
                                iVar27 = uVar11 + 1;
                                if (0xfffffffe < uVar11) goto LAB_021b9db8;
                                if (pppppppuVar48[2] <= (undefined8 ******)(ulong)uVar11)
                                goto LAB_021b9dc4;
                                if (pppppppuVar48[2] <= (undefined8 ******)(ulong)(iVar15 - 1))
                                goto LAB_021b9dd0;
                                pppppppuVar33 = pppppppuVar48;
                                ppppppuVar37 = pppppppuVar48[1] + (long)(ulong)uVar11 * 9;
                                goto LAB_021b9390;
                              }
                              break;
                            }
                            ppppppuVar37 = ppppppuVar38;
                            pppppppuVar48 = pppppppuVar25;
                          } while (pppppppuVar25 != (undefined8 *******)0x0);
                          goto LAB_021b94e4;
                        }
                        goto LAB_021b9dd0;
                      }
                      goto LAB_021b94e4;
                    }
                    uVar23 = (ulong)ppppppuStack_110 ^ 0x8000000000000000;
                    if (-1 < (long)ppppppuStack_110) {
                      uVar23 = 6;
                    }
                    if (uVar23 < 0xd) {
                      if ((1L << (uVar23 & 0x3f) & 0x1130U) == 0) {
                        if (uVar23 == 6) {
                          if (ppppppuStack_110 != (undefined8 ******)0x0) {
                            __rustc::__rust_dealloc(local_108,ppppppuStack_110,1);
                          }
                          ppuVar24 = &local_f8;
                          puVar21 = local_f8;
                          if (local_f8 != (undefined1 *)0x0) goto LAB_021b91c8;
                        }
                        goto LAB_021b9ac0;
                      }
                      ppuVar24 = &local_108;
                      puVar21 = local_108;
                      if (local_108 == (undefined1 *)0x0) goto LAB_021b9ac0;
LAB_021b91c8:
                      uVar52 = 1;
                      puVar18 = ppuVar24[1];
                      goto LAB_021b9abc;
                    }
                    goto LAB_021b9ac0;
                  }
                  goto LAB_021b9ad4;
                }
                uVar23 = (long)ppppppuVar29 - (long)ppppppuVar44;
                goto joined_r0x021b9b50;
              }
              uVar23 = (long)ppppppuVar29 - (long)ppppppuVar40;
              ppppppuVar44 = ppppppuVar40;
joined_r0x021b9b50:
              if (uVar23 != 0) {
                ppppppuVar44 = ppppppuVar44 + 1;
                uVar23 = uVar23 / 0x18;
                do {
                  if (ppppppuVar44[-1] != (undefined8 *****)0x0) {
                    __rustc::__rust_dealloc(*ppppppuVar44,ppppppuVar44[-1],1);
                  }
                  uVar23 = uVar23 - 1;
                  ppppppuVar44 = ppppppuVar44 + 3;
                } while (uVar23 != 0);
              }
LAB_021b9b9c:
              if (pppppppuVar49 != (undefined8 *******)0x0) {
                lVar20 = (long)pppppppuVar49 * 0x18;
                goto LAB_021b9bac;
              }
            }
            if (local_1d0 != 0) {
              __rustc::__rust_dealloc(local_1c8,local_1d0,1);
            }
            if (lVar28 != 0) {
              __rustc::__rust_dealloc(lVar1,lVar28,1);
            }
            plVar17 = plVar45;
          } while (plVar45 != plVar50);
        }
        if (lVar46 != 0) {
          __rustc::__rust_dealloc(plVar16,lVar46 * 0x18,8);
        }
      }
      param_2 = param_2 + 0x18;
    } while (param_2 != lVar51);
  }
  param_1[1] = uStack_288;
  *param_1 = local_290;
  param_1[3] = uStack_278;
  param_1[2] = uStack_280;
  param_1[5] = lStack_268;
  param_1[4] = local_270;
  return;
  while (pppppppuVar33 = pppppppuVar25, ppppppuVar37 = ppppppuVar38,
        pppppppuVar25 != (undefined8 *******)0x0) {
LAB_021b9390:
    ppppppuVar38 = ppppppuVar37;
    if (((pppppppuVar48 == (undefined8 *******)0x0) || (pppppppuVar33 != pppppppuVar48)) ||
       (iVar27 != iVar15)) {
      iVar5 = *(int *)(ppppppuVar37 + 8);
      iVar12 = iVar27;
      if (iVar5 == 0) {
        uVar8 = *(ushort *)(ppppppuVar37 + 6);
      }
      else {
        if (pppppppuVar33[2] <= (undefined8 ******)(ulong)(iVar5 - 1)) goto LAB_021b9d4c;
        ppppppuVar38 = pppppppuVar33[1] + (long)(ulong)(iVar5 - 1) * 9;
        if (*(int *)((long)ppppppuVar38 + 0x3c) == 0) goto LAB_021b9d64;
        if (*(int *)((long)ppppppuVar38 + 0x3c) == iVar27) {
          uVar8 = *(ushort *)(ppppppuVar37 + 6);
          pppppppuVar25 = pppppppuVar33;
          goto joined_r0x021b9424;
        }
        uVar8 = *(ushort *)(ppppppuVar37 + 6);
      }
      pppppppuVar25 = (undefined8 *******)0x0;
    }
    else {
      pppppppuVar48 = (undefined8 *******)0x0;
      pppppppuVar25 = (undefined8 *******)0x0;
      uVar8 = *(ushort *)(ppppppuVar37 + 6);
      iVar5 = iVar15;
      iVar12 = iVar15;
    }
joined_r0x021b9424:
    iVar27 = iVar5;
    if (((uVar8 < 2) && (ppppppuVar37[5] == (undefined8 *****)0x2)) &&
       (*(short *)ppppppuVar37[4] == 0x6469)) {
      local_108 = (undefined1 *)CONCAT44(local_108._4_4_,iVar12);
      local_118 = pppppppuVar33;
      ppppppuStack_110 = ppppppuVar37;
      plVar17 = (long *)roxmltree::Node::text_storage(&local_118);
      if (plVar17 != (long *)0x0) {
        auVar54 = core::str::_<impl_str>::trim_matches(plVar17[1] + *plVar17 * 0x10,plVar17[2]);
        __n = auVar54._8_8_;
        if ((auVar54._0_8_ != (void *)0x0) && (__n != (byte *)0x0)) {
          if ((long)__n < 0) {
            uVar52 = 0;
            goto LAB_021b9d8c;
          }
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          __dest = (byte *)__rustc::__rust_alloc(__n,1);
          local_320 = __n;
          if (__dest == (byte *)0x0) goto LAB_021b9e30;
          memcpy(__dest,auVar54._0_8_,(size_t)__n);
          bVar7 = *__dest;
          pbVar34 = __n + -1;
          pbVar26 = __dest;
          local_320 = __dest;
          if (pbVar34 == (byte *)0x0) {
            if ((bVar7 == 0x2b) || (bVar7 == 0x2d)) {
              __n = (byte *)0x1;
              goto LAB_021b94dc;
            }
            pbVar35 = (byte *)0x1;
          }
          else {
            if (bVar7 == 0x2d) {
              iVar15 = 0;
              pbVar26 = __dest + 1;
              if (__n < &DAT_00000009) goto LAB_021b966c;
              goto LAB_021b9690;
            }
            pbVar35 = __n;
            if (bVar7 == 0x2b) {
              pbVar26 = __dest + 1;
              pbVar35 = pbVar34;
            }
            if (&DAT_00000007 < pbVar35) {
              iVar15 = 0;
              goto LAB_021b9628;
            }
          }
          iVar15 = 0;
          goto LAB_021b96d0;
        }
      }
      break;
    }
  }
LAB_021b94e4:
                    /* try { // try from 021b94e4 to 021b94eb has its CatchHandler @ 021ba0bc */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop(&local_1a0);
  if (local_1a0 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(ppppppuStack_198,(long)local_1a0 * 0x48,8);
  }
  lVar20 = local_178;
  puVar18 = local_180;
  if (local_178 != 0) {
    lVar53 = 0;
    do {
      lVar30 = lVar53 * 0x48;
      lVar53 = lVar53 + 1;
      if (*(long *)(puVar18 + lVar30) != 0) {
        plVar17 = *(long **)((long)(puVar18 + lVar30) + 8);
        do {
          lVar30 = *plVar17;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar10) {
            *plVar17 = lVar30 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (lVar30 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021b9550 to 021b9553 has its CatchHandler @ 021ba1fc */
          alloc::sync::Arc<T,A>::drop_slow();
        }
      }
    } while (lVar53 != lVar20);
  }
  if (sStack_188 != 0) {
    __rustc::__rust_dealloc(local_180,sStack_188 * 0x48,8);
  }
  lVar53 = local_160;
  lVar20 = lStack_168;
  if (local_160 != 0) {
    lVar30 = 0;
    do {
      plVar17 = (long *)(lVar20 + lVar30 * 0x28);
      lVar30 = lVar30 + 1;
      if (*plVar17 != 0) {
        plVar17 = (long *)plVar17[1];
        do {
          lVar31 = *plVar17;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar10) {
            *plVar17 = lVar31 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (lVar31 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021b95c0 to 021b95c3 has its CatchHandler @ 021ba12c */
          alloc::sync::Arc<T,A>::drop_slow();
        }
      }
    } while (lVar30 != lVar53);
  }
  goto LAB_021b9a70;
  while( true ) {
    uVar3 = *pbVar26 - 0x30;
    if ((9 < uVar3) || (iVar15 = iVar27 - uVar3, SBORROW4(iVar27,uVar3))) goto LAB_021b94dc;
    pbVar34 = pbVar34 + -1;
    pbVar26 = pbVar26 + 1;
    if (pbVar34 == (byte *)0x0) break;
LAB_021b9690:
    iVar27 = (int)((long)iVar15 * 10);
    if ((long)iVar15 * 10 - (long)iVar27 != 0) goto LAB_021b9b08;
  }
  goto LAB_021b96ec;
  while( true ) {
    iVar15 = iVar15 * 10 - (*pbVar26 - 0x30);
    pbVar34 = pbVar34 + -1;
    pbVar26 = pbVar26 + 1;
    if (pbVar34 == (byte *)0x0) break;
LAB_021b966c:
    if (9 < *pbVar26 - 0x30) goto LAB_021b94dc;
  }
  goto LAB_021b96ec;
  while( true ) {
    uVar3 = *pbVar26 - 0x30;
    if ((9 < uVar3) || (iVar15 = iVar27 + uVar3, SCARRY4(iVar27,uVar3))) goto LAB_021b94dc;
    pbVar35 = pbVar35 + -1;
    pbVar26 = pbVar26 + 1;
    if (pbVar35 == (byte *)0x0) break;
LAB_021b9628:
    iVar27 = (int)((long)iVar15 * 10);
    if ((long)iVar15 * 10 - (long)iVar27 != 0) goto LAB_021b9b08;
  }
  goto LAB_021b96ec;
LAB_021b9b08:
  __rustc::__rust_dealloc(__dest,__n,1);
  goto LAB_021b94e4;
  while( true ) {
    iVar15 = (*pbVar26 - 0x30) + iVar15 * 10;
    pbVar35 = pbVar35 + -1;
    pbVar26 = pbVar26 + 1;
    if (pbVar35 == (byte *)0x0) break;
LAB_021b96d0:
    if (9 < *pbVar26 - 0x30) goto LAB_021b94dc;
  }
LAB_021b96ec:
  __rustc::__rust_dealloc(__dest,__n,1);
  uVar3 = *(uint *)(lVar20 + 0x44);
  if (uVar3 != 0) {
    if (pppppppuVar32[2] <= ppppppuVar42) {
LAB_021b9dc4:
      ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243eca8;
LAB_021b9d54:
                    /* try { // try from 021b9d54 to 021b9e07 has its CatchHandler @ 021ba2a4 */
                    /* WARNING: Subroutine does not return */
      core::option::unwrap_failed(ppuVar19);
    }
    if (pppppppuVar32[2] <= (undefined8 ******)(ulong)(uVar3 - 1)) {
LAB_021b9dd0:
      ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243ecf0;
      goto LAB_021b9d54;
    }
    ppppppuVar42 = pppppppuVar32[1] + (ulong)uVar6 * 9;
    pppppppuVar33 = pppppppuVar32;
    do {
      ppppppuVar37 = ppppppuVar42;
      if (((pppppppuVar32 == (undefined8 *******)0x0) || (pppppppuVar33 != pppppppuVar32)) ||
         (uVar39 != uVar3)) {
        uVar6 = *(uint *)(ppppppuVar42 + 8);
        uVar36 = uVar39;
        if (uVar6 == 0) {
          uVar8 = *(ushort *)(ppppppuVar42 + 6);
        }
        else {
          if (pppppppuVar33[2] <= (undefined8 ******)(ulong)(uVar6 - 1)) goto LAB_021b9d4c;
          ppppppuVar37 = pppppppuVar33[1] + (long)(ulong)(uVar6 - 1) * 9;
          if (*(uint *)((long)ppppppuVar37 + 0x3c) == 0) goto LAB_021b9d64;
          if (*(uint *)((long)ppppppuVar37 + 0x3c) == uVar39) {
            uVar8 = *(ushort *)(ppppppuVar42 + 6);
            pppppppuVar48 = pppppppuVar33;
            goto joined_r0x021b97d4;
          }
          uVar8 = *(ushort *)(ppppppuVar42 + 6);
        }
        pppppppuVar48 = (undefined8 *******)0x0;
      }
      else {
        pppppppuVar32 = (undefined8 *******)0x0;
        pppppppuVar48 = (undefined8 *******)0x0;
        uVar8 = *(ushort *)(ppppppuVar42 + 6);
        uVar6 = uVar3;
        uVar36 = uVar3;
      }
joined_r0x021b97d4:
      uVar39 = uVar6;
      if (((uVar8 < 2) && (ppppppuVar42[5] == (undefined8 *****)0x9)) &&
         (*ppppppuVar42[4] == (undefined8 ****)0x6d614e656c746974 &&
          *(char *)(ppppppuVar42[4] + 1) == 'e')) {
        local_108 = (undefined1 *)CONCAT44(local_108._4_4_,uVar36);
                    /* try { // try from 021b982c to 021b984b has its CatchHandler @ 021ba0f4 */
        local_118 = pppppppuVar33;
        ppppppuStack_110 = ppppppuVar42;
        plVar17 = (long *)roxmltree::Node::text_storage(&local_118);
        if (plVar17 != (long *)0x0) {
          auVar54 = core::str::_<impl_str>::trim_matches(plVar17[1] + *plVar17 * 0x10,plVar17[2]);
          local_320 = auVar54._8_8_;
          if ((auVar54._0_8_ != (void *)0x0) && (local_320 != (byte *)0x0)) {
            if ((long)local_320 < 0) {
              local_320 = local_338;
              uVar52 = 0;
              goto LAB_021b9d8c;
            }
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            local_338 = (byte *)__rustc::__rust_alloc(local_320,1);
            if (local_338 == (byte *)0x0) goto LAB_021b9e30;
            memcpy(local_338,auVar54._0_8_,(size_t)local_320);
                    /* try { // try from 021b9884 to 021b9897 has its CatchHandler @ 021b9e90 */
            auVar54 = core::str::_<impl_str>::trim_matches(local_338,local_320);
            __n_00 = auVar54._8_8_;
            alloc::raw_vec::RawVecInner<A>::try_allocate_in(&local_118,__n_00,0,1,1);
            puVar18 = local_108;
            ppppppuVar42 = ppppppuStack_110;
            if (local_118 == (undefined8 *******)0x1) {
                    /* try { // try from 021b9e1c to 021b9e23 has its CatchHandler @ 021ba024 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(ppppppuStack_110,local_108);
            }
            if (__n_00 == 0) {
              __rustc::__rust_dealloc(local_338,local_320,1);
              if (ppppppuVar42 != (undefined8 ******)0x0) {
                __rustc::__rust_dealloc(puVar18,ppppppuVar42,1);
              }
            }
            else {
              memcpy(local_108,auVar54._0_8_,__n_00);
              __rustc::__rust_dealloc(local_338,local_320,1);
                    /* try { // try from 021b98f0 to 021b98ff has its CatchHandler @ 021b9e80 */
              hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
                        (&local_118,&local_290,iVar15);
              ppppppuVar37 = ppppppuStack_110;
              pppppppuVar32 = local_118;
              if (local_118 == (undefined8 *******)0x0) {
                __rustc::__rust_dealloc(puVar18,ppppppuVar42,1);
              }
              else {
                local_118 = (undefined8 *******)CONCAT44(local_118._4_4_,(int)local_108);
                ppppppuStack_110 = ppppppuVar42;
                local_108 = puVar18;
                sStack_100 = __n_00;
                hashbrown::raw::RawTable<T,A>::insert_no_grow(pppppppuVar32,ppppppuVar37,&local_118)
                ;
              }
            }
          }
        }
        break;
      }
      ppppppuVar42 = ppppppuVar37;
      pppppppuVar33 = pppppppuVar48;
    } while (pppppppuVar48 != (undefined8 *******)0x0);
  }
                    /* try { // try from 021b997c to 021b9983 has its CatchHandler @ 021b9e48 */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop(&local_1a0);
  if (local_1a0 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(ppppppuStack_198,(long)local_1a0 * 0x48,8);
  }
  lVar20 = local_178;
  puVar18 = local_180;
  if (local_178 != 0) {
    lVar53 = 0;
    do {
      lVar30 = lVar53 * 0x48;
      lVar53 = lVar53 + 1;
      if (*(long *)(puVar18 + lVar30) != 0) {
        plVar17 = *(long **)((long)(puVar18 + lVar30) + 8);
        do {
          lVar30 = *plVar17;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar10) {
            *plVar17 = lVar30 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (lVar30 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021b99f0 to 021b99f3 has its CatchHandler @ 021b9f50 */
          alloc::sync::Arc<T,A>::drop_slow();
        }
      }
    } while (lVar53 != lVar20);
  }
  if (sStack_188 != 0) {
    __rustc::__rust_dealloc(local_180,sStack_188 * 0x48,8);
  }
  lVar53 = local_160;
  lVar20 = lStack_168;
  local_320 = __dest;
  if (local_160 != 0) {
    lVar30 = 0;
    do {
      plVar17 = (long *)(lVar20 + lVar30 * 0x28);
      lVar30 = lVar30 + 1;
      if (*plVar17 != 0) {
        plVar17 = (long *)plVar17[1];
        do {
          lVar31 = *plVar17;
          cVar9 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar10) {
            *plVar17 = lVar31 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (lVar31 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 021b9a68 to 021b9a6b has its CatchHandler @ 021b9e94 */
          alloc::sync::Arc<T,A>::drop_slow();
        }
      }
    } while (lVar30 != lVar53);
  }
LAB_021b9a70:
  if (local_170 != 0) {
    __rustc::__rust_dealloc(lStack_168,local_170 * 0x28,8);
  }
  if (local_158 != 0) {
    __rustc::__rust_dealloc(local_150,local_158 << 1,2);
  }
  if (local_140 != (undefined8 *******)0x0) {
    puVar21 = (undefined1 *)((long)local_140 << 1);
    uVar52 = 2;
    puVar18 = puStack_138;
LAB_021b9abc:
    __rustc::__rust_dealloc(puVar18,puVar21,uVar52);
  }
LAB_021b9ac0:
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    __rustc::__rust_dealloc(ppppppuVar22,pppppppuVar14,1);
  }
LAB_021b9ad4:
  if (local_1b8 != 0) {
    __rustc::__rust_dealloc(local_1b0,local_1b8,1);
  }
  if (pppppuVar47 != (undefined8 *****)0x0) {
    __rustc::__rust_dealloc(pppppuVar2,pppppuVar47,1);
  }
  ppppppuVar22 = ppppppuVar44;
  if (ppppppuVar44 == ppppppuVar29) goto LAB_021b9b9c;
  goto LAB_021b9098;
LAB_021b94dc:
  __rustc::__rust_dealloc(__dest,__n,1);
  goto LAB_021b94e4;
LAB_021b9d4c:
  ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243ecc0;
  goto LAB_021b9d54;
LAB_021b9e30:
  uVar52 = 1;
LAB_021b9d8c:
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar52,local_320);
LAB_021b9d64:
  puVar18 = &DAT_01e69698;
  uVar52 = 0x30;
  ppuVar19 = &PTR_s_C__Users_Shikari__cargo_registry_0243ecd8;
LAB_021b9d78:
                    /* WARNING: Subroutine does not return */
  core::option::expect_failed(puVar18,uVar52,ppuVar19);
}


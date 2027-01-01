/* theme_list @ 0217e534 size=4744 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::theme_list */

void __rustcall umiguri_lib::theme::theme_list(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 *puVar4;
  long ******pppppplVar5;
  long *******ppppppplVar6;
  undefined *puVar7;
  long lVar8;
  code *__src;
  int iVar9;
  long *plVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  void *__dest;
  void *__dest_00;
  long *******ppppppplVar14;
  undefined8 uVar15;
  long *******ppppppplVar16;
  size_t __n;
  undefined8 uVar17;
  size_t __n_00;
  size_t __n_01;
  void *__child_stack;
  undefined8 *in_x3;
  long *******ppppppplVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  uint uVar22;
  long extraout_x11;
  long *extraout_x12;
  undefined8 *puVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  long ******pppppplVar27;
  char cVar28;
  undefined8 *puVar29;
  size_t __n_02;
  long ******pppppplVar30;
  long ******pppppplVar31;
  size_t __n_03;
  undefined8 *puVar32;
  long lVar33;
  long *****ppppplVar34;
  double unaff_d8;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  size_t local_3c8;
  size_t local_3c0;
  size_t local_3b8;
  size_t local_3a8;
  void *local_3a0;
  void *local_390;
  void *local_388;
  void *local_380;
  void *local_378;
  void *local_368;
  uint local_35c;
  ulong local_338;
  ulong local_330;
  size_t local_328;
  size_t local_320;
  size_t local_310;
  size_t local_2f0;
  long *local_2c0;
  long lStack_2b8;
  undefined8 local_2b0;
  long lStack_2a8;
  long lStack_2a0;
  long lStack_298;
  ulong local_290;
  ulong uStack_288;
  ulong local_280;
  long ******local_278;
  char local_270;
  undefined7 uStack_26f;
  ulong uStack_268;
  undefined8 local_260;
  long lStack_258;
  long *local_250;
  long *plStack_248;
  ulong local_240;
  long *plStack_238;
  undefined *local_230;
  long lStack_228;
  long ******local_220;
  long ******pppppplStack_218;
  long ******local_210;
  long ******pppppplStack_208;
  long ******local_200;
  undefined8 *local_1f0;
  undefined7 uStack_1e8;
  undefined1 uStack_1e1;
  undefined7 local_1e0;
  undefined1 uStack_1d9;
  undefined7 uStack_1d8;
  undefined1 uStack_1d1;
  long ******local_1d0;
  size_t sStack_1c8;
  void *local_1c0;
  size_t local_1b8;
  size_t local_1b0;
  void *pvStack_1a8;
  size_t local_1a0;
  size_t local_198;
  long ******local_190;
  size_t sStack_188;
  size_t local_180;
  void *local_178;
  size_t local_170;
  size_t sStack_168;
  void *local_160;
  size_t local_158;
  size_t local_150;
  void *pvStack_148;
  size_t local_140;
  size_t sStack_138;
  void *local_130;
  size_t local_128;
  size_t local_120;
  void *pvStack_118;
  size_t local_110;
  char local_108;
  undefined7 uStack_107;
  undefined8 *local_100;
  code *local_f8;
  long ******pppppplStack_f0;
  undefined8 local_e0;
  long ******pppppplStack_d8;
  long ******pppppplStack_d0;
  long ******local_c0;
  long ******pppppplStack_b8;
  long ******local_b0;
  long ******pppppplStack_a8;
  long ******pppppplStack_a0;
  long ******pppppplStack_98;
  undefined8 auStack_81 [2];
  long ******local_68;
  
  plVar10 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  lVar8 = _UNK_0243d380;
  uVar15 = _DAT_0243d378;
  lVar33 = _UNK_0243d370;
  puVar7 = PTR_anon_7b027735e3dbb3de7ac6ac8fdd486047_9_llvm_12943738832467224068_0243d368;
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  lStack_298 = plVar10[1];
  lStack_2a0 = *plVar10;
  *plVar10 = *plVar10 + 1;
  lStack_2b8 = lVar33;
  local_2c0 = (long *)puVar7;
  lStack_2a8 = lVar8;
  local_2b0 = uVar15;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  plVar10 = (long *)__rustc::__rust_alloc(0x18,8);
  if (plVar10 == (long *)0x0) {
                    /* try { // try from 0217f728 to 0217f733 has its CatchHandler @ 0217f9f0 */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x18);
  }
                    /* try { // try from 0217e5ac to 0217e5bf has its CatchHandler @ 0217f938 */
  paths::data_root(&local_1f0);
  plVar10[1] = CONCAT17(uStack_1e1,uStack_1e8);
  *plVar10 = (long)local_1f0;
  lVar25 = *plVar10;
  plVar10[2] = CONCAT17(uStack_1d9,local_1e0);
  if (lVar25 != -0x8000000000000000) {
    lVar1 = plVar10[1];
                    /* try { // try from 0217e5e4 to 0217e5fb has its CatchHandler @ 0217f8f4 */
    in_x3 = (undefined8 *)&DAT_00000006;
    <std::path::[16]::std::path::Path>::_join(&local_1f0,lVar1,plVar10[2],"themes");
    uVar12 = CONCAT17(uStack_1e1,uStack_1e8);
                    /* try { // try from 0217e600 to 0217e60b has its CatchHandler @ 0217f8ac */
    std::sys::fs::read_dir(&local_c0,uVar12,CONCAT17(uStack_1d9,local_1e0));
    pppppplVar31 = local_c0;
    cVar28 = (char)pppppplStack_b8;
    local_278 = local_c0;
    local_270 = (char)pppppplStack_b8;
    if (local_1f0 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(uVar12,local_1f0,1);
    }
    if (cVar28 == '\x02') {
                    /* try { // try from 0217e638 to 0217e63f has its CatchHandler @ 0217f8f4 */
      core::ptr::drop_in_place<std::io::error::Error>(&local_278);
    }
    else {
      local_190 = pppppplVar31;
      local_1f0 = (undefined8 *)0x0;
      local_1c0 = (void *)0x0;
      sStack_188 = CONCAT71(sStack_188._1_7_,cVar28);
      do {
                    /* try { // try from 0217e680 to 0217e68b has its CatchHandler @ 0217f974 */
        <std::fs::ReadDir_as_core::iter::traits::iterator::Iterator>::next(&local_c0,&local_190);
        if ((long *******)local_c0 == (long *******)0x0) {
          if ((char)sStack_188 != '\x02') {
            do {
              pppppplVar31 = (long ******)*local_190;
              cVar28 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(local_190,0x10);
              if (bVar3) {
                *local_190 = (long *****)((long)pppppplVar31 + -1);
                cVar28 = ExclusiveMonitorsStatus();
              }
            } while (cVar28 != '\0');
            if ((long ******)((long)pppppplVar31 + -1) == (long ******)0x0) {
              DataMemoryBarrier(2,1);
                    /* try { // try from 0217e6d4 to 0217e6db has its CatchHandler @ 0217f8cc */
              <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                        (&local_190);
            }
          }
          sStack_188 = CONCAT71(sStack_188._1_7_,2);
          pppppplStack_d8 = pppppplStack_a0;
          local_e0 = (long *******)pppppplStack_a8;
          pppppplStack_d0 = pppppplStack_98;
          if ((long *******)local_c0 != (long *******)0x1) break;
        }
        pppppplStack_d8 = pppppplStack_a0;
        local_e0 = (long *******)pppppplStack_a8;
        pppppplVar31 = pppppplStack_b8;
        pppppplStack_d0 = pppppplStack_98;
        if ((long *******)pppppplStack_b8 == (long *******)0x0) {
          if ((1 < ((ulong)local_b0 & 3) - 2) && (((ulong)local_b0 & 3) != 0)) {
            ppppppplVar18 = (long *******)((long)local_b0 + -1);
            pppppplVar31 = *ppppppplVar18;
            puVar32 = *(undefined8 **)((long)local_b0 + 7);
            if ((code *)*puVar32 != (code *)0x0) {
                    /* try { // try from 0217e730 to 0217e737 has its CatchHandler @ 0217f900 */
              (*(code *)*puVar32)(pppppplVar31);
            }
            if (puVar32[1] != 0) {
              __rustc::__rust_dealloc(pppppplVar31,puVar32[1],puVar32[2]);
            }
            uVar12 = 8;
            ppppppplVar16 = (long *******)&DAT_00000018;
LAB_0217e670:
            __rustc::__rust_dealloc(ppppppplVar18,ppppppplVar16,uVar12);
          }
        }
        else {
          pppppplStack_b8 = local_b0;
          local_c0 = pppppplVar31;
          pppppplStack_a8 = pppppplStack_a0;
          local_b0 = (long ******)local_e0;
          pppppplStack_a0 = pppppplStack_98;
                    /* try { // try from 0217e764 to 0217e76f has its CatchHandler @ 0217f894 */
          <std::fs::[C]::std::fs::DirEntry>::file_type(&local_e0,&local_c0);
          if (((ulong)local_e0 & 1) == 0) {
            if ((local_e0._4_4_ & 0xf000) == 0x4000) {
                    /* try { // try from 0217e7dc to 0217e7e7 has its CatchHandler @ 0217f894 */
              <std::fs::[C]::std::fs::DirEntry>::file_name(&local_e0,&local_c0);
              ppppppplVar18 = (long *******)pppppplStack_d8;
                    /* try { // try from 0217e7ec to 0217e7f7 has its CatchHandler @ 0217f884 */
              uVar12 = <alloc::string::alloc::string::String>::from_utf8_lossy
                                 (&local_100,pppppplStack_d8,pppppplStack_d0);
              pppppplVar31 = pppppplStack_f0;
              __src = local_f8;
              if ((long)pppppplStack_f0 < 0) {
                uVar15 = 0;
LAB_0217f6fc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0217f6fc to 0217f6ff has its CatchHandler @ 0217fa38 */
                alloc::raw_vec::handle_error(uVar15,local_68);
              }
              if ((long *******)pppppplStack_f0 == (long *******)0x0) {
                local_68 = (long ******)0x1;
              }
              else {
                __rustc::__rust_no_alloc_shim_is_unstable_v2(uVar12,local_68);
                local_68 = (long ******)__rustc::__rust_alloc(pppppplVar31,1);
                if ((long *******)local_68 == (long *******)0x0) {
                  uVar15 = 1;
                  local_68 = pppppplVar31;
                  goto LAB_0217f6fc;
                }
                memcpy(local_68,__src,(size_t)pppppplVar31);
              }
              local_210 = pppppplVar31;
              local_200 = pppppplVar31;
                    /* try { // try from 0217e84c to 0217e857 has its CatchHandler @ 0217f87c */
              pppppplStack_208 = local_68;
              hashbrown::map::HashMap<K,V,S,A>::insert(&local_2c0,&local_210);
              if (0 < (long)local_100) {
                __rustc::__rust_dealloc(__src,local_100,1);
              }
              if (local_e0 != (long *******)0x0) {
                uVar12 = 1;
                ppppppplVar16 = local_e0;
                goto LAB_0217e884;
              }
            }
          }
          else if ((1 < ((ulong)pppppplStack_d8 & 3) - 2) && (((ulong)pppppplStack_d8 & 3) != 0)) {
            ppppppplVar18 = (long *******)((long)pppppplStack_d8 + -1);
            pppppplVar31 = *ppppppplVar18;
            puVar32 = *(undefined8 **)((long)pppppplStack_d8 + 7);
            if ((code *)*puVar32 != (code *)0x0) {
                    /* try { // try from 0217e7a0 to 0217e7a7 has its CatchHandler @ 0217f84c */
              (*(code *)*puVar32)(pppppplVar31);
            }
            if (puVar32[1] != 0) {
              __rustc::__rust_dealloc(pppppplVar31,puVar32[1],puVar32[2]);
            }
            uVar12 = 8;
            ppppppplVar16 = (long *******)&DAT_00000018;
LAB_0217e884:
            __rustc::__rust_dealloc(ppppppplVar18,ppppppplVar16,uVar12);
          }
          do {
            pppppplVar31 = (long ******)*local_c0;
            cVar28 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(local_c0,0x10);
            if (bVar3) {
              *local_c0 = (long *****)((long)pppppplVar31 + -1);
              cVar28 = ExclusiveMonitorsStatus();
            }
          } while (cVar28 != '\0');
          if ((long ******)((long)pppppplVar31 + -1) == (long ******)0x0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 0217e8a4 to 0217e8ab has its CatchHandler @ 0217f88c */
            <alloc::sync::[n]::alloc::sync::Arc<std::sys::fs::unix::InnerReadDir>>::drop_slow
                      (&local_c0);
          }
          *(undefined1 *)pppppplStack_b8 = 0;
          if ((long *******)local_b0 != (long *******)0x0) {
            uVar12 = 1;
            ppppppplVar18 = (long *******)pppppplStack_b8;
            ppppppplVar16 = (long *******)local_b0;
            goto LAB_0217e670;
          }
        }
      } while ((char)sStack_188 != '\x02');
                    /* try { // try from 0217e8c0 to 0217e8c7 has its CatchHandler @ 0217f8a0 */
      core::ptr::drop_in_place<core::iter::adapters::flatten::Flatten<std::fs::ReadDir>>(&local_1f0)
      ;
    }
    if (lVar25 != 0) {
      __rustc::__rust_dealloc(lVar1,lVar25,1);
    }
  }
  __rustc::__rust_dealloc(plVar10,0x18,8);
                    /* try { // try from 0217e8ec to 0217e8ff has its CatchHandler @ 0217f9f0 */
  android::apk_list(&local_1f0,"themes",6);
  puVar29 = local_1f0;
  puVar32 = (undefined8 *)CONCAT17(uStack_1e1,uStack_1e8);
  lVar25 = CONCAT17(uStack_1d9,local_1e0);
  puVar19 = puVar32 + lVar25 * 3;
  local_1e0 = SUB87(local_1f0,0);
  uStack_1d9 = (undefined1)((ulong)local_1f0 >> 0x38);
  uStack_1d8 = SUB87(puVar19,0);
  uStack_1d1 = (undefined1)((ulong)puVar19 >> 0x38);
  puVar24 = puVar32;
  local_1f0 = puVar32;
  if (lVar25 != 0) {
    puVar21 = puVar32;
    do {
      puVar23 = puVar21 + 3;
      ppppppplVar18 = (long *******)*puVar21;
      pppppplStack_208 = (long ******)puVar21[2];
      local_210 = (long ******)puVar21[1];
      puVar24 = puVar23;
      if (ppppppplVar18 == (long *******)0x8000000000000000) break;
      local_e0 = ppppppplVar18;
      pppppplStack_d8 = local_210;
      pppppplStack_d0 = pppppplStack_208;
      if ((long *******)pppppplStack_208 == (long *******)0x0) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        ppppppplVar18 = (long *******)__rustc::__rust_alloc(6,1);
        if (ppppppplVar18 == (long *******)0x0) {
          uStack_1e8 = SUB87(puVar23,0);
          uStack_1e1 = (undefined1)((ulong)puVar23 >> 0x38);
                    /* try { // try from 0217f78c to 0217f797 has its CatchHandler @ 0217f96c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,6);
        }
        ppppppplVar14 = (long *******)&DAT_00000006;
        *(undefined2 *)((long)ppppppplVar18 + 4) = 0x7365;
        ppppppplVar16 = (long *******)&DAT_00000006;
        *(undefined4 *)ppppppplVar18 = 0x6d656874;
      }
      else {
        local_f8 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0217e990 to 0217e99f has its CatchHandler @ 0217f9a4 */
        local_100 = &local_e0;
        alloc::fmt::format::format_inner(&local_c0,&DAT_001e5510,&local_100);
        ppppppplVar16 = (long *******)local_b0;
        ppppppplVar18 = (long *******)pppppplStack_b8;
        ppppppplVar14 = (long *******)local_c0;
      }
                    /* try { // try from 0217e9e4 to 0217e9eb has its CatchHandler @ 0217f9b0 */
      local_c0 = (long ******)android::apk_open(ppppppplVar18,ppppppplVar16);
      if ((long *******)local_c0 == (long *******)0x0) {
        pppppplStack_b8 = pppppplStack_d8;
        local_c0 = (long ******)local_e0;
        local_b0 = pppppplStack_d0;
        hashbrown::map::HashMap<K,V,S,A>::insert(&local_2c0,&local_c0);
        ppppppplVar16 = ppppppplVar18;
        ppppppplVar6 = ppppppplVar14;
      }
      else {
                    /* try { // try from 0217e9f4 to 0217e9fb has its CatchHandler @ 0217f988 */
        ndk::asset::Asset::length(&local_c0);
                    /* try { // try from 0217e9fc to 0217ea43 has its CatchHandler @ 0217f9b0 */
        _<ndk::asset::Asset_as_core::ops::drop::Drop>::drop(&local_c0);
        ppppppplVar16 = (long *******)pppppplStack_d8;
        ppppppplVar6 = local_e0;
        if (ppppppplVar14 != (long *******)0x0) {
          __rustc::__rust_dealloc(ppppppplVar18,ppppppplVar14,1);
          ppppppplVar16 = (long *******)pppppplStack_d8;
          ppppppplVar6 = local_e0;
        }
      }
      if (ppppppplVar6 != (long *******)0x0) {
        __rustc::__rust_dealloc(ppppppplVar16,ppppppplVar6,1);
      }
      puVar24 = puVar19;
      puVar21 = puVar23;
    } while (puVar23 != puVar19);
    uStack_1e8 = SUB87(puVar24,0);
    uStack_1e1 = (undefined1)((ulong)puVar24 >> 0x38);
  }
  if ((long)puVar19 - (long)puVar24 != 0) {
    puVar21 = puVar24 + 1;
    uVar26 = (ulong)((long)puVar19 - (long)puVar24) / 0x18;
    do {
      if (puVar21[-1] != 0) {
        __rustc::__rust_dealloc(*puVar21,puVar21[-1],1);
      }
      uVar26 = uVar26 - 1;
      puVar21 = puVar21 + 3;
    } while (uVar26 != 0);
  }
  if (puVar29 != (undefined8 *)0x0) {
    __rustc::__rust_dealloc(puVar32,(long)puVar29 * 0x18,8);
  }
  local_280 = 0;
  local_290 = 0;
  uStack_288 = 8;
                    /* try { // try from 0217eac8 to 0217ead7 has its CatchHandler @ 0217f944 */
  plVar10 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  if (plVar10 == (long *)0x0) {
                    /* try { // try from 0217f7a8 to 0217f7b3 has its CatchHandler @ 0217f944 */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  pppppplStack_98 = (long ******)plVar10[1];
  pppppplStack_a0 = (long ******)*plVar10;
  *plVar10 = *plVar10 + 1;
  pppppplStack_b8 = (long ******)lVar33;
  local_c0 = (long ******)puVar7;
  pppppplStack_a8 = (long ******)lVar8;
  local_b0 = (long ******)uVar15;
  lVar33 = *local_2c0;
  if (lStack_2b8 == 0) {
    local_260 = 0;
    lStack_258 = extraout_x11;
    local_250 = extraout_x12;
  }
  else {
    lStack_258 = lStack_2b8 * 0x19 + 0x21;
    local_250 = local_2c0 + lStack_2b8 * -3 + -3;
    local_260 = 8;
  }
  plStack_248 = local_2c0;
  plStack_238 = local_2c0 + 1;
  local_230 = (undefined *)((long)local_2c0 + lStack_2b8 + 1);
  lStack_228 = lStack_2a8;
  local_240 = CONCAT17(-(-1 < lVar33),
                       CONCAT16(-(-1 < (char)((ulong)lVar33 >> 0x30)),
                                CONCAT15(-(-1 < (char)((ulong)lVar33 >> 0x28)),
                                         CONCAT14(-(-1 < (char)((ulong)lVar33 >> 0x20)),
                                                  CONCAT13(-(-1 < (char)((ulong)lVar33 >> 0x18)),
                                                           CONCAT12(-(-1 < (char)((ulong)lVar33 >>
                                                                                 0x10)),
                                                                    CONCAT11(-(-1 < (char)((ulong)
                                                  lVar33 >> 8)),-(-1 < (char)lVar33)))))))) &
              0x8080808080808080;
                    /* try { // try from 0217eb54 to 0217eb5f has its CatchHandler @ 0217f930 */
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_278,&local_260);
  puVar32 = (undefined8 *)CONCAT71(uStack_26f,local_270);
  if (uStack_268 < 2) {
    puVar29 = puVar32 + uStack_268 * 3;
    if (uStack_268 == 0) {
      local_330 = 0;
      local_338 = 8;
      uVar26 = (long)puVar29 - (long)puVar32;
      ppppppplVar18 = (long *******)local_278;
      puVar24 = puVar32;
joined_r0x0217f4f8:
      if (uVar26 != 0) {
        puVar24 = puVar24 + 1;
        uVar26 = uVar26 / 0x18;
        do {
          if (puVar24[-1] != 0) {
            __rustc::__rust_dealloc(*puVar24,puVar24[-1],1);
          }
          uVar26 = uVar26 - 1;
          puVar24 = puVar24 + 3;
        } while (uVar26 != 0);
      }
      goto LAB_0217f5ac;
    }
  }
  else {
    if (uStack_268 < 0x15) {
                    /* try { // try from 0217f740 to 0217f753 has its CatchHandler @ 0217f7f8 */
      in_x3 = auStack_81;
      core::slice::sort::shared::smallsort::insertion_sort_shift_left(puVar32,uStack_268,1);
    }
    else {
                    /* try { // try from 0217f7b8 to 0217f7c7 has its CatchHandler @ 0217f7f8 */
      core::slice::sort::stable::driftsort_main(puVar32,uStack_268,auStack_81);
    }
    puVar29 = puVar32 + uStack_268 * 3;
  }
  ppppppplVar18 = (long *******)local_278;
  lVar33 = 0;
  puVar21 = (undefined8 *)((ulong)&local_e0 | 1);
  puVar19 = (undefined8 *)((ulong)&local_100 | 1);
  local_338 = 8;
  local_330 = 0;
  do {
    puVar24 = (undefined8 *)((long)puVar32 + lVar33);
    pppppplStack_218 = (long ******)puVar24[2];
    local_220 = (long ******)puVar24[1];
    if ((long *******)*puVar24 == (long *******)0x8000000000000000) {
      puVar24 = puVar24 + 3;
      uVar26 = (long)puVar29 - (long)puVar24;
      goto joined_r0x0217f4f8;
    }
    pppppplStack_d8 = (long ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0217ec08 to 0217ec17 has its CatchHandler @ 0217f964 */
    local_210 = (long ******)*puVar24;
    pppppplStack_208 = local_220;
    local_200 = pppppplStack_218;
    local_e0 = &local_210;
    alloc::fmt::format::format_inner(&local_1f0,&DAT_001e4279,&local_e0);
    puVar24 = local_1f0;
    uVar15 = CONCAT17(uStack_1e1,uStack_1e8);
                    /* try { // try from 0217ec20 to 0217ec2b has its CatchHandler @ 0217f95c */
    paths::read_all(&local_1f0,uVar15,CONCAT17(uStack_1d9,local_1e0));
    puVar23 = local_1f0;
    ppppppplVar14 = (long *******)local_200;
    ppppppplVar16 = (long *******)pppppplStack_208;
    if (local_1f0 == (undefined8 *)0x8000000000000000) {
      local_1f0 = (undefined8 *)0x8000000000000000;
    }
    else {
      puVar4 = (undefined8 *)CONCAT17(uStack_1e1,uStack_1e8);
      uStack_1e8 = local_1e0;
      uStack_1e1 = uStack_1d9;
      local_1e0 = 0;
      uStack_1d9 = 0;
      uStack_1d8 = 0;
      uStack_1d1 = 0;
                    /* try { // try from 0217ec7c to 0217ec9b has its CatchHandler @ 0217f950 */
      local_1f0 = puVar4;
      serde_json::de::from_trait(&local_e0,&local_1f0);
      if ((char)local_e0 == '\x06') {
        core::ptr::
        drop_in_place<core::result::Result<serde_json::value::Value,serde_json::error::Error>>
                  (&local_e0);
      }
      else {
        local_100 = (undefined8 *)CONCAT71(local_100._1_7_,(char)local_e0);
        local_1f0 = (undefined8 *)*puVar21;
        uVar17 = *(undefined8 *)((long)puVar21 + 0x17);
        uVar12 = *(undefined8 *)((long)puVar21 + 0xf);
        uStack_1e8 = (undefined7)puVar21[1];
        uStack_1d9 = (undefined1)uVar17;
        uStack_1d8 = (undefined7)((ulong)uVar17 >> 8);
        uStack_1e1 = (undefined1)uVar12;
        local_1e0 = (undefined7)((ulong)uVar12 >> 8);
        puVar19[1] = CONCAT17(uStack_1e1,uStack_1e8);
        *puVar19 = local_1f0;
        *(undefined8 *)((long)puVar19 + 0x17) = uVar17;
        *(undefined8 *)((long)puVar19 + 0xf) = uVar12;
                    /* try { // try from 0217ecd0 to 0217ee17 has its CatchHandler @ 0217f97c */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into("id",2,&local_100);
        if ((pcVar11 != (char *)0x0) && (*pcVar11 == '\x03')) {
          ppppppplVar16 = *(long ********)(pcVar11 + 0x10);
          ppppppplVar14 = *(long ********)(pcVar11 + 0x18);
        }
        auVar35 = core::str::_<impl_str>::trim_matches(ppppppplVar16,ppppppplVar14);
        ppppppplVar16 = auVar35._8_8_;
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into("name",4,&local_100)
        ;
        auVar36 = auVar35;
        if ((pcVar11 != (char *)0x0) && (*pcVar11 == '\x03')) {
          auVar36 = *(undefined1 (*) [16])(pcVar11 + 0x10);
        }
        auVar36 = core::str::_<impl_str>::trim_matches(auVar36._0_8_,auVar36._8_8_);
        __n = auVar36._8_8_;
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("version",7,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
          uVar17 = 0;
          uVar12 = 1;
        }
        else {
          uVar12 = *(undefined8 *)(pcVar11 + 0x10);
          uVar17 = *(undefined8 *)(pcVar11 + 0x18);
        }
        auVar37 = core::str::_<impl_str>::trim_matches(uVar12,uVar17);
        __n_00 = auVar37._8_8_;
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("backgroundHtml",0xe,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
          uVar12 = 0xf;
          pcVar13 = "background.html";
        }
        else {
          pcVar13 = *(char **)(pcVar11 + 0x10);
          uVar12 = *(undefined8 *)(pcVar11 + 0x18);
        }
        auVar38 = core::str::_<impl_str>::trim_matches(pcVar13,uVar12);
        __n_01 = auVar38._8_8_;
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("backgroundRenderer",0x12,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
LAB_0217ee80:
          local_310 = 0x8000000000000000;
        }
        else {
          auVar39 = core::str::_<impl_str>::trim_matches
                              (*(undefined8 *)(pcVar11 + 0x10),*(undefined8 *)(pcVar11 + 0x18));
          local_310 = auVar39._8_8_;
          if ((long)local_310 < 0) {
            uVar12 = 0;
LAB_0217f540:
                    /* try { // try from 0217f540 to 0217f54b has its CatchHandler @ 0217fbf0 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar12,local_310);
          }
          if (local_310 == 0) goto LAB_0217ee80;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_378 = (void *)__rustc::__rust_alloc(local_310,1);
          uVar12 = 1;
          if (local_378 == (void *)0x0) goto LAB_0217f540;
          memcpy(local_378,auVar39._0_8_,local_310);
          local_3a8 = local_310;
        }
                    /* try { // try from 0217ee88 to 0217eeb7 has its CatchHandler @ 0217f8e8 */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("backgroundCanvasRenderer",0x18,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
LAB_0217ef20:
          local_320 = 0x8000000000000000;
        }
        else {
          auVar39 = core::str::_<impl_str>::trim_matches
                              (*(undefined8 *)(pcVar11 + 0x10),*(undefined8 *)(pcVar11 + 0x18));
          local_320 = auVar39._8_8_;
          if ((long)local_320 < 0) {
            uVar12 = 0;
LAB_0217f558:
                    /* try { // try from 0217f558 to 0217f563 has its CatchHandler @ 0217fbc4 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar12,local_320);
          }
          if (local_320 == 0) goto LAB_0217ef20;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_380 = (void *)__rustc::__rust_alloc(local_320,1);
          uVar12 = 1;
          if (local_380 == (void *)0x0) goto LAB_0217f558;
          memcpy(local_380,auVar39._0_8_,local_320);
          local_3b8 = local_320;
        }
                    /* try { // try from 0217ef28 to 0217f01f has its CatchHandler @ 0217f940 */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("backgroundAnimated",0x12,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x01')) {
          cVar28 = '\x02';
        }
        else {
          cVar28 = pcVar11[1];
        }
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("backgroundUpdateFps",0x13,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x02')) {
          local_35c = 0;
        }
        else {
          if (*(long *)(pcVar11 + 8) == 0) {
            unaff_d8 = (double)NEON_ucvtf(*(undefined8 *)(pcVar11 + 0x10));
          }
          else if (*(long *)(pcVar11 + 8) == 1) {
            unaff_d8 = (double)*(long *)(pcVar11 + 0x10);
          }
          else {
            unaff_d8 = *(double *)(pcVar11 + 0x10);
          }
          local_35c = 1;
        }
        uVar22 = (uint)(ABS(unaff_d8) == 0.0);
        if ((long)unaff_d8 - 1U < 0xfffffffffffff) {
          uVar22 = 1;
        }
        if ((long)ABS(unaff_d8) + 0xfff0000000000000U >> 0x35 < 0x3ff &&
            (unaff_d8 != -NAN && (long)unaff_d8 + 1 < 0 == SCARRY8((long)unaff_d8,1))) {
          uVar22 = 1;
        }
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("logoImage",9,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
LAB_0217f078:
          local_328 = 0x8000000000000000;
        }
        else {
          auVar39 = core::str::_<impl_str>::trim_matches
                              (*(undefined8 *)(pcVar11 + 0x10),*(undefined8 *)(pcVar11 + 0x18));
          local_328 = auVar39._8_8_;
          if ((long)local_328 < 0) {
            uVar12 = 0;
LAB_0217f584:
                    /* try { // try from 0217f584 to 0217f58f has its CatchHandler @ 0217fba8 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar12,local_328);
          }
          if (local_328 == 0) goto LAB_0217f078;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_388 = (void *)__rustc::__rust_alloc(local_328,1);
          uVar12 = 1;
          if (local_388 == (void *)0x0) goto LAB_0217f584;
          memcpy(local_388,auVar39._0_8_,local_328);
          local_3c0 = local_328;
        }
                    /* try { // try from 0217f084 to 0217f0b7 has its CatchHandler @ 0217f8c8 */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("logoAnimation",0xd,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
LAB_0217f108:
          if (((ppppppplVar16 == (long *******)0x0) || (__n == 0)) || (__n_01 == 0)) {
joined_r0x0217f1a0:
            if (local_328 != 0x8000000000000000) {
              __rustc::__rust_dealloc(local_388,local_328,1);
            }
            if (local_320 != 0x8000000000000000) {
              __rustc::__rust_dealloc(local_380,local_320,1);
            }
            if (local_310 != 0x8000000000000000) {
              __rustc::__rust_dealloc(local_378,local_310,1);
            }
                    /* try { // try from 0217f1d0 to 0217f1d7 has its CatchHandler @ 0217f950 */
            core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
            goto joined_r0x0217f450;
          }
          __n_02 = 0x8000000000000000;
        }
        else {
          auVar39 = core::str::_<impl_str>::trim_matches
                              (*(undefined8 *)(pcVar11 + 0x10),*(undefined8 *)(pcVar11 + 0x18));
          __n_02 = auVar39._8_8_;
          if ((long)__n_02 < 0) {
            uVar12 = 0;
LAB_0217f6bc:
                    /* try { // try from 0217f6bc to 0217f6c7 has its CatchHandler @ 0217fb20 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar12,__n_02);
          }
          if (__n_02 == 0) goto LAB_0217f108;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_390 = (void *)__rustc::__rust_alloc(__n_02,1);
          uVar12 = 1;
          if (local_390 == (void *)0x0) goto LAB_0217f6bc;
          memcpy(local_390,auVar39._0_8_,__n_02);
          local_2f0 = __n_02;
          if (((ppppppplVar16 == (long *******)0x0) || (__n == 0)) || (__n_01 == 0)) {
            __rustc::__rust_dealloc(local_390,__n_02,1);
            goto joined_r0x0217f1a0;
          }
        }
                    /* try { // try from 0217f11c to 0217f14b has its CatchHandler @ 0217f89c */
        pcVar11 = (char *)_<str_as_serde_json::value::index::Index>::index_into
                                    ("preview",7,&local_100);
        if ((pcVar11 == (char *)0x0) || (*pcVar11 != '\x03')) {
LAB_0217f210:
          __n_03 = 0x8000000000000000;
        }
        else {
          auVar39 = core::str::_<impl_str>::trim_matches
                              (*(undefined8 *)(pcVar11 + 0x10),*(undefined8 *)(pcVar11 + 0x18));
          __n_03 = auVar39._8_8_;
          if ((long)__n_03 < 0) {
            uVar12 = 0;
LAB_0217f6e8:
                    /* try { // try from 0217f6e8 to 0217f6f3 has its CatchHandler @ 0217faec */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar12,__n_03);
          }
          if (__n_03 == 0) goto LAB_0217f210;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_3a0 = (void *)__rustc::__rust_alloc(__n_03,1);
          uVar12 = 1;
          if (local_3a0 == (void *)0x0) goto LAB_0217f6e8;
          memcpy(local_3a0,auVar39._0_8_,__n_03);
          local_3c8 = __n_03;
        }
        if ((long)ppppppplVar16 < 0) {
          uVar12 = 0;
LAB_0217f598:
                    /* try { // try from 0217f598 to 0217f59f has its CatchHandler @ 0217fb2c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar12,ppppppplVar16);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        __dest = (void *)__rustc::__rust_alloc(ppppppplVar16,1);
        uVar12 = 1;
        if (__dest == (void *)0x0) goto LAB_0217f598;
        uVar12 = 1;
        memcpy(__dest,auVar35._0_8_,(size_t)ppppppplVar16);
        if ((long)__n < 0) {
          uVar12 = 0;
LAB_0217f6d0:
                    /* try { // try from 0217f6d0 to 0217f6db has its CatchHandler @ 0217faf8 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar12,__n);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        __dest_00 = (void *)__rustc::__rust_alloc(__n,1);
        if (__dest_00 == (void *)0x0) goto LAB_0217f6d0;
        memcpy(__dest_00,auVar36._0_8_,__n);
        if ((long)__n_00 < 0) {
          uVar12 = 0;
LAB_0217f708:
                    /* try { // try from 0217f708 to 0217f70f has its CatchHandler @ 0217fa18 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar12,__n_00);
        }
        if (__n_00 == 0) {
          local_368 = (void *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          local_368 = (void *)__rustc::__rust_alloc(__n_00,1);
          uVar12 = 1;
          if (local_368 == (void *)0x0) goto LAB_0217f708;
          memcpy(local_368,auVar37._0_8_,__n_00);
        }
        uVar12 = 1;
        if ((long)__n_01 < 0) {
          uVar12 = 0;
LAB_0217f718:
                    /* try { // try from 0217f718 to 0217f723 has its CatchHandler @ 0217f9f8 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar12,__n_01);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        ppppppplVar14 = (long *******)__rustc::__rust_alloc(__n_01,1);
        if (ppppppplVar14 == (long *******)0x0) goto LAB_0217f718;
        memcpy(ppppppplVar14,auVar38._0_8_,__n_01);
                    /* try { // try from 0217f330 to 0217f337 has its CatchHandler @ 0217f950 */
        core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
        uStack_1e8 = SUB87(unaff_d8,0);
        uStack_1e1 = (undefined1)((ulong)unaff_d8 >> 0x38);
        local_1f0 = (undefined8 *)(ulong)(local_35c & uVar22);
        local_1e0 = auVar35._8_7_;
        uStack_1d9 = auVar35[0xf];
        uStack_1d8 = SUB87(__dest,0);
        uStack_1d1 = (undefined1)((ulong)__dest >> 0x38);
        pvStack_1a8 = local_368;
        local_180 = local_310;
        local_178 = local_378;
        local_170 = local_3a8;
        sStack_168 = local_320;
        local_160 = local_380;
        local_158 = local_3b8;
        local_150 = local_328;
        pvStack_148 = local_388;
        local_140 = local_3c0;
        local_130 = local_390;
        local_128 = local_2f0;
        local_1d0 = (long ******)ppppppplVar16;
        sStack_1c8 = __n;
        local_1c0 = __dest_00;
        local_1b8 = __n;
        local_1b0 = __n_00;
        local_1a0 = __n_00;
        local_198 = __n_01;
        local_190 = (long ******)ppppppplVar14;
        sStack_188 = __n_01;
        sStack_138 = __n_02;
        local_120 = __n_03;
        pvStack_118 = local_3a0;
        local_110 = local_3c8;
        local_108 = cVar28;
        if ((ppppppplVar16 == (long *******)local_200) &&
           (iVar9 = memcmp(__dest,pppppplStack_208,(size_t)ppppppplVar16), iVar9 == 0)) {
                    /* try { // try from 0217f418 to 0217f433 has its CatchHandler @ 0217f808 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)&local_1e0,__child_stack,(int)ppppppplVar16,in_x3,&local_e0);
          uVar26 = hashbrown::map::HashMap<K,V,S,A>::insert(&local_c0,&local_e0);
          if ((uVar26 & 1) == 0) {
            if (local_330 == local_290) {
                    /* try { // try from 0217f478 to 0217f47f has its CatchHandler @ 0217f7f4 */
              alloc::raw_vec::RawVec<T,A>::grow_one(&local_290);
              local_338 = uStack_288;
            }
            puVar20 = (undefined8 *)(local_338 + local_330 * 0xf0);
            local_330 = local_330 + 1;
            puVar20[3] = CONCAT17(uStack_1d1,uStack_1d8);
            puVar20[2] = CONCAT17(uStack_1d9,local_1e0);
            puVar20[5] = sStack_1c8;
            puVar20[4] = local_1d0;
            puVar20[7] = local_1b8;
            puVar20[6] = local_1c0;
            puVar20[9] = pvStack_1a8;
            puVar20[8] = local_1b0;
            puVar20[0xb] = local_198;
            puVar20[10] = local_1a0;
            puVar20[0xd] = sStack_188;
            puVar20[0xc] = local_190;
            puVar20[0xf] = local_178;
            puVar20[0xe] = local_180;
            puVar20[0x11] = sStack_168;
            puVar20[0x10] = local_170;
            puVar20[0x13] = local_158;
            puVar20[0x12] = local_160;
            puVar20[0x15] = pvStack_148;
            puVar20[0x14] = local_150;
            puVar20[0x17] = sStack_138;
            puVar20[0x16] = local_140;
            puVar20[0x19] = local_128;
            puVar20[0x18] = local_130;
            puVar20[0x1b] = pvStack_118;
            puVar20[0x1a] = local_120;
            puVar20[0x1d] = CONCAT71(uStack_107,local_108);
            puVar20[0x1c] = local_110;
            puVar20[1] = CONCAT17(uStack_1e1,uStack_1e8);
            *puVar20 = local_1f0;
            local_280 = local_330;
            goto joined_r0x0217f450;
          }
        }
        core::ptr::drop_in_place<umiguri_lib::theme::ThemeInfo>(&local_1f0);
      }
joined_r0x0217f450:
      if (puVar23 != (undefined8 *)0x0) {
        __rustc::__rust_dealloc(puVar4,puVar23,1);
      }
    }
    if (puVar24 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(uVar15,puVar24,1);
    }
    if ((long *******)local_210 != (long *******)0x0) {
      __rustc::__rust_dealloc(pppppplStack_208,local_210,1);
    }
    lVar33 = lVar33 + 0x18;
  } while ((undefined8 *)((long)puVar32 + lVar33) != puVar29);
LAB_0217f5ac:
  if (ppppppplVar18 != (long *******)0x0) {
    __rustc::__rust_dealloc(puVar32,(long)ppppppplVar18 * 0x18,8);
  }
  local_1f0 = auStack_81;
  if (1 < local_330) {
    if (local_330 < 0x15) {
      core::slice::sort::shared::smallsort::insertion_sort_shift_left
                (local_338,local_330,1,&local_1f0);
    }
    else {
                    /* try { // try from 0217f7cc to 0217f7db has its CatchHandler @ 0217f7f0 */
      core::slice::sort::stable::driftsort_main(local_338,local_330,&local_1f0);
    }
  }
  pppppplVar31 = pppppplStack_b8;
  param_1[1] = uStack_288;
  *param_1 = local_290;
  param_1[2] = local_280;
  if (pppppplStack_b8 != (long ******)0x0) {
    if (pppppplStack_a8 != (long ******)0x0) {
      pppppplVar30 = local_c0 + 1;
      ppppplVar34 = *local_c0;
      uVar26 = CONCAT17(-(-1 < (long)ppppplVar34),
                        CONCAT16(-(-1 < (char)((ulong)ppppplVar34 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)ppppplVar34 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)ppppplVar34 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)ppppplVar34 >> 0x18
                                                                         )),
                                                            CONCAT12(-(-1 < (char)((ulong)
                                                  ppppplVar34 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)ppppplVar34 >> 8)),
                                                           -(-1 < (char)ppppplVar34)))))))) &
               0x8080808080808080;
      pppppplVar5 = local_c0;
      pppppplVar27 = pppppplStack_a8;
      do {
        while (uVar26 == 0) {
          ppppplVar34 = *pppppplVar30;
          pppppplVar5 = pppppplVar5 + -0x18;
          pppppplVar30 = pppppplVar30 + 1;
          uVar26 = CONCAT17(-(-1 < (long)ppppplVar34),
                            CONCAT16(-(-1 < (char)((ulong)ppppplVar34 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)ppppplVar34 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)ppppplVar34 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)ppppplVar34 >>
                                                                             0x18)),
                                                                CONCAT12(-(-1 < (char)((ulong)
                                                  ppppplVar34 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)ppppplVar34 >> 8)),
                                                           -(-1 < (char)ppppplVar34)))))))) &
                   0x8080808080808080;
        }
        uVar2 = (uVar26 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar26 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        iVar9 = (int)((ulong)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) >> 3);
        if (pppppplVar5[(long)-iVar9 * 3 + -3] != (long *****)0x0) {
          __rustc::__rust_dealloc
                    (pppppplVar5[(long)-iVar9 * 3 + -2],pppppplVar5[(long)-iVar9 * 3 + -3],1);
        }
        pppppplVar27 = (long ******)((long)pppppplVar27 + -1);
        uVar26 = uVar26 - 1 & uVar26;
      } while (pppppplVar27 != (long ******)0x0);
    }
    lVar33 = (long)pppppplVar31 * 0x19 + 0x21;
    if (lVar33 != 0) {
      __rustc::__rust_dealloc(local_c0 + (long)pppppplVar31 * -3 + -3,lVar33,8);
    }
  }
  return;
}


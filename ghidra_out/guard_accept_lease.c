/* guard_accept_lease @ 021eb0e8 size=2868 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::guard_accept_lease */

void __rustcall
umiguri_lib::guard::guard_accept_lease(undefined8 *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  short sVar4;
  short sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long ******pppppplVar8;
  long ******pppppplVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long *******ppppppplVar20;
  long *******ppppppplVar21;
  char *__old;
  int iVar22;
  short *__src;
  undefined8 *puVar23;
  short *psVar24;
  long lVar25;
  long *******ppppppplVar26;
  ulong uVar27;
  void *__dest;
  long *******ppppppplVar28;
  size_t __n;
  long lVar29;
  long lVar30;
  undefined8 uVar31;
  long *******ppppppplVar32;
  undefined8 uVar33;
  bool bVar34;
  long lVar35;
  undefined1 auVar36 [16];
  long *******local_2a0;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8 [2] [12];
  long local_188;
  undefined8 local_180;
  long local_170;
  undefined8 local_168;
  long local_158;
  undefined8 local_150;
  long local_140;
  ulong local_138;
  long local_130;
  ulong local_128;
  ulong uStack_120;
  long local_118;
  ulong uStack_110;
  long local_108;
  ulong uStack_100;
  long local_f8;
  ulong uStack_f0;
  long *******local_e8;
  long *******ppppppplStack_e0;
  long *******local_d8;
  long lStack_d0;
  long *******local_c8;
  long *******ppppppplStack_c0;
  long *******local_b8;
  long *******local_b0;
  long local_a8;
  char *local_a0;
  char *pcStack_98;
  long *******local_90;
  undefined8 local_88;
  long *******local_80;
  long *******local_78;
  undefined1 auStack_69 [9];
  
                    /* try { // try from 021eb114 to 021eb14f has its CatchHandler @ 021ebd50 */
  auVar36 = mode();
  __n = auVar36._8_8_;
  __src = auVar36._0_8_;
  if ((__n == 3) && (*__src == 0x666f && (char)__src[1] == 'f')) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar31 = 3;
    psVar24 = (short *)__rustc::__rust_alloc(3,1);
    if (psVar24 == (short *)0x0) {
LAB_021ebac0:
                    /* try { // try from 021ebac0 to 021ebacb has its CatchHandler @ 021ebd50 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,uVar31);
    }
    sVar4 = *__src;
    sVar5 = __src[1];
    *param_1 = 0;
    param_1[6] = 1;
    *psVar24 = sVar4;
    *(char *)(psVar24 + 1) = (char)sVar5;
    uVar7 = _UNK_001ed5a8;
    uVar33 = _DAT_001ed5a0;
    param_1[2] = 3;
    param_1[3] = psVar24;
    param_1[5] = uVar7;
    param_1[4] = uVar33;
    uVar7 = _UNK_001ed6e8;
    uVar33 = _DAT_001ed6e0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    param_1[8] = uVar7;
    param_1[7] = uVar33;
LAB_021eb650:
    lVar29 = *param_3;
    if (lVar29 == 0) goto LAB_021eb664;
    uVar27 = param_3[1];
  }
  else {
    current_device_info(&local_138,*(undefined8 *)(param_2 + 0x68));
    uVar27 = uStack_100;
    lVar29 = local_108;
    lVar16 = local_118;
    uVar14 = uStack_120;
    lVar12 = local_130;
    uVar10 = local_138;
    if (local_138 == 0x8000000000000000) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar31 = 0x18;
      puVar23 = (undefined8 *)__rustc::__rust_alloc(0x18,1);
      uVar7 = DAT_01e6b001;
      uVar33 = _DAT_01e6aff1;
      if (puVar23 == (undefined8 *)0x0) goto LAB_021ebac0;
      puVar23[1] = _UNK_01e6aff9;
      *puVar23 = uVar33;
      uVar31 = _UNK_001ec008;
      uVar33 = _DAT_001ec000;
      puVar23[2] = uVar7;
      param_1[2] = puVar23;
      param_1[3] = 0x18;
      param_1[1] = uVar31;
      *param_1 = uVar33;
      goto LAB_021eb650;
    }
                    /* try { // try from 021eb1dc to 021eb1e3 has its CatchHandler @ 021ebd38 */
    device_key(&local_1c0,uStack_f0);
                    /* try { // try from 021eb1e4 to 021eb24b has its CatchHandler @ 021ebd48 */
    local_1a8[0] = <std::time::[5]::std::time::SystemTime>::now();
    <std::time::[5]::std::time::SystemTime>::duration_since(&local_138,local_1a8,0,0);
    if ((local_138 & 1) == 0) {
      lVar35 = local_130 * 1000 + (local_128 & 0xffffffff) / 1000000;
    }
    else {
      lVar35 = 0;
    }
    uVar3 = param_3[1];
    lVar25 = param_3[2];
    verify_lease(&local_138,uVar3,lVar25,local_1b8,uStack_1b0);
    uVar19 = uStack_f0;
    uVar18 = uStack_110;
    lVar17 = local_118;
    uVar15 = uStack_120;
    lVar13 = local_130;
    uVar11 = local_138;
    if (local_138 == 0x8000000000000000) {
      bVar34 = true;
      *param_1 = 2;
      param_1[1] = local_130;
      param_1[3] = uStack_120;
      param_1[2] = local_128;
joined_r0x021eb274:
      if (local_1c0 != 0) {
        __rustc::__rust_dealloc(local_1b8,local_1c0,1);
      }
      if (uVar10 != 0) {
        __rustc::__rust_dealloc(lVar12,uVar10,1);
      }
      if (uVar14 != 0) {
        __rustc::__rust_dealloc(lVar16,uVar14,1);
      }
      if (lVar29 != 0) {
        __rustc::__rust_dealloc(uVar27,lVar29,1);
      }
      if (!bVar34) goto LAB_021eb664;
      goto LAB_021eb650;
    }
                    /* try { // try from 021eb29c to 021eb2a7 has its CatchHandler @ 021ebd24 */
    read_state(local_1a8,param_2);
    lVar30 = local_1a8[0]._0_8_;
    lVar1 = lVar35 + 300000;
    lVar2 = lVar35;
    if (local_1a8[0]._0_8_ != 2) {
      lVar2 = local_140;
    }
    bVar34 = lVar1 < lVar2;
    if (lVar1 < lVar2) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar23 = (undefined8 *)__rustc::__rust_alloc(0x1b,1);
      uVar7 = _UNK_01e6b2c5;
      uVar33 = _DAT_01e6b2b2;
      if (puVar23 == (undefined8 *)0x0) {
                    /* try { // try from 021ebbb0 to 021ebbbb has its CatchHandler @ 021ebcc8 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x1b);
      }
      uVar31 = CONCAT35(_UNK_01e6b2c2,_DAT_01e6b2bd);
      puVar23[1] = CONCAT53(_DAT_01e6b2bd,_UNK_01e6b2ba);
      *puVar23 = uVar33;
      uVar6 = _UNK_001eb078;
      uVar33 = _DAT_001eb070;
      *(undefined8 *)((long)puVar23 + 0x13) = uVar7;
      *(undefined8 *)((long)puVar23 + 0xb) = uVar31;
      param_1[2] = puVar23;
      param_1[3] = 0x1b;
      param_1[1] = uVar6;
      *param_1 = uVar33;
joined_r0x021eb328:
      if (lVar30 != 2) {
        if (local_188 != 0) {
          __rustc::__rust_dealloc(local_180,local_188,1);
        }
        if (local_170 != 0) {
          __rustc::__rust_dealloc(local_168,local_170,1);
        }
        if (local_158 != 0) {
          __rustc::__rust_dealloc(local_150,local_158,1);
        }
      }
      if (uVar11 != 0) {
        __rustc::__rust_dealloc(lVar13,uVar11,1);
      }
      if (lVar1 < lVar2) {
        if (uVar15 != 0) {
          __rustc::__rust_dealloc(lVar17,uVar15,1);
        }
        bVar34 = uVar15 != 0 || bVar34;
      }
      goto joined_r0x021eb274;
    }
    lVar30 = *param_3;
                    /* try { // try from 021eb398 to 021eb3a7 has its CatchHandler @ 021ebcd8 */
    format_unix_ms(&local_c8,uVar19 + lVar35);
    uStack_f0 = uVar18;
    ppppppplStack_e0 = ppppppplStack_c0;
    local_e8 = local_c8;
    uStack_100 = uVar15;
    local_f8 = lVar17;
    lStack_d0 = lVar35;
    if (lVar35 <= lVar2) {
      lStack_d0 = lVar2;
    }
    local_d8 = local_b8;
    local_138 = 1;
    local_128 = 1;
    uStack_120 = uVar19;
                    /* try { // try from 021eb3ec to 021eb3f7 has its CatchHandler @ 021ebddc */
    local_130 = lVar35;
    local_118 = lVar30;
    uStack_110 = uVar3;
    local_108 = lVar25;
    state_path(&local_c8,param_2);
    ppppppplVar21 = local_b8;
    ppppppplVar20 = ppppppplStack_c0;
    ppppppplVar32 = ppppppplStack_c0;
    ppppppplVar26 = local_b8;
    if (((ulong)local_c8 & 1) == 0) {
                    /* try { // try from 021eb414 to 021eb453 has its CatchHandler @ 021ebd1c */
      auVar36 = <std::path::[16]::std::path::Path>::parent(local_b8,local_b0);
      if (auVar36._0_8_ == 0) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        ppppppplVar26 = (long *******)__rustc::__rust_alloc(0x18,1);
        pppppplVar9 = DAT_01e6afdf;
        pppppplVar8 = _DAT_01e6afcf;
        if (ppppppplVar26 == (long *******)0x0) {
                    /* try { // try from 021ebbf4 to 021ebbff has its CatchHandler @ 021ebd1c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,0x18);
        }
        local_2a0 = (long *******)&DAT_00000018;
        ppppppplVar32 = (long *******)&DAT_00000018;
        ppppppplVar26[1] = _UNK_01e6afd7;
        *ppppppplVar26 = pppppplVar8;
        ppppppplVar26[2] = pppppplVar9;
      }
      else {
        local_c8 = (long *******)CONCAT35(local_c8._5_3_,0x1000001ff);
        lVar25 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_c8,auVar36._0_8_,auVar36._8_8_)
        ;
        if (lVar25 == 0) {
                    /* try { // try from 021eb6c0 to 021eb6db has its CatchHandler @ 021ebd1c */
          <std::path::[16]::std::path::Path>::_with_extension
                    (&local_a8,ppppppplVar21,local_b0,&DAT_001eee80,8);
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          ppppppplStack_c0 = (long *******)__rustc::__rust_alloc(0x80,1);
          if (ppppppplStack_c0 == (long *******)0x0) {
                    /* try { // try from 021ebc04 to 021ebc0f has its CatchHandler @ 021ebc90 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0x80);
          }
          local_b8 = (long *******)0x0;
          local_c8 = (long *******)&DAT_00000080;
          local_90 = (long *******)&local_c8;
                    /* try { // try from 021eb704 to 021eb757 has its CatchHandler @ 021ebcac */
          alloc::vec::Vec<T,A>::extend_from_slice
                    (&local_c8,&anon_10eebb2ab336f94775f5be43949c9691_11_llvm_9204698946334214418,1)
          ;
          local_80 = (long *******)&local_90;
          local_88 = (long *******)CONCAT62(local_88._2_6_,0x100);
          ppppppplVar28 =
               (long *******)
               serde_core::ser::SerializeMap::serialize_entry(&local_88,"lease",5,&local_118);
          if (ppppppplVar28 == (long *******)0x0) {
            if (((ulong)local_88 & 1) != 0) {
LAB_021eb754:
              ppppppplVar28 = (long *******)serde_json::ser::invalid_raw_value();
              goto LAB_021eb8bc;
            }
                    /* try { // try from 021eb89c to 021eb8b3 has its CatchHandler @ 021ebcac */
            ppppppplVar28 =
                 (long *******)
                 serde_core::ser::SerializeMap::serialize_entry(&local_88,"deviceKey",9,&uStack_100)
            ;
            if (ppppppplVar28 != (long *******)0x0) goto LAB_021eb8bc;
            if (((ulong)local_88 & 1) != 0) goto LAB_021eb754;
                    /* try { // try from 021eb98c to 021eba4b has its CatchHandler @ 021ebcac */
            ppppppplVar28 =
                 (long *******)
                 serde_core::ser::SerializeMap::serialize_entry(&local_88,"expiresAt",9,&local_e8);
            if (ppppppplVar28 != (long *******)0x0) goto LAB_021eb8bc;
            if (((ulong)local_88 & 1) != 0) goto LAB_021eb754;
            ppppppplVar28 =
                 (long *******)
                 serde_core::ser::SerializeMap::serialize_entry
                           (&local_88,"lastLocalWallMs",0xf,&lStack_d0);
            if (ppppppplVar28 != (long *******)0x0) goto LAB_021eb8bc;
            if (((ulong)local_88 & 1) != 0) goto LAB_021eb754;
            ppppppplVar28 =
                 (long *******)
                 serde_core::ser::SerializeMap::serialize_entry
                           (&local_88,"anchorLocalMs",0xd,&local_138);
            if (ppppppplVar28 != (long *******)0x0) goto LAB_021eb8bc;
            if (((ulong)local_88 & 1) != 0) goto LAB_021eb754;
            ppppppplVar28 =
                 (long *******)
                 serde_core::ser::SerializeMap::serialize_entry(&local_88,"ttlMs",5,&local_128);
            if (ppppppplVar28 != (long *******)0x0) goto LAB_021eb8bc;
            if ((((ulong)local_88 & 1) == 0) && (local_88._1_1_ != '\0')) {
              alloc::vec::Vec<T,A>::extend_from_slice
                        (*local_80,
                         &anon_10eebb2ab336f94775f5be43949c9691_10_llvm_9204698946334214418,1);
            }
            __old = local_a0;
            ppppppplVar26 = ppppppplStack_c0;
            ppppppplVar32 = local_c8;
            ppppppplVar28 = ppppppplStack_c0;
            if (local_c8 == (long *******)0x8000000000000000) goto LAB_021eb8d0;
                    /* try { // try from 021ebad8 to 021ebae7 has its CatchHandler @ 021ebc3c */
            ppppppplVar28 =
                 (long *******)std::fs::write::inner(local_a0,pcStack_98,ppppppplStack_c0,local_b8);
            if (ppppppplVar32 != (long *******)0x0) {
              __rustc::__rust_dealloc(ppppppplVar26,ppppppplVar32,1);
            }
            if (ppppppplVar28 == (long *******)0x0) {
              lVar25 = std::sys::fs::remove_file(ppppppplVar21,local_b0);
              if (lVar25 != 0) {
                core::ptr::drop_in_place<std::io::error::Error>();
              }
              iVar22 = std::sys::fs::rename(__old,pcStack_98);
              if (iVar22 == 0) {
                ppppppplVar32 = (long *******)0x8000000000000000;
                ppppppplVar26 = local_b0;
              }
              else {
                fs::fs_read::___closure__(&local_c8);
                local_2a0 = local_b8;
                ppppppplVar32 = local_c8;
                ppppppplVar26 = ppppppplStack_c0;
              }
              if (local_a8 != 0) {
                __rustc::__rust_dealloc(__old,local_a8,1);
              }
              goto joined_r0x021eb4ec;
            }
            local_80 = (long *******)0x1;
            local_78 = (long *******)0x0;
            local_88 = (long *******)0x0;
            local_b8 = (long *******)&DAT_60000020;
            local_c8 = (long *******)&local_88;
            ppppppplStack_c0 =
                 (long *******)&anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
                    /* try { // try from 021ebb2c to 021ebb37 has its CatchHandler @ 021ebc50 */
            local_90 = ppppppplVar28;
            iVar22 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_c8);
            local_2a0 = local_78;
            ppppppplVar26 = local_80;
            ppppppplVar32 = local_88;
            if (iVar22 != 0) {
                    /* try { // try from 021ebc14 to 021ebc37 has its CatchHandler @ 021ebc50 */
                    /* WARNING: Subroutine does not return */
              core::result::unwrap_failed
                        ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                         ,0x37,auStack_69,
                         &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                         &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
            }
                    /* try { // try from 021ebb48 to 021ebb9f has its CatchHandler @ 021ebc90 */
            core::ptr::drop_in_place<std::io::error::Error>(ppppppplVar28);
          }
          else {
LAB_021eb8bc:
            if (local_c8 != (long *******)0x0) {
              __rustc::__rust_dealloc(ppppppplStack_c0,local_c8,1);
            }
LAB_021eb8d0:
            local_80 = (long *******)0x1;
            local_78 = (long *******)0x0;
            local_88 = (long *******)0x0;
            local_b8 = (long *******)&DAT_60000020;
            local_c8 = (long *******)&local_88;
            ppppppplStack_c0 =
                 (long *******)&anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
                    /* try { // try from 021eb8f8 to 021eb903 has its CatchHandler @ 021ebd58 */
            local_90 = ppppppplVar28;
            iVar22 = _<serde_json::error::Error_as_core::fmt::Display>::fmt(&local_90,&local_c8);
            local_2a0 = local_78;
            ppppppplVar26 = local_80;
            ppppppplVar32 = local_88;
            if (iVar22 != 0) {
                    /* try { // try from 021eba98 to 021ebabb has its CatchHandler @ 021ebd58 */
                    /* WARNING: Subroutine does not return */
              core::result::unwrap_failed
                        ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                         ,0x37,auStack_69,
                         &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                         &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
            }
            if (*ppppppplVar28 == (long ******)0x1) {
                    /* try { // try from 021eb94c to 021eb94f has its CatchHandler @ 021ebc78 */
              core::ptr::drop_in_place<std::io::error::Error>(ppppppplVar28[1]);
            }
            else if ((*ppppppplVar28 == (long ******)0x0) && (ppppppplVar28[2] != (long ******)0x0))
            {
              __rustc::__rust_dealloc(ppppppplVar28[1],ppppppplVar28[2],1);
            }
            __rustc::__rust_dealloc(ppppppplVar28,0x28,8);
          }
          if (local_a8 != 0) {
            __rustc::__rust_dealloc(local_a0,local_a8,1);
          }
        }
        else {
          local_88 = (long *******)0x0;
          local_80 = (long *******)0x1;
          local_b8 = (long *******)&DAT_60000020;
          local_c8 = (long *******)&local_88;
          local_78 = (long *******)0x0;
          ppppppplStack_c0 =
               (long *******)&anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
                    /* try { // try from 021eb488 to 021eb493 has its CatchHandler @ 021ebd94 */
          local_a8 = lVar25;
          iVar22 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_a8,&local_c8);
          local_2a0 = local_78;
          ppppppplVar26 = local_80;
          ppppppplVar32 = local_88;
          if (iVar22 != 0) {
                    /* try { // try from 021eba6c to 021eba93 has its CatchHandler @ 021ebd94 */
                    /* WARNING: Subroutine does not return */
            core::result::unwrap_failed
                      ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                       ,0x37,auStack_69,
                       &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                       &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
          }
                    /* try { // try from 021eb4a4 to 021eb4ab has its CatchHandler @ 021ebd1c */
          core::ptr::drop_in_place<std::io::error::Error>(lVar25);
        }
      }
joined_r0x021eb4ec:
      local_b0 = local_2a0;
      if (ppppppplVar20 != (long *******)0x0) {
        __rustc::__rust_dealloc(ppppppplVar21,ppppppplVar20,1);
      }
    }
    if (ppppppplVar32 != (long *******)0x8000000000000000) {
      param_1[2] = ppppppplVar26;
      param_1[3] = local_b0;
      *param_1 = 2;
      param_1[1] = ppppppplVar32;
      if (lVar30 != 0) {
        __rustc::__rust_dealloc(uVar3,lVar30,1);
      }
      if (uVar15 != 0) {
        __rustc::__rust_dealloc(lVar17,uVar15,1);
      }
      if (local_e8 != (long *******)0x0) {
        __rustc::__rust_dealloc(ppppppplStack_e0,local_e8,1);
      }
      lVar30 = local_1a8[0]._0_8_;
      goto joined_r0x021eb328;
    }
    if ((long)__n < 0) {
      uVar33 = 0;
LAB_021eb510:
                    /* try { // try from 021eb510 to 021eb51f has its CatchHandler @ 021ebddc */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar33,__n);
    }
    if (__n == 0) {
      __dest = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar33 = 1;
      __dest = (void *)__rustc::__rust_alloc(__n,1);
      if (__dest == (void *)0x0) goto LAB_021eb510;
    }
    memcpy(__dest,__src,__n);
                    /* try { // try from 021eb774 to 021eb787 has its CatchHandler @ 021ebc98 */
    format_unix_ms(&local_c8,uVar19 + lVar35);
    param_1[2] = __n;
    param_1[3] = __dest;
    param_1[10] = local_b8;
    param_1[9] = ppppppplStack_c0;
    param_1[8] = local_c8;
    *param_1 = 1;
    param_1[1] = uVar19 & ((long)uVar19 >> 0x3f ^ 0xffffffffffffffffU);
    param_1[4] = __n;
    param_1[5] = 0;
    param_1[6] = 1;
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 0xb) = 1;
    if (lVar30 != 0) {
      __rustc::__rust_dealloc(uVar3,lVar30,1);
    }
    if (uVar15 != 0) {
      __rustc::__rust_dealloc(lVar17,uVar15,1);
    }
    if (local_e8 != (long *******)0x0) {
      __rustc::__rust_dealloc(ppppppplStack_e0,local_e8,1);
    }
    if (local_1a8[0]._0_8_ != 2) {
      if (local_188 != 0) {
        __rustc::__rust_dealloc(local_180,local_188,1);
      }
      if (local_170 != 0) {
        __rustc::__rust_dealloc(local_168,local_170,1);
      }
      if (local_158 != 0) {
        __rustc::__rust_dealloc(local_150,local_158,1);
      }
    }
    if (uVar11 != 0) {
      __rustc::__rust_dealloc(lVar13,uVar11,1);
    }
    if (local_1c0 != 0) {
      __rustc::__rust_dealloc(local_1b8,local_1c0,1);
    }
    if (uVar10 != 0) {
      __rustc::__rust_dealloc(lVar12,uVar10,1);
    }
    if (uVar14 != 0) {
      __rustc::__rust_dealloc(lVar16,uVar14,1);
    }
    if (lVar29 == 0) goto LAB_021eb664;
  }
  __rustc::__rust_dealloc(uVar27,lVar29,1);
LAB_021eb664:
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
}


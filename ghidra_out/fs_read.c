/* fs_read @ 021e7b44 size=1856 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::fs_read */

ulong __rustcall
umiguri_lib::fs::fs_read
          (undefined8 *param_1,long *******param_2,long ******param_3,long *******param_4)

{
  long ******pppppplVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  long *******ppppppplVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long *******ppppppplVar13;
  void *__buf;
  ssize_t sVar14;
  long ******pppppplVar15;
  long *******extraout_x1;
  long ******pppppplVar16;
  undefined1 *puVar17;
  ulong uVar18;
  long *******ppppppplVar19;
  undefined8 uVar20;
  undefined1 *puVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  long ******local_1a0;
  long *******ppppppplStack_198;
  undefined1 local_190 [12];
  long *******local_180;
  long *******ppppppplStack_178;
  code *local_170;
  undefined *local_168;
  long *******local_160;
  undefined *puStack_158;
  ulong *local_150;
  undefined *puStack_148;
  int local_104;
  undefined8 local_100;
  code *pcStack_f8;
  undefined *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulong local_d0;
  long lStack_c8;
  code *local_c0;
  long *******local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  long *******local_a0;
  undefined **ppuStack_98;
  undefined1 *local_90;
  undefined8 *local_88;
  code *local_80;
  undefined1 auStack_71 [17];
  
  local_1a0 = param_3;
  ppppppplStack_198 = param_4;
                    /* try { // try from 021e7b78 to 021e7b93 has its CatchHandler @ 021e832c */
  local_190 = <std::time::std::time::Instant>::now();
  paths::resolve_src(&local_180,param_2[1],param_2[2]);
  pcVar6 = local_170;
  ppppppplVar5 = ppppppplStack_178;
  ppppppplVar19 = local_180;
  if (local_180 == (long *******)&DAT_00000008) {
    local_b0 = 0x21e58f8;
    uStack_ac = 0;
                    /* try { // try from 021e7bb0 to 021e7bc3 has its CatchHandler @ 021e8324 */
    local_b8 = param_2;
    alloc::fmt::format::format_inner(&local_a0,&DAT_001ea6cd,&local_b8);
                    /* try { // try from 021e7bcc to 021e7bdf has its CatchHandler @ 021e82f4 */
    diag::line(&DAT_001ee478,8,ppuStack_98,local_90);
    if (local_a0 != (long *******)0x0) {
      __rustc::__rust_dealloc(ppuStack_98,local_a0,1);
    }
    ppuStack_98 = (undefined **)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021e7bf8 to 021e7c97 has its CatchHandler @ 021e8324 */
    local_a0 = param_2;
    uVar12 = alloc::fmt::format::format_inner
                       (&local_e8,anon_10eebb2ab336f94775f5be43949c9691_34_llvm_9204698946334214418,
                        &local_a0);
    *param_1 = 1;
    param_1[2] = uStack_e0;
    param_1[1] = local_e8;
    param_1[3] = local_d8;
    pppppplVar15 = *param_2;
    goto joined_r0x021e809c;
  }
  puVar21 = (undefined1 *)((long)local_180 + -2);
  puVar17 = puVar21;
  if (local_180 < (long *******)0x2) {
    puVar17 = (undefined1 *)0x3;
  }
  if ((long)puVar17 < 2) {
    if (puVar17 == (undefined1 *)0x0) {
      uVar12 = (ulong)ppuStack_98 >> 8;
      local_a0 = _s__001edf58;
      ppuStack_98 = (undefined **)CONCAT71((uint7)uVar12 & 0xffff0000000000,1);
                    /* try { // try from 021e7cdc to 021e7ceb has its CatchHandler @ 021e82d0 */
      <std::fs::[l]::std::fs::OpenOptions>::_open(&local_100,&local_a0,local_170,local_168);
      pcVar7 = pcStack_f8;
      if ((int)local_100 == 1) {
        local_b8 = (long *******)0x0;
        local_b0 = 1;
        uStack_ac = 0;
        local_c0 = pcStack_f8;
        ppuStack_98 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
        local_90 = &DAT_60000020;
        local_a0 = (long *******)&local_b8;
        local_a8 = 0;
        uStack_a4 = 0;
                    /* try { // try from 021e7d24 to 021e7d2f has its CatchHandler @ 021e835c */
        iVar10 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_c0,&local_a0);
        uVar8 = local_b0;
        ppppppplVar13 = local_b8;
        if (iVar10 != 0) {
                    /* try { // try from 021e8238 to 021e825b has its CatchHandler @ 021e835c */
                    /* WARNING: Subroutine does not return */
          core::result::unwrap_failed
                    ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                     ,0x37,auStack_71,
                     &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                     &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
        }
        local_88 = (undefined8 *)CONCAT44(local_a8,uStack_ac);
        local_80 = (code *)CONCAT44(local_80._4_4_,uStack_a4);
                    /* try { // try from 021e7d4c to 021e7d53 has its CatchHandler @ 021e82d0 */
        uVar12 = core::ptr::drop_in_place<std::io::error::Error>(pcVar7);
        *(undefined4 *)(param_1 + 2) = uVar8;
        *(undefined8 **)((long)param_1 + 0x14) = local_88;
        *(undefined4 *)((long)param_1 + 0x1c) = local_80._0_4_;
        *param_1 = 1;
        param_1[1] = ppppppplVar13;
      }
      else {
        local_104 = local_100._4_4_;
                    /* try { // try from 021e7ec4 to 021e7ed3 has its CatchHandler @ 021e83b4 */
        auVar22 = <std::fs::File_as_std::io::Seek>::seek(&local_104,0,param_3);
        if (auVar22._0_8_ == 1) {
          local_b8 = (long *******)0x0;
          local_b0 = 1;
          uStack_ac = 0;
          ppuStack_98 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
          local_90 = &DAT_60000020;
          local_a0 = (long *******)&local_b8;
          local_a8 = 0;
          uStack_a4 = 0;
                    /* try { // try from 021e7f08 to 021e7f13 has its CatchHandler @ 021e8334 */
          local_100 = auVar22._8_8_;
          iVar10 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_100,&local_a0);
          ppppppplVar13 = local_b8;
          if (iVar10 != 0) {
                    /* try { // try from 021e8260 to 021e8283 has its CatchHandler @ 021e8334 */
                    /* WARNING: Subroutine does not return */
            core::result::unwrap_failed
                      ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                       ,0x37,auStack_71,
                       &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                       &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
          }
          uVar20 = CONCAT44(uStack_ac,local_b0);
          uVar4 = CONCAT44(uStack_a4,local_a8);
                    /* try { // try from 021e7f20 to 021e7f27 has its CatchHandler @ 021e83b4 */
          core::ptr::drop_in_place<std::io::error::Error>(auVar22._8_8_);
          param_1[2] = uVar20;
          param_1[3] = uVar4;
          *param_1 = 1;
          param_1[1] = ppppppplVar13;
        }
        else {
          if ((long)param_4 < 0) {
            uVar20 = 0;
LAB_021e8168:
                    /* try { // try from 021e8168 to 021e8173 has its CatchHandler @ 021e83b4 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar20,param_4);
          }
          if (param_4 == (long *******)0x0) {
            __buf = (void *)0x1;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            uVar20 = 1;
            __buf = (void *)__rustc::__rust_alloc_zeroed(param_4,1);
            if (__buf == (void *)0x0) goto LAB_021e8168;
          }
                    /* try { // try from 021e81b0 to 021e81cf has its CatchHandler @ 021e8298 */
          sVar14 = <std::fs::File_as_std::io::Read>::read((int)&local_104,__buf,(size_t)param_4);
          if (sVar14 != 1) {
            ppppppplVar19 = param_4;
            if (extraout_x1 <= param_4) {
              ppppppplVar19 = extraout_x1;
            }
            close(local_104);
            goto joined_r0x021e7f4c;
          }
          fs_read::___closure__(&local_a0);
          *param_1 = 1;
          param_1[2] = ppuStack_98;
          param_1[1] = local_a0;
          param_1[3] = local_90;
          if (param_4 != (long *******)0x0) {
            __rustc::__rust_dealloc(__buf,param_4,1);
          }
        }
        uVar11 = close(local_104);
        uVar12 = (ulong)uVar11;
      }
    }
    else {
      pcStack_f8 = local_170;
      local_100 = ppppppplStack_178;
      local_f0 = local_168;
                    /* try { // try from 021e7d94 to 021e7ddb has its CatchHandler @ 021e82d8 */
      android::apk_read_range(&local_b8,local_170,local_168,param_3,param_4);
      if (local_b8 != (long *******)0x8000000000000000) {
        __buf = (void *)CONCAT44(uStack_ac,local_b0);
        ppppppplVar19 = (long *******)CONCAT44(uStack_a4,local_a8);
        ppppppplVar5 = local_100;
        param_4 = local_b8;
joined_r0x021e7f4c:
        if (ppppppplVar5 != (long *******)0x0) {
          __rustc::__rust_dealloc(pcVar6,ppppppplVar5,1);
        }
        goto LAB_021e7f5c;
      }
      local_88 = &local_100;
      local_80 = <alloc::string::String_as_core::fmt::Display>::fmt;
      uVar12 = alloc::fmt::format::format_inner(&local_a0,&DAT_001e70da,&local_88);
      *param_1 = 1;
      param_1[2] = ppuStack_98;
      param_1[1] = local_a0;
      param_1[3] = local_90;
      ppppppplVar5 = local_100;
      pcVar6 = pcStack_f8;
    }
joined_r0x021e7f3c:
    if (ppppppplVar5 != (long *******)0x0) {
      uVar12 = __rustc::__rust_dealloc(pcVar6,ppppppplVar5,1);
    }
LAB_021e80f0:
    if (ppppppplVar19 < (long *******)0x2) {
      puVar21 = (undefined1 *)0x3;
    }
    if ((&DAT_00000006 <= puVar21) || ((1L << ((ulong)puVar21 & 0x3f) & 0x23U) == 0)) {
      uVar12 = core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_180);
      pppppplVar15 = *param_2;
      goto joined_r0x021e809c;
    }
  }
  else {
    if (puVar17 + -2 < (undefined1 *)0x3) {
      paths::read_range(&local_b8,param_2[1],param_2[2],param_3,param_4);
      if (local_b8 == (long *******)0x8000000000000000) {
        pcStack_f8 = <alloc::string::String_as_core::fmt::Display>::fmt;
        local_100 = param_2;
        uVar12 = alloc::fmt::format::format_inner(&local_a0,&DAT_001e0e80,&local_100);
        *param_1 = 1;
        param_1[2] = ppuStack_98;
        param_1[1] = local_a0;
        param_1[3] = local_90;
        goto LAB_021e80f0;
      }
      __buf = (void *)CONCAT44(uStack_ac,local_b0);
      param_4 = local_b8;
      ppppppplVar19 = (long *******)CONCAT44(uStack_a4,local_a8);
    }
    else {
                    /* try { // try from 021e7e10 to 021e7e17 has its CatchHandler @ 021e82ec */
      ppppppplVar13 =
           (long *******)archive::dir_archive(local_170,local_168,(ulong)local_160 & 0xff);
      if (ppppppplVar13 == (long *******)0x0) {
        local_b0 = 0x21e58f8;
        uStack_ac = 0;
                    /* try { // try from 021e80b0 to 021e80c3 has its CatchHandler @ 021e82ec */
        local_b8 = param_2;
        uVar12 = alloc::fmt::format::format_inner(&local_a0,&DAT_001e6a1a,&local_b8);
        *param_1 = 1;
        param_1[2] = ppuStack_98;
        param_1[1] = local_a0;
        param_1[3] = local_90;
        goto joined_r0x021e7f3c;
      }
      pppppplVar16 = ppppppplVar13[4];
      pppppplVar15 = pppppplVar16;
      if (param_3 <= pppppplVar16) {
        pppppplVar15 = param_3;
      }
      pppppplVar1 = pppppplVar16;
      if ((long ******)((long)pppppplVar15 + (long)param_4) <= pppppplVar16) {
        pppppplVar1 = (long ******)((long)pppppplVar15 + (long)param_4);
      }
      local_100 = ppppppplVar13;
      if (CARRY8((ulong)pppppplVar15,(ulong)param_4)) {
                    /* try { // try from 021e8220 to 021e8233 has its CatchHandler @ 021e8384 */
                    /* WARNING: Subroutine does not return */
        core::slice::index::slice_index_fail
                  (pppppplVar15,pppppplVar1,pppppplVar16,&PTR_s_src_fs_rs_0243f6c0);
      }
      pppppplVar16 = ppppppplVar13[3];
      param_4 = (long *******)((long)pppppplVar1 - (long)pppppplVar15);
      if (param_4 == (long *******)0x0) {
        __buf = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        __buf = (void *)__rustc::__rust_alloc(param_4,1);
        if (__buf == (void *)0x0) {
                    /* try { // try from 021e8288 to 021e8293 has its CatchHandler @ 021e8384 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,param_4);
        }
      }
      if (pppppplVar1 != pppppplVar15) {
        memcpy(__buf,(undefined1 *)((long)pppppplVar16 + (long)pppppplVar15),(size_t)param_4);
      }
      do {
        pppppplVar15 = *local_100;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_100,0x10);
        if (bVar3) {
          *local_100 = (long ******)((long)pppppplVar15 + -1);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((long ******)((long)pppppplVar15 + -1) == (long ******)0x0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 021e7e98 to 021e7e9f has its CatchHandler @ 021e82ec */
        alloc::sync::Arc<T,A>::drop_slow(&local_100);
      }
      ppppppplVar19 = param_4;
      if (ppppppplVar5 != (long *******)0x0) {
        __rustc::__rust_dealloc(pcVar6,ppppppplVar5,1);
      }
    }
LAB_021e7f5c:
    if (local_180 != (long *******)&DAT_00000008) {
      puVar17 = (undefined1 *)((long)local_180 + -2);
      if (local_180 < (long *******)0x2) {
        puVar17 = (undefined1 *)0x3;
      }
      if (((undefined1 *)0x5 < puVar17) || ((1L << ((ulong)puVar17 & 0x3f) & 0x23U) == 0)) {
        core::ptr::drop_in_place<umiguri_lib::paths::Src>(&local_180);
      }
    }
                    /* try { // try from 021e7f9c to 021e8027 has its CatchHandler @ 021e8308 */
    auVar23 = <std::time::std::time::Instant>::elapsed(local_190);
    uVar18 = auVar23._0_8_ * 1000;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = auVar23._0_8_;
    lStack_c8 = SUB168(auVar22 * ZEXT816(1000),8);
    uVar12 = (auVar23._8_8_ & 0xffffffff) / 1000000;
    local_d0 = uVar18 + uVar12;
    if (CARRY8(uVar18,uVar12)) {
      lStack_c8 = lStack_c8 + 1;
    }
    if (!CARRY8(~(lStack_c8 + (ulong)(local_d0 >= 0x96)),(ulong)(local_d0 < 0x96))) {
      ppppppplStack_178 = (long *******)<alloc::string::String_as_core::fmt::Display>::fmt;
      local_168 = PTR_fmt_02491400;
      local_160 = (long *******)&ppppppplStack_198;
      puStack_158 = PTR_fmt_024913f0;
      local_150 = &local_d0;
      puStack_148 = PTR_fmt_02491548;
      local_180 = param_2;
      local_170 = (code *)&local_1a0;
      alloc::fmt::format::format_inner(&local_a0,&DAT_001e946c,&local_180);
      ppuVar9 = ppuStack_98;
      ppppppplVar5 = local_a0;
                    /* try { // try from 021e8030 to 021e8043 has its CatchHandler @ 021e82b4 */
      diag::line(&DAT_001ee478,8,ppuStack_98,local_90);
      if (ppppppplVar5 != (long *******)0x0) {
        __rustc::__rust_dealloc(ppuVar9,ppppppplVar5,1);
      }
    }
                    /* try { // try from 021e8058 to 021e806f has its CatchHandler @ 021e8308 */
    uVar12 = base64::engine::Engine::encode::inner
                       (&local_180,
                        &anon_10eebb2ab336f94775f5be43949c9691_33_llvm_9204698946334214418,__buf,
                        ppppppplVar19);
    *param_1 = 0;
    param_1[2] = ppppppplStack_178;
    param_1[1] = local_180;
    param_1[3] = local_170;
    if (param_4 != (long *******)0x0) {
      uVar12 = __rustc::__rust_dealloc(__buf,param_4,1);
      pppppplVar15 = *param_2;
      goto joined_r0x021e809c;
    }
  }
  pppppplVar15 = *param_2;
joined_r0x021e809c:
  if (pppppplVar15 != (long ******)0x0) {
    uVar12 = __rustc::__rust_dealloc(param_2[1],pppppplVar15,1);
  }
  return uVar12;
}


/* mp_net_send @ 0212c328 size=1752 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_send */

void __rustcall
umiguri_lib::multiplayer::mp_net_send
          (undefined8 *param_1,undefined8 param_2,long *param_3,long *param_4,long *param_5,
          long *param_6)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char cVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *__s1;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  char *pcVar19;
  ulong uVar20;
  long *plVar21;
  byte bVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  byte bVar27;
  undefined8 uVar28;
  long *local_d8;
  long *local_d0;
  void *local_c8;
  size_t sStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long local_a0;
  long *local_98;
  code *pcStack_90;
  long *local_88;
  code *pcStack_80;
  
  lVar24 = *param_3;
  piVar1 = (int *)(lVar24 + 0x90);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 0212c9cc to 0212c9d3 has its CatchHandler @ 0212ca40 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar24 + 0x90);
      break;
    }
    cVar9 = '\x01';
    bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar10) {
      *piVar1 = 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar15 = 0;
    if (*(char *)(lVar24 + 0x94) != '\0') goto LAB_0212c3a0;
LAB_0212c484:
    lVar17 = param_5[1];
    lVar5 = param_5[2];
    lVar3 = param_4[1];
    lVar6 = param_4[2];
    local_98 = &local_b8;
    pcStack_90 = _<&T_as_core::fmt::Display>::fmt;
    local_88 = &local_a8;
    pcStack_80 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 0212c4b4 to 0212c4c7 has its CatchHandler @ 0212ca84 */
    local_b8 = lVar17;
    lStack_b0 = lVar5;
    local_a8 = lVar3;
    local_a0 = lVar6;
    alloc::fmt::format::format_inner(&local_d0,&DAT_001e098f,&local_98);
    local_d8 = *(long **)(lVar24 + 0xb0);
    if (local_d8 != (long *)0x0) {
      uVar18 = core::hash::BuildHasher::hash_one(lVar24 + 0xb8,&local_d0);
      __s1 = local_c8;
      lVar23 = 0;
      lVar4 = *(long *)(lVar24 + 0x98);
      uVar7 = *(ulong *)(lVar24 + 0xa0);
      bVar22 = (byte)(uVar18 >> 0x39);
      uVar18 = uVar18 & uVar7;
      uVar28 = *(undefined8 *)(lVar4 + uVar18);
      uVar20 = CONCAT17(-((byte)((ulong)uVar28 >> 0x38) == bVar22),
                        CONCAT16(-((byte)((ulong)uVar28 >> 0x30) == bVar22),
                                 CONCAT15(-((byte)((ulong)uVar28 >> 0x28) == bVar22),
                                          CONCAT14(-((byte)((ulong)uVar28 >> 0x20) == bVar22),
                                                   CONCAT13(-((byte)((ulong)uVar28 >> 0x18) ==
                                                             bVar22),CONCAT12(-((byte)((ulong)uVar28
                                                                                      >> 0x10) ==
                                                                               bVar22),CONCAT11(-((
                                                  byte)((ulong)uVar28 >> 8) == bVar22),
                                                  -((byte)uVar28 == bVar22)))))))) &
               0x8080808080808080;
joined_r0x0212c518:
      for (; uVar20 != 0; uVar20 = uVar20 - 1 & uVar20) {
        uVar8 = (uVar20 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar20 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
        lVar26 = lVar4 + (uVar18 + ((ulong)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20) >> 3) & uVar7) *
                         -0x20;
        if ((sStack_c0 == *(size_t *)(lVar26 + -0x10)) &&
           (iVar14 = memcmp(__s1,*(void **)(lVar26 + -0x18),sStack_c0), iVar14 == 0)) {
          local_d8 = *(long **)(lVar26 + -8);
          do {
            lVar23 = *local_d8;
            cVar9 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(local_d8,0x10);
            if (bVar10) {
              *local_d8 = lVar23 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          if (lVar23 < 0) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x212ca08);
            (*pcVar13)();
          }
          goto joined_r0x0212c6fc;
        }
      }
      bVar27 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar28 >> 0x38) == -1),
                                   CONCAT16(-((char)((ulong)uVar28 >> 0x30) == -1),
                                            CONCAT15(-((char)((ulong)uVar28 >> 0x28) == -1),
                                                     CONCAT14(-((char)((ulong)uVar28 >> 0x20) == -1)
                                                              ,CONCAT13(-((char)((ulong)uVar28 >>
                                                                                0x18) == -1),
                                                                        CONCAT12(-((char)((ulong)
                                                  uVar28 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar28 >> 8) == -1),
                                                           -((char)uVar28 == -1)))))))),1);
      if ((bVar27 & 1) == 0) goto code_r0x0212c57c;
      local_d8 = (long *)0x0;
    }
joined_r0x0212c6fc:
    if (local_d0 != (long *)0x0) {
      __rustc::__rust_dealloc(local_c8,local_d0,1);
    }
                    /* try { // try from 0212c924 to 0212c927 has its CatchHandler @ 0212ca10 */
    if ((((uVar15 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
      *(undefined1 *)(lVar24 + 0x94) = 1;
    }
    do {
      iVar14 = *piVar1;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar10) {
        *piVar1 = 0;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar14 == 2) {
                    /* try { // try from 0212c710 to 0212c717 has its CatchHandler @ 0212ca10 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    if (local_d8 == (long *)0x0) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = 0x8000000000000000;
      goto LAB_0212c40c;
    }
    plVar2 = local_d8 + 3;
    do {
      lVar24 = *plVar2;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar10) {
        *plVar2 = lVar24 + 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    lVar23 = local_d8[2];
    piVar1 = (int *)(lVar23 + 0x10);
    do {
      local_d0 = local_d8;
      if (*piVar1 != 0) {
        ClearExclusiveLocal();
                    /* try { // try from 0212c9ec to 0212c9f3 has its CatchHandler @ 0212ca08 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (lVar23 + 0x10);
        break;
      }
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar10) {
        *piVar1 = 1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) {
                    /* try { // try from 0212c730 to 0212c733 has its CatchHandler @ 0212ca08 */
      uVar15 = std::panicking::panic_count::is_zero_slow_path();
      uVar15 = uVar15 ^ 1;
      if (*(char *)(lVar23 + 0x14) == '\0') goto LAB_0212c740;
LAB_0212c664:
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      pcVar19 = (char *)__rustc::__rust_alloc(0x20,1);
      uVar11 = s_er_lock_poisoned_001f2cd8._8_8_;
      uVar12 = s_er_lock_poisoned_001f2cd8._0_8_;
      uVar28 = s_multiplayer_writ_001f2cc8._0_8_;
      if (pcVar19 == (char *)0x0) {
                    /* try { // try from 0212c9f8 to 0212ca03 has its CatchHandler @ 0212ca6c */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x20);
      }
      *(undefined8 *)(pcVar19 + 8) = s_multiplayer_writ_001f2cc8._8_8_;
      *(undefined8 *)pcVar19 = uVar28;
      *(undefined8 *)(pcVar19 + 0x18) = uVar11;
      *(undefined8 *)(pcVar19 + 0x10) = uVar12;
      if ((((uVar15 & 1) == 0) &&
          ((*(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410 & 0x7fffffffffffffff) != 0)) &&
         (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
        *(undefined1 *)(lVar23 + 0x14) = 1;
      }
      do {
        iVar14 = *piVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar14 == 2) {
                    /* try { // try from 0212c938 to 0212c947 has its CatchHandler @ 0212ca08 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      *(undefined1 *)((long)param_1 + 0x17) = 0;
      *param_1 = 0x20;
      param_1[1] = pcVar19;
      *(undefined1 *)(param_1 + 2) = 0x20;
      *(undefined2 *)((long)param_1 + 0x15) = 0;
      *(undefined4 *)((long)param_1 + 0x11) = 0;
LAB_0212c868:
      do {
        lVar24 = *local_d0;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(local_d0,0x10);
        if (bVar10) {
          *local_d0 = lVar24 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (lVar24 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 0212c880 to 0212c8ff has its CatchHandler @ 0212ca64 */
        alloc::sync::Arc<T,A>::drop_slow(&local_d0);
      }
      goto LAB_0212c40c;
    }
    uVar15 = 0;
    if (*(char *)(lVar23 + 0x14) != '\0') goto LAB_0212c664;
LAB_0212c740:
    lVar4 = param_6[1];
                    /* try { // try from 0212c744 to 0212c753 has its CatchHandler @ 0212ca58 */
    encode_frame(&local_98,3,lVar4,param_6[2]);
    plVar2 = local_88;
    pcVar13 = pcStack_90;
    if (local_98 == (long *)0x1) {
      *param_1 = pcStack_90;
      param_1[1] = local_88;
      param_1[2] = pcStack_80;
                    /* try { // try from 0212c980 to 0212c99b has its CatchHandler @ 0212ca08 */
      if ((((uVar15 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
        *(undefined1 *)(lVar23 + 0x14) = 1;
      }
      do {
        iVar14 = *piVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar14 == 2) {
                    /* try { // try from 0212c798 to 0212c79f has its CatchHandler @ 0212ca08 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      goto LAB_0212c868;
    }
    if (pcStack_80 < (code *)0xc) {
                    /* try { // try from 0212c95c to 0212c96f has its CatchHandler @ 0212cab0 */
                    /* WARNING: Subroutine does not return */
      core::slice::index::slice_index_fail(8,0xc,pcStack_80,&PTR_s_src_multiplayer_rs_0243b008);
    }
    uVar25 = (uint)lVar24;
    uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
    *(uint *)(local_88 + 1) = uVar25 >> 0x10 | uVar25 << 0x10;
                    /* try { // try from 0212c7bc to 0212c7c3 has its CatchHandler @ 0212cab0 */
    plVar21 = (long *)std::io::Write::write_all(lVar23 + 0x18);
    if (plVar21 != (long *)0x0) {
      local_98 = plVar21;
                    /* try { // try from 0212c9a0 to 0212c9a3 has its CatchHandler @ 0212ca44 */
      if ((((uVar15 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
        *(undefined1 *)(lVar23 + 0x14) = 1;
      }
      do {
        iVar14 = *piVar1;
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = 0;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      if (iVar14 == 2) {
                    /* try { // try from 0212c974 to 0212c97b has its CatchHandler @ 0212ca44 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
                    /* try { // try from 0212c804 to 0212c833 has its CatchHandler @ 0212ca44 */
      unregister_direct_link(param_3,lVar17,lVar5,lVar3,lVar6);
      emit_disconnected(param_2,lVar3,lVar6,lVar17,lVar5);
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = 0x8000000000000000;
                    /* try { // try from 0212c840 to 0212c84f has its CatchHandler @ 0212cab0 */
      core::ptr::drop_in_place<std::io::error::Error>(&local_98);
      if (pcVar13 != (code *)0x0) {
        __rustc::__rust_dealloc(plVar2,pcVar13,1);
      }
      goto LAB_0212c868;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = 0x8000000000000000;
    if (pcVar13 != (code *)0x0) {
      __rustc::__rust_dealloc(plVar2,pcVar13,1);
    }
                    /* try { // try from 0212c9b4 to 0212c9b7 has its CatchHandler @ 0212ca08 */
    if ((((uVar15 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
      *(undefined1 *)(lVar23 + 0x14) = 1;
    }
    do {
      iVar14 = *piVar1;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar10) {
        *piVar1 = 0;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar14 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    do {
      lVar24 = *local_d0;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(local_d0,0x10);
      if (bVar10) {
        *local_d0 = lVar24 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (lVar24 + -1 == 0) {
      DataMemoryBarrier(2,1);
      alloc::sync::Arc<T,A>::drop_slow(&local_d0);
    }
    if (*param_6 != 0) {
      __rustc::__rust_dealloc(lVar4,*param_6,1);
    }
    lVar24 = *param_5;
    if (lVar24 == 0) goto LAB_0212c434;
  }
  else {
                    /* try { // try from 0212c474 to 0212c477 has its CatchHandler @ 0212ca40 */
    uVar15 = std::panicking::panic_count::is_zero_slow_path();
    uVar15 = uVar15 ^ 1;
    if (*(char *)(lVar24 + 0x94) == '\0') goto LAB_0212c484;
LAB_0212c3a0:
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar16 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar12 = _UNK_00e994f4;
    uVar28 = _DAT_00e994de;
    if (puVar16 == (undefined8 *)0x0) {
                    /* try { // try from 0212c9d8 to 0212c9e3 has its CatchHandler @ 0212ca98 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1e);
    }
    uVar11 = CONCAT62(_UNK_00e994ee,_DAT_00e994ec);
    puVar16[1] = CONCAT26(_DAT_00e994ec,_UNK_00e994e6);
    *puVar16 = uVar28;
    *(undefined8 *)((long)puVar16 + 0x16) = uVar12;
    *(undefined8 *)((long)puVar16 + 0xe) = uVar11;
                    /* try { // try from 0212c71c to 0212c71f has its CatchHandler @ 0212ca40 */
    if ((((uVar15 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar20 = std::panicking::panic_count::is_zero_slow_path(), (uVar20 & 1) == 0)) {
      *(undefined1 *)(lVar24 + 0x94) = 1;
    }
    do {
      iVar14 = *piVar1;
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar10) {
        *piVar1 = 0;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar14 == 2) {
                    /* try { // try from 0212c704 to 0212c70b has its CatchHandler @ 0212ca40 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *param_1 = 0x1e;
    param_1[1] = puVar16;
    *(undefined1 *)(param_1 + 2) = 0x1e;
    *(undefined2 *)((long)param_1 + 0x15) = 0;
    *(undefined4 *)((long)param_1 + 0x11) = 0;
LAB_0212c40c:
    if (*param_6 != 0) {
      __rustc::__rust_dealloc(param_6[1],*param_6,1);
    }
    lVar24 = *param_5;
    if (lVar24 == 0) goto LAB_0212c434;
    lVar17 = param_5[1];
  }
  __rustc::__rust_dealloc(lVar17,lVar24,1);
LAB_0212c434:
  if (*param_4 != 0) {
    __rustc::__rust_dealloc(param_4[1],*param_4,1);
  }
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
code_r0x0212c57c:
  lVar23 = lVar23 + 8;
  uVar18 = uVar18 + lVar23 & uVar7;
  uVar28 = *(undefined8 *)(lVar4 + uVar18);
  uVar20 = CONCAT17(-((byte)((ulong)uVar28 >> 0x38) == bVar22),
                    CONCAT16(-((byte)((ulong)uVar28 >> 0x30) == bVar22),
                             CONCAT15(-((byte)((ulong)uVar28 >> 0x28) == bVar22),
                                      CONCAT14(-((byte)((ulong)uVar28 >> 0x20) == bVar22),
                                               CONCAT13(-((byte)((ulong)uVar28 >> 0x18) == bVar22),
                                                        CONCAT12(-((byte)((ulong)uVar28 >> 0x10) ==
                                                                  bVar22),CONCAT11(-((byte)((ulong)
                                                  uVar28 >> 8) == bVar22),-((byte)uVar28 == bVar22))
                                                  )))))) & 0x8080808080808080;
  goto joined_r0x0212c518;
}


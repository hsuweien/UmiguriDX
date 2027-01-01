/* mp_net_close @ 0212d5e8 size=2472 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_close */

void __rustcall
umiguri_lib::multiplayer::mp_net_close
          (undefined8 *param_1,long *param_2,long *param_3,long *param_4)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  char *pcVar15;
  long lVar16;
  ulong uVar17;
  byte bVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  byte bVar26;
  undefined8 uVar27;
  long *local_c8;
  void *local_c0;
  size_t sStack_b8;
  long local_b0;
  long lStack_a8;
  long *local_a0;
  long lStack_98;
  long *local_90;
  code *local_88;
  long **local_80;
  code *pcStack_78;
  
  lVar23 = param_3[2];
  lVar25 = *param_2;
  if (lVar23 == 0) {
    piVar1 = (int *)(lVar25 + 0x10);
    do {
      if (*piVar1 != 0) {
        ClearExclusiveLocal();
                    /* try { // try from 0212df2c to 0212df33 has its CatchHandler @ 0212dfb8 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (lVar25 + 0x10);
        break;
      }
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
      uVar11 = 0;
      if (*(char *)(lVar25 + 0x14) == '\0') goto LAB_0212daa0;
LAB_0212d6f4:
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar13 = (undefined8 *)__rustc::__rust_alloc(0x1f,1);
      uVar27 = _UNK_00e99552;
      uVar19 = _DAT_00e9953b;
      if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 0212df38 to 0212df47 has its CatchHandler @ 0212e098 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x1f);
      }
      uVar7 = CONCAT71(_UNK_00e9954b,DAT_00e9954a);
      puVar13[1] = CONCAT17(DAT_00e9954a,_UNK_00e99543);
      *puVar13 = uVar19;
      *(undefined8 *)((long)puVar13 + 0x17) = uVar27;
      *(undefined8 *)((long)puVar13 + 0xf) = uVar7;
                    /* try { // try from 0212dd10 to 0212dd13 has its CatchHandler @ 0212dfb8 */
      if ((((uVar11 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar25 + 0x14) = 1;
      }
      do {
        iVar9 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 2) {
                    /* try { // try from 0212dc88 to 0212dcc3 has its CatchHandler @ 0212dfb8 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      uVar19 = 0x1f;
    }
    else {
      uVar11 = std::panicking::panic_count::is_zero_slow_path();
      uVar11 = uVar11 ^ 1;
      if (*(char *)(lVar25 + 0x14) != '\0') goto LAB_0212d6f4;
LAB_0212daa0:
      plVar22 = *(long **)(lVar25 + 0x18);
      *(undefined8 *)(lVar25 + 0x18) = 0;
      if (plVar22 != (long *)0x0) {
        plVar2 = plVar22 + 2;
        do {
          local_c8 = plVar22;
          if ((int)*plVar2 != 0) {
            ClearExclusiveLocal();
                    /* try { // try from 0212df60 to 0212df67 has its CatchHandler @ 0212dfa4 */
            <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                      (plVar22 + 2);
            break;
          }
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *(int *)plVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
          if (*(char *)((long)plVar22 + 0x14) == '\0') {
            uVar12 = 0;
            goto LAB_0212db14;
          }
LAB_0212dae4:
                    /* try { // try from 0212de40 to 0212de43 has its CatchHandler @ 0212dfa4 */
          if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
             (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
            *(undefined1 *)((long)plVar22 + 0x14) = 1;
          }
LAB_0212daf0:
          do {
            lVar23 = *plVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *(int *)plVar2 = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar23 == 2) {
                    /* try { // try from 0212db04 to 0212db0b has its CatchHandler @ 0212dfa4 */
            <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar2);
          }
        }
        else {
                    /* try { // try from 0212dd24 to 0212dd27 has its CatchHandler @ 0212dfa4 */
          uVar12 = std::panicking::panic_count::is_zero_slow_path();
          if (*(char *)((long)plVar22 + 0x14) != '\0') {
            if (uVar12 != 0) goto LAB_0212dae4;
            goto LAB_0212daf0;
          }
          uVar12 = uVar12 ^ 1;
LAB_0212db14:
                    /* try { // try from 0212db14 to 0212db2f has its CatchHandler @ 0212e000 */
          uVar10 = <std::os::unix::net::stream::[0]::std::os::unix::net::stream::UnixStream>::
                   shutdown((int)plVar22 + 0x18,2);
          local_90 = (long *)(ulong)uVar10;
          if (local_90 != (long *)0x0) {
            core::ptr::drop_in_place<std::io::error::Error>(&local_90);
          }
                    /* try { // try from 0212dedc to 0212dedf has its CatchHandler @ 0212dfa0 */
          if ((((uVar12 & 1) == 0) &&
              ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
             (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
            *(undefined1 *)((long)plVar22 + 0x14) = 1;
          }
          do {
            lVar23 = *plVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar6) {
              *(int *)plVar2 = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if ((int)lVar23 == 2) {
                    /* try { // try from 0212de88 to 0212de8f has its CatchHandler @ 0212dfa0 */
            <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar2);
          }
        }
        do {
          lVar23 = *local_c8;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_c8,0x10);
          if (bVar6) {
            *local_c8 = lVar23 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (lVar23 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 0212db70 to 0212db77 has its CatchHandler @ 0212dfdc */
          alloc::sync::Arc<T,A>::drop_slow(&local_c8);
        }
      }
      if ((((uVar11 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar25 + 0x14) = 1;
      }
      do {
        iVar9 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(lVar25 + 0x10);
      }
      piVar1 = (int *)(lVar25 + 0x90);
      do {
        if (*piVar1 != 0) {
          ClearExclusiveLocal();
                    /* try { // try from 0212df50 to 0212df57 has its CatchHandler @ 0212dfb8 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (lVar25 + 0x90);
          break;
        }
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
        uVar11 = 0;
        cVar5 = *(char *)(lVar25 + 0x94);
      }
      else {
        uVar11 = std::panicking::panic_count::is_zero_slow_path();
        uVar11 = uVar11 ^ 1;
        cVar5 = *(char *)(lVar25 + 0x94);
      }
      if (cVar5 == '\0') {
                    /* try { // try from 0212dcd0 to 0212dcd7 has its CatchHandler @ 0212dfe8 */
        hashbrown::raw::RawTable<T,A>::clear(lVar25 + 0x98);
                    /* try { // try from 0212dea8 to 0212deab has its CatchHandler @ 0212dfb8 */
        if ((((uVar11 & 1) == 0) &&
            ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
           (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
          *(undefined1 *)(lVar25 + 0x94) = 1;
        }
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 2) {
                    /* try { // try from 0212de54 to 0212de63 has its CatchHandler @ 0212dfb8 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
        }
        *param_1 = 0x8000000000000000;
        lVar23 = *param_4;
        goto joined_r0x0212da7c;
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar13 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
      uVar27 = _UNK_00e994f4;
      uVar19 = _DAT_00e994de;
      if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 0212df6c to 0212df7b has its CatchHandler @ 0212e080 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x1e);
      }
      uVar7 = CONCAT62(_UNK_00e994ee,_DAT_00e994ec);
      puVar13[1] = CONCAT26(_DAT_00e994ec,_UNK_00e994e6);
      *puVar13 = uVar19;
      *(undefined8 *)((long)puVar13 + 0x16) = uVar27;
      *(undefined8 *)((long)puVar13 + 0xe) = uVar7;
      if ((((uVar11 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar25 + 0x94) = 1;
      }
      do {
        iVar9 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 2) {
                    /* try { // try from 0212dd3c to 0212dd5f has its CatchHandler @ 0212dfb8 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      uVar19 = 0x1e;
    }
    *param_1 = uVar19;
    param_1[1] = puVar13;
  }
  else {
    piVar1 = (int *)(lVar25 + 0x90);
    do {
      if (*piVar1 != 0) {
        ClearExclusiveLocal();
                    /* try { // try from 0212df08 to 0212df0f has its CatchHandler @ 0212dfb8 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (lVar25 + 0x90);
        break;
      }
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
      uVar11 = 0;
      cVar5 = *(char *)(lVar25 + 0x94);
    }
    else {
                    /* try { // try from 0212d750 to 0212d753 has its CatchHandler @ 0212dfb8 */
      uVar11 = std::panicking::panic_count::is_zero_slow_path();
      uVar11 = uVar11 ^ 1;
      cVar5 = *(char *)(lVar25 + 0x94);
    }
    if (cVar5 == '\0') {
      lVar16 = param_4[1];
      lStack_a8 = param_4[2];
      local_a0 = (long *)param_3[1];
      local_90 = &local_b0;
      local_88 = _<&T_as_core::fmt::Display>::fmt;
      local_80 = &local_a0;
      pcStack_78 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 0212d790 to 0212d7a3 has its CatchHandler @ 0212e0b0 */
      local_b0 = lVar16;
      lStack_98 = lVar23;
      alloc::fmt::format::format_inner(&local_c8,&DAT_001e098f,&local_90);
      uVar14 = core::hash::BuildHasher::hash_one(lVar25 + 0xb8,&local_c8);
      lVar23 = 0;
      lVar3 = *(long *)(lVar25 + 0x98);
      uVar4 = *(ulong *)(lVar25 + 0xa0);
      bVar18 = (byte)(uVar14 >> 0x39);
      uVar14 = uVar14 & uVar4;
      uVar19 = *(undefined8 *)(lVar3 + uVar14);
      uVar17 = CONCAT17(-((byte)((ulong)uVar19 >> 0x38) == bVar18),
                        CONCAT16(-((byte)((ulong)uVar19 >> 0x30) == bVar18),
                                 CONCAT15(-((byte)((ulong)uVar19 >> 0x28) == bVar18),
                                          CONCAT14(-((byte)((ulong)uVar19 >> 0x20) == bVar18),
                                                   CONCAT13(-((byte)((ulong)uVar19 >> 0x18) ==
                                                             bVar18),CONCAT12(-((byte)((ulong)uVar19
                                                                                      >> 0x10) ==
                                                                               bVar18),CONCAT11(-((
                                                  byte)((ulong)uVar19 >> 8) == bVar18),
                                                  -((byte)uVar19 == bVar18)))))))) &
               0x8080808080808080;
joined_r0x0212d7e4:
      while( true ) {
        if (uVar17 == 0) {
          bVar26 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar19 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar19 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar19 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar19 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar19 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar19 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar19 >> 8) ==
                                                                     -1),-((char)uVar19 == -1)))))))
                                      ),1);
          if ((bVar26 & 1) == 0) goto code_r0x0212d84c;
          goto LAB_0212da24;
        }
        uVar21 = (uVar17 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar17 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar21 = (uVar21 & 0xffff0000ffff0000) >> 0x10 | (uVar21 & 0xffff0000ffff) << 0x10;
        uVar21 = uVar14 + ((ulong)LZCOUNT(uVar21 >> 0x20 | uVar21 << 0x20) >> 3) & uVar4;
        lVar24 = lVar3 + uVar21 * -0x20;
        if ((sStack_b8 == *(size_t *)(lVar24 + -0x10)) &&
           (iVar9 = memcmp(local_c0,*(void **)(lVar24 + -0x18),sStack_b8), iVar9 == 0)) break;
        uVar17 = uVar17 - 1 & uVar17;
      }
      uVar19 = *(undefined8 *)(lVar3 + uVar21);
      puVar13 = (undefined8 *)(lVar3 + (uVar21 - 8 & uVar4));
      uVar27 = *puVar13;
      uVar17 = CONCAT17(-((char)((ulong)uVar19 >> 0x38) == -1),
                        CONCAT16(-((char)((ulong)uVar19 >> 0x30) == -1),
                                 CONCAT15(-((char)((ulong)uVar19 >> 0x28) == -1),
                                          CONCAT14(-((char)((ulong)uVar19 >> 0x20) == -1),
                                                   CONCAT13(-((char)((ulong)uVar19 >> 0x18) == -1),
                                                            CONCAT12(-((char)((ulong)uVar19 >> 0x10)
                                                                      == -1),CONCAT11(-((char)((
                                                  ulong)uVar19 >> 8) == -1),-((char)uVar19 == -1))))
                                                  ))));
      uVar17 = (uVar17 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar17 & 0x5555555555555555) << 1;
      uVar17 = (uVar17 & 0xcccccccccccccccc) >> 2 | (uVar17 & 0x3333333333333333) << 2;
      uVar17 = (uVar17 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar17 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar17 = (uVar17 & 0xff00ff00ff00ff00) >> 8 | (uVar17 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      if (((ulong)LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) >> 3) +
          ((ulong)LZCOUNT(CONCAT17(-((char)((ulong)uVar27 >> 0x38) == -1),
                                   CONCAT16(-((char)((ulong)uVar27 >> 0x30) == -1),
                                            CONCAT15(-((char)((ulong)uVar27 >> 0x28) == -1),
                                                     CONCAT14(-((char)((ulong)uVar27 >> 0x20) == -1)
                                                              ,CONCAT13(-((char)((ulong)uVar27 >>
                                                                                0x18) == -1),
                                                                        CONCAT12(-((char)((ulong)
                                                  uVar27 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar27 >> 8) == -1),
                                                           -((char)uVar27 == -1))))))))) >> 3) < 8)
      {
        *(long *)(lVar25 + 0xa8) = *(long *)(lVar25 + 0xa8) + 1;
        uVar20 = 0xff;
      }
      else {
        uVar20 = 0x80;
      }
      *(undefined1 *)(lVar3 + uVar21) = uVar20;
      *(undefined1 *)(puVar13 + 1) = uVar20;
      *(long *)(lVar25 + 0xb0) = *(long *)(lVar25 + 0xb0) + -1;
      lVar23 = *(long *)(lVar24 + -0x20);
      if (lVar23 == -0x8000000000000000) goto LAB_0212da24;
      plVar22 = *(long **)(lVar24 + -8);
      if (lVar23 != 0) {
        __rustc::__rust_dealloc(*(undefined8 *)(lVar24 + -0x18),lVar23,1);
      }
      if (plVar22 == (long *)0x0) goto LAB_0212da24;
      local_a0 = plVar22;
      if (local_c8 != (long *)0x0) {
        __rustc::__rust_dealloc(local_c0,local_c8,1);
      }
      puVar8 = PTR_GLOBAL_PANIC_COUNT_02491410;
                    /* try { // try from 0212de94 to 0212de97 has its CatchHandler @ 0212dfb0 */
      if ((((uVar11 & 1) == 0) &&
          ((*(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410 & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar25 + 0x94) = 1;
      }
      do {
        iVar9 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 2) {
                    /* try { // try from 0212dd70 to 0212dd7f has its CatchHandler @ 0212dfb0 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      lVar23 = local_a0[2];
      piVar1 = (int *)(lVar23 + 0x10);
      do {
        if (*piVar1 != 0) {
          ClearExclusiveLocal();
                    /* try { // try from 0212df84 to 0212df8b has its CatchHandler @ 0212dfb0 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                    (lVar23 + 0x10);
          break;
        }
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((*(ulong *)puVar8 & 0x7fffffffffffffff) == 0) {
        uVar11 = 0;
        if (*(char *)(lVar23 + 0x14) == '\0') goto LAB_0212dd8c;
LAB_0212d998:
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        pcVar15 = (char *)__rustc::__rust_alloc(0x20,1);
        uVar7 = s_er_lock_poisoned_001f2cd8._8_8_;
        uVar27 = s_er_lock_poisoned_001f2cd8._0_8_;
        uVar19 = s_multiplayer_writ_001f2cc8._0_8_;
        if (pcVar15 == (char *)0x0) {
                    /* try { // try from 0212df90 to 0212df9b has its CatchHandler @ 0212dfc4 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,0x20);
        }
        *(undefined8 *)(pcVar15 + 8) = s_multiplayer_writ_001f2cc8._8_8_;
        *(undefined8 *)pcVar15 = uVar19;
        *(undefined8 *)(pcVar15 + 0x18) = uVar7;
        *(undefined8 *)(pcVar15 + 0x10) = uVar27;
        if ((((uVar11 & 1) == 0) && ((*(ulong *)puVar8 & 0x7fffffffffffffff) != 0)) &&
           (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
          *(undefined1 *)(lVar23 + 0x14) = 1;
        }
        do {
          iVar9 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 2) {
                    /* try { // try from 0212de74 to 0212de7b has its CatchHandler @ 0212dfb0 */
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
        }
        *(undefined1 *)((long)param_1 + 0x17) = 0;
        *param_1 = 0x20;
        param_1[1] = pcVar15;
        *(undefined1 *)(param_1 + 2) = 0x20;
        *(undefined2 *)((long)param_1 + 0x15) = 0;
        *(undefined4 *)((long)param_1 + 0x11) = 0;
        do {
          lVar23 = *local_a0;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(local_a0,0x10);
          if (bVar6) {
            *local_a0 = lVar23 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (lVar23 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 0212da18 to 0212da93 has its CatchHandler @ 0212dfb8 */
          alloc::sync::Arc<T,A>::drop_slow(&local_a0);
        }
        goto LAB_0212dc3c;
      }
      uVar11 = std::panicking::panic_count::is_zero_slow_path();
      uVar11 = uVar11 ^ 1;
      if (*(char *)(lVar23 + 0x14) != '\0') goto LAB_0212d998;
LAB_0212dd8c:
                    /* try { // try from 0212dd8c to 0212dddf has its CatchHandler @ 0212e048 */
      write_frame(&local_90,lVar23 + 0x18,6,1,0);
      if ((local_90 != (long *)0x8000000000000000) && (local_90 != (long *)0x0)) {
        __rustc::__rust_dealloc(local_88,local_90,1);
      }
      uVar12 = <std::os::unix::net::stream::[0]::std::os::unix::net::stream::UnixStream>::shutdown
                         ((int)lVar23 + 0x18,2);
      local_90 = (long *)(ulong)uVar12;
      if (local_90 != (long *)0x0) {
        core::ptr::drop_in_place<std::io::error::Error>(&local_90);
      }
      *param_1 = 0x8000000000000000;
                    /* try { // try from 0212def0 to 0212def3 has its CatchHandler @ 0212dfb0 */
      if ((((uVar11 & 1) == 0) && ((*(ulong *)puVar8 & 0x7fffffffffffffff) != 0)) &&
         (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
        *(undefined1 *)(lVar23 + 0x14) = 1;
      }
      do {
        iVar9 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar9 == 2) {
                    /* try { // try from 0212debc to 0212decb has its CatchHandler @ 0212dfb0 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
      }
      do {
        lVar23 = *local_a0;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(local_a0,0x10);
        if (bVar6) {
          *local_a0 = lVar23 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (lVar23 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 0212de28 to 0212de2f has its CatchHandler @ 0212dfb8 */
        alloc::sync::Arc<T,A>::drop_slow(&local_a0);
      }
      lVar23 = *param_4;
      if (lVar23 == 0) goto LAB_0212dc50;
      goto LAB_0212dc48;
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar13 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
    uVar27 = _UNK_00e994f4;
    uVar19 = _DAT_00e994de;
    if (puVar13 == (undefined8 *)0x0) {
                    /* try { // try from 0212df14 to 0212df23 has its CatchHandler @ 0212e0c8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1e);
    }
    uVar7 = CONCAT62(_UNK_00e994ee,_DAT_00e994ec);
    puVar13[1] = CONCAT26(_DAT_00e994ec,_UNK_00e994e6);
    *puVar13 = uVar19;
    *(undefined8 *)((long)puVar13 + 0x16) = uVar27;
    *(undefined8 *)((long)puVar13 + 0xe) = uVar7;
    if ((((uVar11 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
      *(undefined1 *)(lVar25 + 0x94) = 1;
    }
    do {
      iVar9 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    uVar19 = 0x1e;
    *param_1 = 0x1e;
    param_1[1] = puVar13;
  }
  *(char *)(param_1 + 2) = (char)uVar19;
  *(undefined1 *)((long)param_1 + 0x17) = 0;
  *(undefined2 *)((long)param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0x11) = 0;
LAB_0212dc3c:
  lVar23 = *param_4;
joined_r0x0212da7c:
  if (lVar23 != 0) {
    lVar16 = param_4[1];
LAB_0212dc48:
    __rustc::__rust_dealloc(lVar16,lVar23,1);
  }
LAB_0212dc50:
  if (*param_3 != 0) {
    __rustc::__rust_dealloc(param_3[1],*param_3,1);
  }
  return;
code_r0x0212d84c:
  lVar23 = lVar23 + 8;
  uVar14 = uVar14 + lVar23 & uVar4;
  uVar19 = *(undefined8 *)(lVar3 + uVar14);
  uVar17 = CONCAT17(-((byte)((ulong)uVar19 >> 0x38) == bVar18),
                    CONCAT16(-((byte)((ulong)uVar19 >> 0x30) == bVar18),
                             CONCAT15(-((byte)((ulong)uVar19 >> 0x28) == bVar18),
                                      CONCAT14(-((byte)((ulong)uVar19 >> 0x20) == bVar18),
                                               CONCAT13(-((byte)((ulong)uVar19 >> 0x18) == bVar18),
                                                        CONCAT12(-((byte)((ulong)uVar19 >> 0x10) ==
                                                                  bVar18),CONCAT11(-((byte)((ulong)
                                                  uVar19 >> 8) == bVar18),-((byte)uVar19 == bVar18))
                                                  )))))) & 0x8080808080808080;
  goto joined_r0x0212d7e4;
LAB_0212da24:
  if (local_c8 != (long *)0x0) {
    __rustc::__rust_dealloc(local_c0,local_c8,1);
  }
  if ((((uVar11 & 1) == 0) &&
      ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
     (uVar17 = std::panicking::panic_count::is_zero_slow_path(), (uVar17 & 1) == 0)) {
    *(undefined1 *)(lVar25 + 0x94) = 1;
  }
  do {
    iVar9 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (iVar9 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
  }
  *param_1 = 0x8000000000000000;
  lVar23 = *param_4;
  goto joined_r0x0212da7c;
}


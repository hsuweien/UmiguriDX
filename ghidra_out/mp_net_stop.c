/* mp_net_stop @ 0212cb64 size=844 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_stop */

void __rustcall
umiguri_lib::multiplayer::mp_net_stop(undefined8 *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  void *__s1;
  ulong uVar3;
  size_t __n;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  undefined1 uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  byte bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long *local_78;
  
  lVar18 = *param_2;
  piVar1 = (int *)(lVar18 + 0x58);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar18 + 0x58);
      break;
    }
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar8 = 0;
    cVar4 = *(char *)(lVar18 + 0x5c);
  }
  else {
                    /* try { // try from 0212cc3c to 0212cc3f has its CatchHandler @ 0212ceb4 */
    uVar8 = std::panicking::panic_count::is_zero_slow_path();
    uVar8 = uVar8 ^ 1;
    cVar4 = *(char *)(lVar18 + 0x5c);
  }
  if (cVar4 == '\0') {
    uVar11 = core::hash::BuildHasher::hash_one(lVar18 + 0x80,param_3);
    lVar15 = 0;
    lVar2 = *(long *)(lVar18 + 0x60);
    uVar3 = *(ulong *)(lVar18 + 0x68);
    bVar13 = (byte)(uVar11 >> 0x39);
    __s1 = (void *)param_3[1];
    __n = param_3[2];
    uVar11 = uVar11 & uVar3;
    uVar22 = *(undefined8 *)(lVar2 + uVar11);
    uVar12 = CONCAT17(-((byte)((ulong)uVar22 >> 0x38) == bVar13),
                      CONCAT16(-((byte)((ulong)uVar22 >> 0x30) == bVar13),
                               CONCAT15(-((byte)((ulong)uVar22 >> 0x28) == bVar13),
                                        CONCAT14(-((byte)((ulong)uVar22 >> 0x20) == bVar13),
                                                 CONCAT13(-((byte)((ulong)uVar22 >> 0x18) == bVar13)
                                                          ,CONCAT12(-((byte)((ulong)uVar22 >> 0x10)
                                                                     == bVar13),
                                                                    CONCAT11(-((byte)((ulong)uVar22
                                                                                     >> 8) == bVar13
                                                                              ),-((byte)uVar22 ==
                                                                                 bVar13)))))))) &
             0x8080808080808080;
    while( true ) {
      while (uVar12 == 0) {
        bVar20 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar22 >> 0x38) == -1),
                                     CONCAT16(-((char)((ulong)uVar22 >> 0x30) == -1),
                                              CONCAT15(-((char)((ulong)uVar22 >> 0x28) == -1),
                                                       CONCAT14(-((char)((ulong)uVar22 >> 0x20) ==
                                                                 -1),CONCAT13(-((char)((ulong)uVar22
                                                                                      >> 0x18) == -1
                                                                               ),CONCAT12(-((char)((
                                                  ulong)uVar22 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar22 >> 8) == -1),
                                                           -((char)uVar22 == -1)))))))),1);
        if ((bVar20 & 1) != 0) goto LAB_0212cde0;
        lVar15 = lVar15 + 8;
        uVar11 = uVar11 + lVar15 & uVar3;
        uVar22 = *(undefined8 *)(lVar2 + uVar11);
        uVar12 = CONCAT17(-((byte)((ulong)uVar22 >> 0x38) == bVar13),
                          CONCAT16(-((byte)((ulong)uVar22 >> 0x30) == bVar13),
                                   CONCAT15(-((byte)((ulong)uVar22 >> 0x28) == bVar13),
                                            CONCAT14(-((byte)((ulong)uVar22 >> 0x20) == bVar13),
                                                     CONCAT13(-((byte)((ulong)uVar22 >> 0x18) ==
                                                               bVar13),CONCAT12(-((byte)((ulong)
                                                  uVar22 >> 0x10) == bVar13),
                                                  CONCAT11(-((byte)((ulong)uVar22 >> 8) == bVar13),
                                                           -((byte)uVar22 == bVar13)))))))) &
                 0x8080808080808080;
      }
      uVar17 = (uVar12 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar12 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
      uVar17 = uVar11 + ((ulong)LZCOUNT(uVar17 >> 0x20 | uVar17 << 0x20) >> 3) & uVar3;
      lVar19 = lVar2 + uVar17 * -0x20;
      if ((__n == *(size_t *)(lVar19 + -0x10)) &&
         (iVar9 = memcmp(__s1,*(void **)(lVar19 + -0x18),__n), iVar9 == 0)) break;
      uVar12 = uVar12 - 1 & uVar12;
    }
    uVar22 = *(undefined8 *)(lVar2 + uVar17);
    puVar10 = (undefined8 *)(lVar2 + (uVar17 - 8 & uVar3));
    uVar21 = *puVar10;
    uVar12 = CONCAT17(-((char)((ulong)uVar22 >> 0x38) == -1),
                      CONCAT16(-((char)((ulong)uVar22 >> 0x30) == -1),
                               CONCAT15(-((char)((ulong)uVar22 >> 0x28) == -1),
                                        CONCAT14(-((char)((ulong)uVar22 >> 0x20) == -1),
                                                 CONCAT13(-((char)((ulong)uVar22 >> 0x18) == -1),
                                                          CONCAT12(-((char)((ulong)uVar22 >> 0x10)
                                                                    == -1),CONCAT11(-((char)((ulong)
                                                  uVar22 >> 8) == -1),-((char)uVar22 == -1))))))));
    uVar12 = (uVar12 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar12 & 0x5555555555555555) << 1;
    uVar12 = (uVar12 & 0xcccccccccccccccc) >> 2 | (uVar12 & 0x3333333333333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00ff00ff00) >> 8 | (uVar12 & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    if (((ulong)LZCOUNT(uVar12 >> 0x20 | uVar12 << 0x20) >> 3) +
        ((ulong)LZCOUNT(CONCAT17(-((char)((ulong)uVar21 >> 0x38) == -1),
                                 CONCAT16(-((char)((ulong)uVar21 >> 0x30) == -1),
                                          CONCAT15(-((char)((ulong)uVar21 >> 0x28) == -1),
                                                   CONCAT14(-((char)((ulong)uVar21 >> 0x20) == -1),
                                                            CONCAT13(-((char)((ulong)uVar21 >> 0x18)
                                                                      == -1),CONCAT12(-((char)((
                                                  ulong)uVar21 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar21 >> 8) == -1),
                                                           -((char)uVar21 == -1))))))))) >> 3) < 8)
    {
      *(long *)(lVar18 + 0x70) = *(long *)(lVar18 + 0x70) + 1;
      uVar14 = 0xff;
    }
    else {
      uVar14 = 0x80;
    }
    *(undefined1 *)(lVar2 + uVar17) = uVar14;
    *(undefined1 *)(puVar10 + 1) = uVar14;
    lVar15 = *(long *)(lVar19 + -0x20);
    *(long *)(lVar18 + 0x78) = *(long *)(lVar18 + 0x78) + -1;
    if (lVar15 != -0x8000000000000000) {
      plVar16 = *(long **)(lVar19 + -8);
      if (lVar15 != 0) {
        __rustc::__rust_dealloc(*(undefined8 *)(lVar19 + -0x18),lVar15,1);
      }
      if (plVar16 != (long *)0x0) {
        *(undefined1 *)(plVar16 + 2) = 1;
        do {
          lVar15 = *plVar16;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
          if (bVar5) {
            *plVar16 = lVar15 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        local_78 = plVar16;
        if (lVar15 + -1 == 0) {
          DataMemoryBarrier(2,1);
                    /* try { // try from 0212cdd8 to 0212cddf has its CatchHandler @ 0212cec0 */
          alloc::sync::Arc<T,A>::drop_slow(&local_78);
        }
      }
    }
LAB_0212cde0:
    *param_1 = 0x8000000000000000;
    if ((((uVar8 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar12 = std::panicking::panic_count::is_zero_slow_path(), (uVar12 & 1) == 0)) {
      *(undefined1 *)(lVar18 + 0x5c) = 1;
    }
    do {
      iVar9 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 == 2) {
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar10 = (undefined8 *)__rustc::__rust_alloc(0x22,1);
    uVar7 = _UNK_00e99514;
    uVar6 = _DAT_00e9950c;
    uVar21 = _UNK_00e99504;
    uVar22 = _DAT_00e994fc;
    if (puVar10 == (undefined8 *)0x0) {
                    /* try { // try from 0212cea0 to 0212ceaf has its CatchHandler @ 0212ced8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x22);
    }
    *(undefined2 *)(puVar10 + 4) = 0x6465;
    puVar10[1] = uVar21;
    *puVar10 = uVar22;
    puVar10[3] = uVar7;
    puVar10[2] = uVar6;
    if ((((uVar8 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar12 = std::panicking::panic_count::is_zero_slow_path(), (uVar12 & 1) == 0)) {
      *(undefined1 *)(lVar18 + 0x5c) = 1;
    }
    do {
      iVar9 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar9 == 2) {
                    /* try { // try from 0212ce50 to 0212ce9b has its CatchHandler @ 0212ceb4 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *param_1 = 0x22;
    param_1[1] = puVar10;
    *(undefined1 *)(param_1 + 2) = 0x22;
    *(undefined2 *)((long)param_1 + 0x15) = 0;
    *(undefined4 *)((long)param_1 + 0x11) = 0;
  }
  if (*param_3 != 0) {
    __rustc::__rust_dealloc(param_3[1],*param_3,1);
  }
  return;
}


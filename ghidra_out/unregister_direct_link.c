/* unregister_direct_link @ 02131c9c size=868 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::unregister_direct_link */

void __rustcall
umiguri_lib::multiplayer::unregister_direct_link
          (long *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  bool bVar6;
  void *__s1;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  byte bVar10;
  undefined1 uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  byte bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint local_cc;
  long local_c8;
  void *local_c0;
  size_t sStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long *local_90;
  code *pcStack_88;
  undefined8 *local_80;
  code *pcStack_78;
  
  lVar15 = *param_1;
  piVar1 = (int *)(lVar15 + 0x90);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar15 + 0x90);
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
    if (*(char *)(lVar15 + 0x94) == '\0') {
      local_cc = 0;
LAB_02131d1c:
      local_90 = &local_b0;
      pcStack_88 = _<&T_as_core::fmt::Display>::fmt;
      local_80 = &local_a0;
      pcStack_78 = _<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 02131d3c to 02131d4f has its CatchHandler @ 0213201c */
      local_b0 = param_2;
      uStack_a8 = param_3;
      local_a0 = param_4;
      uStack_98 = param_5;
      alloc::fmt::format::format_inner(&local_c8,&DAT_001e098f,&local_90);
      uVar8 = core::hash::BuildHasher::hash_one(lVar15 + 0xb8,&local_c8);
      __s1 = local_c0;
      lVar12 = 0;
      lVar3 = *(long *)(lVar15 + 0x98);
      uVar4 = *(ulong *)(lVar15 + 0xa0);
      bVar10 = (byte)(uVar8 >> 0x39);
      uVar8 = uVar8 & uVar4;
      uVar19 = *(undefined8 *)(lVar3 + uVar8);
      uVar9 = CONCAT17(-((byte)((ulong)uVar19 >> 0x38) == bVar10),
                       CONCAT16(-((byte)((ulong)uVar19 >> 0x30) == bVar10),
                                CONCAT15(-((byte)((ulong)uVar19 >> 0x28) == bVar10),
                                         CONCAT14(-((byte)((ulong)uVar19 >> 0x20) == bVar10),
                                                  CONCAT13(-((byte)((ulong)uVar19 >> 0x18) == bVar10
                                                            ),CONCAT12(-((byte)((ulong)uVar19 >>
                                                                               0x10) == bVar10),
                                                                       CONCAT11(-((byte)((ulong)
                                                  uVar19 >> 8) == bVar10),-((byte)uVar19 == bVar10))
                                                  )))))) & 0x8080808080808080;
      while( true ) {
        while (uVar9 == 0) {
          bVar17 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar19 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar19 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar19 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar19 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar19 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar19 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar19 >> 8) ==
                                                                     -1),-((char)uVar19 == -1)))))))
                                      ),1);
          if ((bVar17 & 1) != 0) goto LAB_02131ed8;
          lVar12 = lVar12 + 8;
          uVar8 = uVar8 + lVar12 & uVar4;
          uVar19 = *(undefined8 *)(lVar3 + uVar8);
          uVar9 = CONCAT17(-((byte)((ulong)uVar19 >> 0x38) == bVar10),
                           CONCAT16(-((byte)((ulong)uVar19 >> 0x30) == bVar10),
                                    CONCAT15(-((byte)((ulong)uVar19 >> 0x28) == bVar10),
                                             CONCAT14(-((byte)((ulong)uVar19 >> 0x20) == bVar10),
                                                      CONCAT13(-((byte)((ulong)uVar19 >> 0x18) ==
                                                                bVar10),CONCAT12(-((byte)((ulong)
                                                  uVar19 >> 0x10) == bVar10),
                                                  CONCAT11(-((byte)((ulong)uVar19 >> 8) == bVar10),
                                                           -((byte)uVar19 == bVar10)))))))) &
                  0x8080808080808080;
        }
        uVar13 = (uVar9 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar9 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
        uVar13 = uVar8 + ((ulong)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) >> 3) & uVar4;
        lVar16 = lVar3 + uVar13 * -0x20;
        if ((sStack_b8 == *(size_t *)(lVar16 + -0x10)) &&
           (iVar7 = memcmp(__s1,*(void **)(lVar16 + -0x18),sStack_b8), iVar7 == 0)) break;
        uVar9 = uVar9 - 1 & uVar9;
      }
      uVar19 = *(undefined8 *)(lVar3 + uVar13);
      puVar2 = (undefined8 *)(lVar3 + (uVar13 - 8 & uVar4));
      uVar18 = *puVar2;
      uVar9 = CONCAT17(-((char)((ulong)uVar19 >> 0x38) == -1),
                       CONCAT16(-((char)((ulong)uVar19 >> 0x30) == -1),
                                CONCAT15(-((char)((ulong)uVar19 >> 0x28) == -1),
                                         CONCAT14(-((char)((ulong)uVar19 >> 0x20) == -1),
                                                  CONCAT13(-((char)((ulong)uVar19 >> 0x18) == -1),
                                                           CONCAT12(-((char)((ulong)uVar19 >> 0x10)
                                                                     == -1),CONCAT11(-((char)((ulong
                                                  )uVar19 >> 8) == -1),-((char)uVar19 == -1))))))));
      uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      if (((ulong)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) >> 3) +
          ((ulong)LZCOUNT(CONCAT17(-((char)((ulong)uVar18 >> 0x38) == -1),
                                   CONCAT16(-((char)((ulong)uVar18 >> 0x30) == -1),
                                            CONCAT15(-((char)((ulong)uVar18 >> 0x28) == -1),
                                                     CONCAT14(-((char)((ulong)uVar18 >> 0x20) == -1)
                                                              ,CONCAT13(-((char)((ulong)uVar18 >>
                                                                                0x18) == -1),
                                                                        CONCAT12(-((char)((ulong)
                                                  uVar18 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar18 >> 8) == -1),
                                                           -((char)uVar18 == -1))))))))) >> 3) < 8)
      {
        *(long *)(lVar15 + 0xa8) = *(long *)(lVar15 + 0xa8) + 1;
        uVar11 = 0xff;
      }
      else {
        uVar11 = 0x80;
      }
      *(undefined1 *)(lVar3 + uVar13) = uVar11;
      *(undefined1 *)(puVar2 + 1) = uVar11;
      *(long *)(lVar15 + 0xb0) = *(long *)(lVar15 + 0xb0) + -1;
      lVar12 = *(long *)(lVar16 + -0x20);
      if (lVar12 != -0x8000000000000000) {
        plVar14 = *(long **)(lVar16 + -8);
        if (lVar12 != 0) {
          __rustc::__rust_dealloc(*(undefined8 *)(lVar16 + -0x18),lVar12,1);
        }
        local_90 = plVar14;
        if (plVar14 != (long *)0x0) {
          do {
            lVar12 = *plVar14;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar6) {
              *plVar14 = lVar12 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (lVar12 + -1 == 0) {
            DataMemoryBarrier(2,1);
                    /* try { // try from 02131ecc to 02131ed3 has its CatchHandler @ 02132000 */
            alloc::sync::Arc<T,A>::drop_slow(&local_90);
          }
        }
        goto LAB_02131ee4;
      }
LAB_02131ed8:
      local_90 = (long *)0x0;
LAB_02131ee4:
      if (local_c8 != 0) {
        __rustc::__rust_dealloc(local_c0,local_c8,1);
      }
      if ((((local_cc & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar9 = std::panicking::panic_count::is_zero_slow_path(), (uVar9 & 1) == 0)) {
        *(undefined1 *)(lVar15 + 0x94) = 1;
      }
      do {
        iVar7 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      goto LAB_02131f18;
    }
LAB_02131cfc:
    if (((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0) &&
       (uVar9 = std::panicking::panic_count::is_zero_slow_path(), (uVar9 & 1) == 0)) {
      *(undefined1 *)(lVar15 + 0x94) = 1;
    }
  }
  else {
    local_cc = std::panicking::panic_count::is_zero_slow_path();
    if (*(char *)(lVar15 + 0x94) == '\0') {
      local_cc = local_cc ^ 1;
      goto LAB_02131d1c;
    }
    if (local_cc != 0) goto LAB_02131cfc;
  }
  do {
    iVar7 = *piVar1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar6) {
      *piVar1 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
LAB_02131f18:
  if (iVar7 == 2) {
    <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
  }
  return;
}


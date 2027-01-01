/* trim_to_limit @ 021c96b0 size=1448 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::trim_to_limit */

void __rustcall umiguri_lib::diag::trim_to_limit(void)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  void *__src;
  bool bVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long *local_108;
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long *local_b8;
  ulong uStack_b0;
  long *local_a8;
  long *local_a0;
  long local_98;
  long *plStack_90;
  long local_88;
  void *local_80;
  long *plStack_78;
  long lStack_69;
  
  puVar3 = PTR_GLOBAL_PANIC_COUNT_02491410;
  do {
    if (MAINTENANCE != 0) {
      ClearExclusiveLocal();
      return;
    }
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2497038,0x10);
    if (bVar4) {
      MAINTENANCE = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((*(ulong *)PTR_GLOBAL_PANIC_COUNT_02491410 & 0x7fffffffffffffff) == 0) {
    if (DAT_0249703c != '\0') {
LAB_021c970c:
      if (((*(ulong *)puVar3 & 0x7fffffffffffffff) != 0) &&
         (uVar9 = std::panicking::panic_count::is_zero_slow_path(), (uVar9 & 1) == 0)) {
        DAT_0249703c = '\x01';
      }
LAB_021c9718:
      do {
        iVar1 = MAINTENANCE;
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x2497038,0x10);
        if (bVar4) {
          MAINTENANCE = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_021c97e4;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = std::panicking::panic_count::is_zero_slow_path();
    if (DAT_0249703c != '\0') {
      if (uVar5 != 0) goto LAB_021c970c;
      goto LAB_021c9718;
    }
    uVar5 = uVar5 ^ 1;
  }
                    /* try { // try from 021c972c to 021c9733 has its CatchHandler @ 021c9cb0 */
  paths::data_root(&local_a8);
                    /* try { // try from 021c9738 to 021c974f has its CatchHandler @ 021c9c9c */
  <std::path::[16]::std::path::Path>::_join(&local_d8,local_a0,local_98,"logs",4);
  if (local_a8 != (long *)0x0) {
    __rustc::__rust_dealloc(local_a0,local_a8,1);
  }
                    /* try { // try from 021c9768 to 021c9773 has its CatchHandler @ 021c9c94 */
  log_files(&local_c0,local_d0,uStack_c8);
  if (uStack_b0 != 0) {
    if (uStack_b0 == 1) {
      uVar11 = 0;
      uVar9 = 0;
LAB_021c9844:
      lVar12 = uStack_b0 - uVar11;
      plVar14 = local_b8 + uVar11 * 6 + 3;
      do {
        lVar12 = lVar12 + -1;
        uVar9 = *plVar14 + uVar9;
        plVar14 = plVar14 + 6;
      } while (lVar12 != 0);
    }
    else {
      lVar12 = 0;
      lVar16 = 0;
      uVar11 = uStack_b0 & 0xfffffffffffffffe;
      uVar9 = uStack_b0 & 0xfffffffffffffffe;
      plVar14 = local_b8 + 9;
      do {
        uVar9 = uVar9 - 2;
        lVar12 = plVar14[-6] + lVar12;
        lVar16 = *plVar14 + lVar16;
        plVar14 = plVar14 + 0xc;
      } while (uVar9 != 0);
      uVar9 = lVar16 + lVar12;
      if (uStack_b0 != uVar11) goto LAB_021c9844;
    }
    uVar11 = LIMIT_MB;
    if (LIMIT_MB < 9) {
      uVar11 = 8;
    }
    if (uVar11 * 0x100000 < uVar9) {
      local_a8 = &lStack_69;
      if (uStack_b0 != 1) {
        if (uStack_b0 < 0x15) {
          core::slice::sort::shared::smallsort::insertion_sort_shift_left
                    (local_b8,uStack_b0,1,&local_a8);
        }
        else {
                    /* try { // try from 021c9c48 to 021c9c57 has its CatchHandler @ 021c9c5c */
          core::slice::sort::stable::driftsort_main(local_b8,uStack_b0,&local_a8);
        }
      }
      plVar15 = local_b8 + uStack_b0 * 6;
      local_a8 = local_b8;
      local_a0 = local_b8;
      local_98 = local_c0;
      plVar14 = local_b8;
      plStack_90 = plVar15;
LAB_021c98b8:
      do {
        plVar17 = plVar14 + 6;
        lVar12 = *plVar14;
        plVar7 = plVar17;
        plVar18 = plVar17;
        if (lVar12 == -0x8000000000000000) {
LAB_021c9ad8:
          local_a0 = plVar18;
          if ((long)plVar15 - (long)plVar7 != 0) {
            plVar14 = plVar7 + 1;
            uVar9 = (ulong)((long)plVar15 - (long)plVar7) / 0x30;
            do {
              if (plVar14[-1] != 0) {
                __rustc::__rust_dealloc(*plVar14,plVar14[-1],1);
              }
              uVar9 = uVar9 - 1;
              plVar14 = plVar14 + 6;
            } while (uVar9 != 0);
          }
          goto LAB_021c9b20;
        }
        uVar13 = plVar14[3];
        lVar16 = plVar14[1];
        lVar8 = plVar14[2];
        uVar11 = LIMIT_MB;
        if (LIMIT_MB < 9) {
          uVar11 = 8;
        }
        if (uVar9 <= uVar11 * 0x100000) {
          if (lVar12 != 0) {
            local_a0 = plVar17;
            __rustc::__rust_dealloc(lVar16,lVar12,1);
            plVar18 = local_a0;
          }
          goto LAB_021c9ad8;
        }
                    /* try { // try from 021c98ec to 021c9907 has its CatchHandler @ 021c9cb8 */
        lVar6 = <std::path::[16]::std::path::Path>::file_name(lVar16,lVar8);
        plVar14 = plVar17;
        if (lVar6 == 0) {
          plVar18 = (long *)0x0;
          plVar7 = (long *)0x1;
        }
        else {
          <alloc::string::alloc::string::String>::from_utf8_lossy(&local_88);
          plVar18 = plStack_78;
          __src = local_80;
          if ((long)plStack_78 < 0) {
            uVar10 = 0;
LAB_021c9aa0:
            local_a0 = plVar17;
                    /* try { // try from 021c9aa4 to 021c9aaf has its CatchHandler @ 021c9ccc */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(uVar10,local_108);
          }
          if (plStack_78 == (long *)0x0) {
            local_108 = (long *)0x1;
            plVar7 = local_108;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            plVar7 = (long *)__rustc::__rust_alloc(plVar18,1);
            if (plVar7 == (long *)0x0) {
              uVar10 = 1;
              local_108 = plVar18;
              goto LAB_021c9aa0;
            }
            memcpy(plVar7,__src,(size_t)plVar18);
          }
          if (0 < local_88) {
            __rustc::__rust_dealloc(__src,local_88,1);
          }
          local_108 = plVar7;
          if (plVar18 == (long *)&DAT_00000009) {
            if (*plVar7 == 0x6f6c2e6873617263 && (char)plVar7[1] == 'g') {
              __rustc::__rust_dealloc(plVar7,9,1);
              if (lVar12 != 0) {
                __rustc::__rust_dealloc(lVar16,lVar12,1);
              }
              plVar7 = plVar15;
              plVar18 = plVar15;
              if (plVar17 == plVar15) goto LAB_021c9ad8;
              goto LAB_021c98b8;
            }
            plVar18 = (long *)&DAT_00000009;
          }
        }
        local_a0 = plVar17;
                    /* try { // try from 021c9a0c to 021c9a23 has its CatchHandler @ 021c9c6c */
        lVar8 = std::sys::fs::remove_file(lVar16,lVar8);
        if (lVar8 == 0) {
          bVar4 = uVar13 <= uVar9;
          uVar13 = uVar9 - uVar13;
          uVar9 = 0;
          if (bVar4) {
            uVar9 = uVar13;
          }
        }
        else {
          core::ptr::drop_in_place<std::io::error::Error>();
        }
        if (plVar18 != (long *)0x0) {
          __rustc::__rust_dealloc(plVar7,plVar18,1);
        }
        if (lVar12 != 0) {
          __rustc::__rust_dealloc(lVar16,lVar12,1);
        }
        if (plVar17 == plVar15) {
LAB_021c9b20:
          if (local_c0 != 0) {
            __rustc::__rust_dealloc(local_b8,local_c0 * 0x30,8);
          }
          puVar3 = PTR_GLOBAL_PANIC_COUNT_02491410;
          if (local_d8 != 0) {
            __rustc::__rust_dealloc(local_d0,local_d8,1);
          }
          if ((((uVar5 & 1) == 0) && ((*(ulong *)puVar3 & 0x7fffffffffffffff) != 0)) &&
             (uVar9 = std::panicking::panic_count::is_zero_slow_path(), (uVar9 & 1) == 0)) {
            DAT_0249703c = '\x01';
          }
          do {
            iVar1 = MAINTENANCE;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x2497038,0x10);
            if (bVar4) {
              MAINTENANCE = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 != 2) {
            return;
          }
          <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&MAINTENANCE);
          return;
        }
      } while( true );
    }
    plVar14 = local_b8 + 1;
    uVar9 = uStack_b0;
    do {
      if (plVar14[-1] != 0) {
        __rustc::__rust_dealloc(*plVar14,plVar14[-1],1);
      }
      uVar9 = uVar9 - 1;
      plVar14 = plVar14 + 6;
    } while (uVar9 != 0);
  }
  if (local_c0 != 0) {
    __rustc::__rust_dealloc(local_b8,local_c0 * 0x30,8);
  }
  if (local_d8 != 0) {
    __rustc::__rust_dealloc(local_d0,local_d8,1);
  }
  if ((((uVar5 & 1) == 0) && ((*(ulong *)puVar3 & 0x7fffffffffffffff) != 0)) &&
     (uVar9 = std::panicking::panic_count::is_zero_slow_path(), (uVar9 & 1) == 0)) {
    DAT_0249703c = '\x01';
  }
  do {
    iVar1 = MAINTENANCE;
    cVar2 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2497038,0x10);
    if (bVar4) {
      MAINTENANCE = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
LAB_021c97e4:
  if (iVar1 != 2) {
    return;
  }
  <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(&MAINTENANCE);
  return;
}


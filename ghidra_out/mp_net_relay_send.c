/* mp_net_relay_send @ 0212fb44 size=2212 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_relay_send */

void __rustcall
umiguri_lib::multiplayer::mp_net_relay_send
          (undefined8 *param_1,long *param_2,long *param_3,long *param_4,long *param_5,ulong param_6
          ,undefined1 *param_7)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 ***pppuVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined1 *puVar14;
  void *__dest;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  void *__src;
  undefined8 uVar20;
  long *local_108;
  undefined1 local_100 [8];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 ***local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long *local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  undefined8 ***local_90;
  long *plStack_88;
  undefined1 *local_80;
  long *local_78;
  undefined1 auStack_69 [9];
  
  lVar19 = *param_2;
  piVar1 = (int *)(lVar19 + 0x10);
  do {
    if (*piVar1 != 0) {
      ClearExclusiveLocal();
                    /* try { // try from 02130354 to 0213035b has its CatchHandler @ 02130434 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                (lVar19 + 0x10);
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
    uVar11 = 0;
    if (*(char *)(lVar19 + 0x14) == '\0') goto LAB_0212fc94;
LAB_0212fbb4:
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar12 = (undefined8 *)__rustc::__rust_alloc(0x1f,1);
    uVar6 = _UNK_00e99552;
    uVar20 = _DAT_00e9953b;
    if (puVar12 == (undefined8 *)0x0) {
                    /* try { // try from 02130374 to 0213037f has its CatchHandler @ 021304e4 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x1f);
    }
    uVar4 = CONCAT71(_UNK_00e9954b,DAT_00e9954a);
    puVar12[1] = CONCAT17(DAT_00e9954a,_UNK_00e99543);
    *puVar12 = uVar20;
    *(undefined8 *)((long)puVar12 + 0x17) = uVar6;
    *(undefined8 *)((long)puVar12 + 0xf) = uVar4;
                    /* try { // try from 021301dc to 021301df has its CatchHandler @ 02130434 */
    if ((((uVar11 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
      *(undefined1 *)(lVar19 + 0x14) = 1;
    }
    do {
      iVar10 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar10 == 2) {
                    /* try { // try from 021301c4 to 021301cb has its CatchHandler @ 02130434 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *param_1 = 0x1f;
    param_1[1] = puVar12;
    *(undefined1 *)(param_1 + 2) = 0x1f;
    *(undefined2 *)((long)param_1 + 0x15) = 0;
    *(undefined4 *)((long)param_1 + 0x11) = 0;
LAB_0212fc20:
    if (*param_5 != 0) {
      __rustc::__rust_dealloc(param_5[1],*param_5,1);
    }
    lVar19 = *param_4;
    if (lVar19 == 0) goto LAB_0212fc50;
    pvVar13 = (void *)param_4[1];
  }
  else {
                    /* try { // try from 0212fc84 to 0212fc87 has its CatchHandler @ 02130434 */
    uVar11 = std::panicking::panic_count::is_zero_slow_path();
    uVar11 = uVar11 ^ 1;
    if (*(char *)(lVar19 + 0x14) != '\0') goto LAB_0212fbb4;
LAB_0212fc94:
    plVar17 = *(long **)(lVar19 + 0x18);
    if (plVar17 != (long *)0x0) {
      do {
        lVar18 = *plVar17;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar3) {
          *plVar17 = lVar18 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar18 < 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x2130404);
        (*pcVar9)();
      }
      plVar17 = *(long **)(lVar19 + 0x18);
    }
                    /* try { // try from 021301f0 to 021301f3 has its CatchHandler @ 02130404 */
    if ((((uVar11 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
      *(undefined1 *)(lVar19 + 0x14) = 1;
    }
    do {
      iVar10 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar10 == 2) {
                    /* try { // try from 021301d0 to 021301d7 has its CatchHandler @ 02130404 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(piVar1);
    }
    if (plVar17 == (long *)0x0) {
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = 0x8000000000000000;
      goto LAB_0212fc20;
    }
    local_e0 = 0;
    local_d0 = 0;
    local_108 = plVar17;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar20 = 8;
    puVar12 = (undefined8 *)__rustc::__rust_alloc(8,1);
    if (puVar12 == (undefined8 *)0x0) goto LAB_0213039c;
    plVar17 = (long *)param_3[2];
    local_a8 = (long *)&DAT_00000008;
    local_98 = 8;
    *puVar12 = 0x6449647261436f74;
    puStack_a0 = puVar12;
    if ((long)plVar17 < 0) {
      uVar20 = 0;
LAB_0212fd38:
                    /* try { // try from 0212fd38 to 0212fd43 has its CatchHandler @ 0213054c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar20,plVar17);
    }
    if (plVar17 == (long *)0x0) {
      puVar14 = (undefined1 *)0x1;
    }
    else {
      pvVar13 = (void *)param_3[1];
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar20 = 1;
      puVar14 = (undefined1 *)__rustc::__rust_alloc(plVar17,1);
      if (puVar14 == (undefined1 *)0x0) goto LAB_0212fd38;
      memcpy(puVar14,pvVar13,(size_t)plVar17);
    }
    local_90 = (undefined8 ***)CONCAT71(local_90._1_7_,3);
                    /* try { // try from 0212fda0 to 0212fdb3 has its CatchHandler @ 021304d8 */
    plStack_88 = plVar17;
    local_80 = puVar14;
    local_78 = plVar17;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_c8,&local_e0,&local_a8,&local_90)
    ;
    if ((char)local_c8 != '\x06') {
                    /* try { // try from 0212fdc0 to 0212fdc7 has its CatchHandler @ 021304dc */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_c8);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar20 = 6;
    puVar12 = (undefined8 *)__rustc::__rust_alloc(6,1);
    if (puVar12 == (undefined8 *)0x0) goto LAB_0213039c;
    *(undefined2 *)((long)puVar12 + 4) = 0x6449;
    *(undefined4 *)puVar12 = 0x6d6f6f72;
    local_a8 = (long *)&DAT_00000006;
    plVar17 = (long *)param_4[2];
    local_98 = 6;
    puStack_a0 = puVar12;
    if ((long)plVar17 < 0) {
      uVar20 = 0;
LAB_0212fe14:
                    /* try { // try from 0212fe14 to 0212fe1f has its CatchHandler @ 0213053c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar20,plVar17);
    }
    pvVar13 = (void *)param_4[1];
    if (plVar17 == (long *)0x0) {
      puVar14 = (undefined1 *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar20 = 1;
      puVar14 = (undefined1 *)__rustc::__rust_alloc(plVar17,1);
      if (puVar14 == (undefined1 *)0x0) goto LAB_0212fe14;
      memcpy(puVar14,pvVar13,(size_t)plVar17);
    }
    local_90 = (undefined8 ***)CONCAT71(local_90._1_7_,3);
                    /* try { // try from 0212fe6c to 0212fe7f has its CatchHandler @ 021304d4 */
    plStack_88 = plVar17;
    local_80 = puVar14;
    local_78 = plVar17;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_c8,&local_e0,&local_a8,&local_90)
    ;
    if ((char)local_c8 != '\x06') {
                    /* try { // try from 0212fe8c to 0212fe93 has its CatchHandler @ 021304dc */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_c8);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar20 = 8;
    puVar12 = (undefined8 *)__rustc::__rust_alloc(8,1);
    if (puVar12 == (undefined8 *)0x0) {
LAB_0213039c:
                    /* try { // try from 0213039c to 021303a7 has its CatchHandler @ 021304dc */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,uVar20);
    }
    local_a8 = (long *)&DAT_00000008;
    local_98 = 8;
    *puVar12 = 0x65636e6575716573;
    local_90 = (undefined8 ***)CONCAT71(local_90._1_7_,2);
    if ((param_6 & 1) == 0) {
      param_7 = (undefined1 *)0x0;
    }
    plStack_88 = (long *)0x0;
                    /* try { // try from 0212fee0 to 0212fef3 has its CatchHandler @ 021304d0 */
    puStack_a0 = puVar12;
    local_80 = param_7;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_c8,&local_e0,&local_a8,&local_90)
    ;
    if ((char)local_c8 != '\x06') {
                    /* try { // try from 0212ff00 to 0212ff07 has its CatchHandler @ 021304dc */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_c8);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar20 = 7;
    puVar12 = (undefined8 *)__rustc::__rust_alloc(7,1);
    if (puVar12 == (undefined8 *)0x0) goto LAB_0213039c;
    *(undefined4 *)((long)puVar12 + 3) = 0x64616f6c;
    *(undefined4 *)puVar12 = 0x6c796170;
    local_a8 = (long *)&DAT_00000007;
    plVar17 = (long *)param_5[2];
    local_98 = 7;
    puStack_a0 = puVar12;
    if ((long)plVar17 < 0) {
      uVar20 = 0;
LAB_0212ff58:
                    /* try { // try from 0212ff58 to 0212ff63 has its CatchHandler @ 0213052c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar20,plVar17);
    }
    __src = (void *)param_5[1];
    if (plVar17 == (long *)0x0) {
      __dest = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar20 = 1;
      __dest = (void *)__rustc::__rust_alloc(plVar17,1);
      if (__dest == (void *)0x0) goto LAB_0212ff58;
      memcpy(__dest,__src,(size_t)plVar17);
    }
    local_90 = (undefined8 ***)CONCAT71(local_90._1_7_,3);
                    /* try { // try from 0212ffb0 to 0212ffc3 has its CatchHandler @ 021304cc */
    plStack_88 = plVar17;
    local_80 = (undefined1 *)__dest;
    local_78 = plVar17;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_c8,&local_e0,&local_a8,&local_90)
    ;
    if ((char)local_c8 != '\x06') {
                    /* try { // try from 0212ffd0 to 0212ffd7 has its CatchHandler @ 021304dc */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_c8);
    }
    local_100[0] = 5;
    uStack_f0 = uStack_d8;
    local_f8 = local_e0;
    local_e8 = local_d0;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    plVar17 = (long *)__rustc::__rust_alloc(0x80,1);
    if (plVar17 == (long *)0x0) {
                    /* try { // try from 021303d4 to 021303df has its CatchHandler @ 021304a8 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x80);
    }
    local_80 = (undefined1 *)0x0;
    local_90 = (undefined8 ***)&DAT_00000080;
    local_c8 = &local_90;
                    /* try { // try from 02130018 to 02130023 has its CatchHandler @ 021304b0 */
    plStack_88 = plVar17;
    plVar15 = (long *)serde_json::value::ser::
                      _<impl_serde_core::ser::Serialize_for_serde_json::value::Value>::serialize
                                (local_100,&local_c8);
    puVar14 = local_80;
    plVar17 = plStack_88;
    pppuVar8 = local_90;
    if (plVar15 != (long *)0x0) {
      if ((undefined8 ****)local_90 != (undefined8 ****)0x0) {
        __rustc::__rust_dealloc(plStack_88,local_90,1);
      }
LAB_02130054:
      local_c8 = (undefined8 ****)0x0;
      uStack_c0 = 1;
      local_80 = &DAT_60000020;
      local_90 = &local_c8;
      local_b8 = 0;
      plStack_88 = (long *)&anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 02130080 to 0213008b has its CatchHandler @ 021304fc */
      local_a8 = plVar15;
      iVar10 = _<serde_json::error::Error_as_core::fmt::Display>::fmt(&local_a8,&local_90);
      uVar6 = local_b8;
      uVar20 = uStack_c0;
      pppuVar8 = local_c8;
      if (iVar10 != 0) {
                    /* try { // try from 02130204 to 02130227 has its CatchHandler @ 021304fc */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedly",0x37,auStack_69,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                   &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
      }
      if (*plVar15 == 1) {
                    /* try { // try from 021300c0 to 021300c7 has its CatchHandler @ 02130480 */
        core::ptr::drop_in_place<std::io::error::Error>(plVar15 + 1);
      }
      else if ((*plVar15 == 0) && (plVar15[2] != 0)) {
        __rustc::__rust_dealloc(plVar15[1],plVar15[2],1);
      }
      __rustc::__rust_dealloc(plVar15,0x28,8);
      *param_1 = pppuVar8;
      param_1[1] = uVar20;
      param_1[2] = uVar6;
                    /* try { // try from 021300e0 to 021300e7 has its CatchHandler @ 021304a0 */
      core::ptr::drop_in_place<serde_json::value::Value>(local_100);
LAB_021300ec:
      do {
        lVar19 = *local_108;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_108,0x10);
        if (bVar3) {
          *local_108 = lVar19 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (lVar19 + -1 == 0) {
        DataMemoryBarrier(2,1);
                    /* try { // try from 02130104 to 0213010b has its CatchHandler @ 02130498 */
        alloc::sync::Arc<T,A>::drop_slow(&local_108);
      }
      goto LAB_0212fc20;
    }
    plVar15 = plStack_88;
    if ((undefined8 ****)local_90 == (undefined8 ****)0x8000000000000000) goto LAB_02130054;
                    /* try { // try from 02130110 to 0213011f has its CatchHandler @ 02130464 */
    core::ptr::drop_in_place<serde_json::value::Value>(local_100);
    plVar7 = local_108;
    plVar15 = local_108 + 2;
    do {
      if ((int)*plVar15 != 0) {
        ClearExclusiveLocal();
                    /* try { // try from 021303e8 to 021303ef has its CatchHandler @ 02130464 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::lock_contended
                  (local_108 + 2);
        break;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar3) {
        *(undefined4 *)plVar15 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) == 0) {
      uVar11 = 0;
      if (*(char *)((long)plVar7 + 0x14) == '\0') goto LAB_0213023c;
LAB_02130154:
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar12 = (undefined8 *)__rustc::__rust_alloc(0x26,1);
      uVar6 = _DAT_00e995cb;
      uVar20 = _DAT_00e995bb;
      if (puVar12 == (undefined8 *)0x0) {
                    /* try { // try from 021303f4 to 021303ff has its CatchHandler @ 0213044c */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x26);
      }
      uVar4 = CONCAT26((undefined2)DAT_00e995d9,_UNK_00e995d3);
      uVar5 = CONCAT62(DAT_00e995d9._2_6_,(undefined2)DAT_00e995d9);
      puVar12[1] = _UNK_00e995c3;
      *puVar12 = uVar20;
      puVar12[3] = uVar4;
      puVar12[2] = uVar6;
      *(undefined8 *)((long)puVar12 + 0x1e) = uVar5;
                    /* try { // try from 02130360 to 02130363 has its CatchHandler @ 02130464 */
      if ((((uVar11 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
        *(undefined1 *)((long)plVar7 + 0x14) = 1;
      }
      do {
        lVar19 = *plVar15;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar3) {
          *(undefined4 *)plVar15 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar19 == 2) {
                    /* try { // try from 02130344 to 0213034b has its CatchHandler @ 02130464 */
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar15);
      }
      *(undefined1 *)((long)param_1 + 0x17) = 0;
      *param_1 = 0x26;
      param_1[1] = puVar12;
      *(undefined1 *)(param_1 + 2) = 0x26;
      *(undefined2 *)((long)param_1 + 0x15) = 0;
      *(undefined4 *)((long)param_1 + 0x11) = 0;
LAB_0213032c:
      if ((undefined8 ****)pppuVar8 != (undefined8 ****)0x0) {
        __rustc::__rust_dealloc(plVar17,pppuVar8,1);
      }
      goto LAB_021300ec;
    }
                    /* try { // try from 0213022c to 0213022f has its CatchHandler @ 02130464 */
    uVar11 = std::panicking::panic_count::is_zero_slow_path();
    uVar11 = uVar11 ^ 1;
    if (*(char *)((long)plVar7 + 0x14) != '\0') goto LAB_02130154;
LAB_0213023c:
                    /* try { // try from 0213023c to 02130253 has its CatchHandler @ 02130438 */
    write_frame(&local_90,plVar7 + 3,0x12,plVar17,puVar14);
    if ((undefined8 ****)local_90 != (undefined8 ****)0x8000000000000000) {
      param_1[1] = plStack_88;
      *param_1 = local_90;
      param_1[2] = local_80;
      if ((((uVar11 & 1) == 0) &&
          ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
         (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
        *(undefined1 *)((long)plVar7 + 0x14) = 1;
      }
      do {
        lVar19 = *plVar15;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar15,0x10);
        if (bVar3) {
          *(undefined4 *)plVar15 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if ((int)lVar19 == 2) {
        <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar15);
      }
      goto LAB_0213032c;
    }
    *param_1 = 0x8000000000000000;
    *(undefined1 *)(param_1 + 1) = 1;
                    /* try { // try from 021303ac to 021303c3 has its CatchHandler @ 02130464 */
    if ((((uVar11 & 1) == 0) &&
        ((std::panicking::panic_count::GLOBAL_PANIC_COUNT & 0x7fffffffffffffff) != 0)) &&
       (uVar16 = std::panicking::panic_count::is_zero_slow_path(), (uVar16 & 1) == 0)) {
      *(undefined1 *)((long)plVar7 + 0x14) = 1;
    }
    do {
      lVar19 = *plVar15;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar15,0x10);
      if (bVar3) {
        *(undefined4 *)plVar15 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar19 == 2) {
                    /* try { // try from 02130384 to 02130397 has its CatchHandler @ 02130464 */
      <std::sys::sync::mutex::futex::std::sys::sync::mutex::futex::Mutex>::wake(plVar15);
    }
    if ((undefined8 ****)pppuVar8 != (undefined8 ****)0x0) {
      __rustc::__rust_dealloc(plVar17,pppuVar8,1);
    }
    do {
      lVar19 = *local_108;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_108,0x10);
      if (bVar3) {
        *local_108 = lVar19 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar19 + -1 == 0) {
      DataMemoryBarrier(2,1);
                    /* try { // try from 021302c4 to 021302cb has its CatchHandler @ 02130498 */
      alloc::sync::Arc<T,A>::drop_slow(&local_108);
    }
    if (*param_5 != 0) {
      __rustc::__rust_dealloc(__src,*param_5,1);
    }
    lVar19 = *param_4;
    if (lVar19 == 0) goto LAB_0212fc50;
  }
  __rustc::__rust_dealloc(pvVar13,lVar19,1);
LAB_0212fc50:
  if (*param_3 != 0) {
    __rustc::__rust_dealloc(param_3[1],*param_3,1);
  }
  return;
}


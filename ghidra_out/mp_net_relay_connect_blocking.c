/* mp_net_relay_connect_blocking @ 02132f44 size=1412 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::mp_net_relay_connect_blocking */

ulong __rustcall
umiguri_lib::multiplayer::mp_net_relay_connect_blocking
          (long *param_1,__fn *param_2,undefined8 *param_3,undefined8 param_4,undefined8 param_5,
          undefined4 param_6,void *param_7,size_t param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined8 **ppuVar4;
  int __fd;
  undefined8 *puVar5;
  size_t sVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  long *plVar13;
  void *__child_stack;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  int local_16c;
  long local_168;
  long lStack_160;
  long local_158;
  long *local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  long local_110;
  ulong local_108;
  long *local_f8;
  undefined4 *puStack_f0;
  undefined8 local_e8;
  undefined8 *local_e0;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  size_t local_c8;
  undefined4 local_68;
  undefined3 uStack_64;
  undefined1 uStack_61;
  
  uVar10 = connect_socket(&local_e0,param_4,param_5,param_6,0,param_7,5,0);
  if (local_e0 != (undefined8 *)0x8000000000000000) {
    *param_1 = (long)local_e0;
    *(int *)(param_1 + 1) = local_d8;
    *(ulong *)((long)param_1 + 0xc) = CONCAT44(local_d0,uStack_d4);
    *(undefined4 *)((long)param_1 + 0x14) = uStack_cc;
    return uVar10;
  }
  local_16c = local_d8;
  local_130 = 0;
  local_120 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_f0 = (undefined4 *)__rustc::__rust_alloc(6,1);
  if (puStack_f0 == (undefined4 *)0x0) {
                    /* try { // try from 021334b4 to 021334bf has its CatchHandler @ 02133608 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,6);
  }
  *(undefined2 *)(puStack_f0 + 1) = 0x7465;
  *puStack_f0 = 0x6b636974;
  local_f8 = (long *)&DAT_00000006;
  local_e8 = 6;
  if ((long)param_8 < 0) {
    uVar16 = 0;
LAB_02132ffc:
                    /* try { // try from 02132ffc to 02133007 has its CatchHandler @ 02133640 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar16,param_8);
  }
  if (param_8 == 0) {
    pvVar11 = (void *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar16 = 1;
    pvVar11 = (void *)__rustc::__rust_alloc(param_8,1);
    if (pvVar11 == (void *)0x0) goto LAB_02132ffc;
    memcpy(pvVar11,param_7,param_8);
  }
  local_d8 = (int)param_8;
  uStack_d4 = (undefined4)(param_8 >> 0x20);
  local_d0 = SUB84(pvVar11,0);
  uStack_cc = (undefined4)((ulong)pvVar11 >> 0x20);
  local_e0 = (undefined8 *)CONCAT71(local_e0._1_7_,3);
                    /* try { // try from 0213306c to 0213307f has its CatchHandler @ 021335f0 */
  local_c8 = param_8;
  alloc::collections::btree::map::BTreeMap<K,V,A>::insert(&local_118,&local_130,&local_f8,&local_e0)
  ;
  if ((char)local_118 != '\x06') {
                    /* try { // try from 0213308c to 02133093 has its CatchHandler @ 02133608 */
    core::ptr::drop_in_place<serde_json::value::Value>(&local_118);
  }
  local_150 = (long *)CONCAT71(local_150._1_7_,5);
  uStack_140 = uStack_128;
  local_148 = local_130;
  local_138 = local_120;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  lVar12 = __rustc::__rust_alloc(0x80,1);
  if (lVar12 == 0) {
                    /* try { // try from 021334c4 to 021334cf has its CatchHandler @ 021335e8 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x80);
  }
  local_d0 = 0;
  uStack_cc = 0;
  local_e0 = (undefined8 *)&DAT_00000080;
  local_d8 = (int)lVar12;
  uStack_d4 = (undefined4)((ulong)lVar12 >> 0x20);
  local_118 = &local_e0;
                    /* try { // try from 021330d4 to 021330df has its CatchHandler @ 021335cc */
  plVar13 = (long *)serde_json::value::ser::
                    _<impl_serde_core::ser::Serialize_for_serde_json::value::Value>::serialize
                              (&local_150,&local_118);
  puVar5 = local_e0;
  if (plVar13 == (long *)0x0) {
    plVar13 = (long *)CONCAT44(uStack_d4,local_d8);
    if (local_e0 == (undefined8 *)0x8000000000000000) goto LAB_02133110;
                    /* try { // try from 021331cc to 021331e3 has its CatchHandler @ 021335a4 */
    pvVar11 = (void *)CONCAT44(uStack_cc,local_d0);
    plVar15 = plVar13;
    write_frame(&local_168,&local_16c,0x11);
    iVar8 = (int)plVar15;
    if (local_168 == -0x8000000000000000) {
      if (puVar5 != (undefined8 *)0x0) {
        iVar8 = 1;
        __rustc::__rust_dealloc(plVar13,puVar5);
      }
                    /* try { // try from 02133208 to 0213321b has its CatchHandler @ 021335f4 */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_150);
      read_frame(&local_e0,&local_16c);
      sVar6 = local_c8;
      if (local_e0 == (undefined8 *)0x1) {
        *(char *)param_1 = (char)local_d8;
        local_118._4_4_ = (int)(CONCAT14(local_118._7_1_,uStack_d4) >> 8);
        local_118 = (undefined8 **)
                    CONCAT44(local_118._4_4_,CONCAT13((undefined1)uStack_d4,local_d8._1_3_));
        *(uint *)((long)param_1 + 1) = CONCAT13((undefined1)uStack_d4,local_d8._1_3_);
        *(undefined4 *)((long)param_1 + 4) = local_118._3_4_;
        param_1[1] = CONCAT44(uStack_cc,local_d0);
        param_1[2] = local_c8;
      }
      else {
        lVar12 = CONCAT44(uStack_cc,local_d0);
        if ((char)local_d8 == '\x13') {
                    /* try { // try from 0213328c to 021332af has its CatchHandler @ 0213357c */
          <std::net::tcp::[7]::std::net::tcp::TcpListener>::try_clone(&local_118,&local_16c);
          iVar3 = local_16c;
          if ((int)local_118 != 1) {
            __fd = local_118._4_4_;
                    /* try { // try from 02133300 to 02133307 has its CatchHandler @ 02133504 */
            local_f8 = (long *)alloc::boxed::box_new_uninit(0x20);
            local_f8[2] = 0;
            *(int *)(local_f8 + 3) = iVar3;
            local_f8[1] = 1;
            *local_f8 = 1;
            do {
              lVar14 = *local_f8;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(local_f8,0x10);
              if (bVar2) {
                *local_f8 = lVar14 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            if (-1 < lVar14) {
              plVar13 = (long *)*param_3;
                    /* try { // try from 0213333c to 02133367 has its CatchHandler @ 0213351c */
              local_150 = local_f8;
              std::sync::poison::mutex::Mutex<T>::lock(&local_118,plVar13 + 2);
              if (local_118 == (undefined8 **)0x1) {
                mp_net_relay_connect_blocking::___closure__(&local_e0,local_110,local_108 & 0xff);
                local_68._0_3_ = (undefined3)((uint)local_d0 >> 8);
                local_68._3_1_ = (undefined1)uStack_cc;
                uStack_64 = (undefined3)((uint)uStack_cc >> 8);
                *param_1 = (long)local_e0;
                param_1[1] = CONCAT44(uStack_d4,local_d8);
                *(undefined1 *)(param_1 + 2) = (undefined1)local_d0;
                *(undefined4 *)((long)param_1 + 0x11) = local_68;
                *(undefined4 *)((long)param_1 + 0x14) = uStack_cc;
                if (local_150 != (long *)0x0) {
                  do {
                    lVar14 = *local_150;
                    cVar1 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(local_150,0x10);
                    if (bVar2) {
                      *local_150 = lVar14 + -1;
                      cVar1 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar1 != '\0');
                  if (lVar14 + -1 == 0) {
                    DataMemoryBarrier(2,1);
                    /* try { // try from 021333b8 to 021333bf has its CatchHandler @ 02133514 */
                    alloc::sync::Arc<T,A>::drop_slow(&local_150);
                  }
                }
                do {
                  lVar14 = *local_f8;
                  cVar1 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(local_f8,0x10);
                  if (bVar2) {
                    *local_f8 = lVar14 + -1;
                    cVar1 = ExclusiveMonitorsStatus();
                  }
                } while (cVar1 != '\0');
                if (lVar14 + -1 == 0) {
                  DataMemoryBarrier(2,1);
                    /* try { // try from 021333dc to 021333e3 has its CatchHandler @ 021334f0 */
                  alloc::sync::Arc<T,A>::drop_slow(&local_f8);
                }
                uVar9 = close(__fd);
                uVar10 = (ulong)uVar9;
              }
              else {
                plVar15 = *(long **)(local_110 + 8);
                if (plVar15 != (long *)0x0) {
                  do {
                    lVar14 = *plVar15;
                    cVar1 = '\x01';
                    bVar2 = (bool)ExclusiveMonitorPass(plVar15,0x10);
                    if (bVar2) {
                      *plVar15 = lVar14 + -1;
                      cVar1 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar1 != '\0');
                  if (lVar14 + -1 == 0) {
                    DataMemoryBarrier(2,1);
                    /* try { // try from 02133418 to 0213341b has its CatchHandler @ 021334d4 */
                    alloc::sync::Arc<T,A>::drop_slow();
                  }
                }
                *(long **)(local_110 + 8) = local_150;
                    /* try { // try from 02133424 to 0213343b has its CatchHandler @ 02133514 */
                core::ptr::
                drop_in_place<std::sync::poison::mutex::MutexGuard<tauri::ipc::authority::RuntimeAuthority>>
                          (local_110,local_108 & 0xff);
                _<tauri::app::AppHandle<R>as_core::clone::Clone>::clone
                          (param_2,__child_stack,iVar8,pvVar11,&local_e0);
                do {
                  lVar14 = *plVar13;
                  cVar1 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(plVar13,0x10);
                  if (bVar2) {
                    *plVar13 = lVar14 + 1;
                    cVar1 = ExclusiveMonitorsStatus();
                  }
                } while (cVar1 != '\0');
                if (lVar14 < 0) goto LAB_021334d0;
                    /* try { // try from 02133454 to 02133463 has its CatchHandler @ 021334f8 */
                uVar10 = spawn_server_relay_reader(&local_e0,plVar13,local_f8,__fd);
                *(undefined1 *)(param_1 + 1) = 1;
                *param_1 = -0x8000000000000000;
              }
              if (lVar12 == 0) {
                return uVar10;
              }
              uVar10 = __rustc::__rust_dealloc(sVar6,lVar12,1);
              return uVar10;
            }
LAB_021334d0:
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x21334d4);
            (*pcVar7)();
          }
          connect_socket::___closure__(&local_e0,local_110);
          *(ulong *)((long)param_1 + 0xc) = CONCAT44(local_d0,uStack_d4);
          *(undefined4 *)((long)param_1 + 0x14) = uStack_cc;
          *param_1 = (long)local_e0;
          *(int *)(param_1 + 1) = local_d8;
        }
        else {
          *(undefined1 *)(param_1 + 1) = 0;
          *param_1 = -0x8000000000000000;
        }
        if (lVar12 != 0) {
          __rustc::__rust_dealloc(sVar6,lVar12,1);
        }
      }
      goto LAB_021331a4;
    }
    param_1[1] = lStack_160;
    *param_1 = local_168;
    param_1[2] = local_158;
    if (puVar5 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(plVar13,puVar5,1);
    }
  }
  else {
    if (local_e0 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(CONCAT44(uStack_d4,local_d8),local_e0,1);
    }
LAB_02133110:
    local_118 = (undefined8 **)0x0;
    local_110 = 1;
    local_d0 = 0x60000020;
    uStack_cc = 0;
    local_e0 = &local_118;
    local_108 = 0;
    local_d8 = 0x243ba68;
    uStack_d4 = 0;
                    /* try { // try from 0213313c to 02133147 has its CatchHandler @ 02133610 */
    local_f8 = plVar13;
    iVar8 = _<serde_json::error::Error_as_core::fmt::Display>::fmt(&local_f8,&local_e0);
    uVar10 = local_108;
    lVar12 = local_110;
    ppuVar4 = local_118;
    if (iVar8 != 0) {
                    /* try { // try from 0213348c to 021334af has its CatchHandler @ 02133610 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,&uStack_61,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    if (*plVar13 == 1) {
                    /* try { // try from 0213317c to 02133183 has its CatchHandler @ 021335b8 */
      core::ptr::drop_in_place<std::io::error::Error>(plVar13 + 1);
    }
    else if ((*plVar13 == 0) && (plVar13[2] != 0)) {
      __rustc::__rust_dealloc(plVar13[1],plVar13[2],1);
    }
    __rustc::__rust_dealloc(plVar13,0x28,8);
    *param_1 = (long)ppuVar4;
    param_1[1] = lVar12;
    param_1[2] = uVar10;
  }
                    /* try { // try from 0213319c to 021331a3 has its CatchHandler @ 021335f4 */
  core::ptr::drop_in_place<serde_json::value::Value>(&local_150);
LAB_021331a4:
  uVar9 = close(local_16c);
  return (ulong)uVar9;
}


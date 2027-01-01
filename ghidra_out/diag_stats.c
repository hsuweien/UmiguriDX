/* diag_stats @ 021c796c size=984 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_stats */

void __rustcall umiguri_lib::diag::diag_stats(undefined1 *param_1)

{
  size_t sVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  long local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  long local_108;
  long local_100;
  void *pvStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined2 *puStack_d0;
  undefined8 local_c8;
  char local_c0 [32];
  long local_a0;
  undefined4 *local_98;
  size_t local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  size_t local_80;
  void *pvStack_78;
  size_t local_70;
  
  paths::data_root(&local_88);
  sVar1 = local_80;
                    /* try { // try from 021c799c to 021c79b3 has its CatchHandler @ 021c7d7c */
  <std::path::[16]::std::path::Path>::_join(&local_120,local_80,pvStack_78,"logs",4);
  if (CONCAT71(uStack_87,local_88) != 0) {
    __rustc::__rust_dealloc(sVar1,CONCAT71(uStack_87,local_88),1);
  }
                    /* try { // try from 021c79cc to 021c79db has its CatchHandler @ 021c7d74 */
  log_files(&local_108,local_118,uStack_110);
  if (pvStack_f8 == (void *)0x0) {
    pvVar11 = (void *)0x0;
  }
  else {
    if (pvStack_f8 == (void *)0x1) {
      pvVar4 = (void *)0x0;
      pvVar11 = (void *)0x0;
    }
    else {
      lVar5 = 0;
      lVar7 = 0;
      pvVar4 = (void *)((ulong)pvStack_f8 & 0xfffffffffffffffe);
      uVar8 = (ulong)pvStack_f8 & 0xfffffffffffffffe;
      plVar6 = (long *)(local_100 + 0x48);
      do {
        uVar8 = uVar8 - 2;
        lVar5 = plVar6[-6] + lVar5;
        lVar7 = *plVar6 + lVar7;
        plVar6 = plVar6 + 0xc;
      } while (uVar8 != 0);
      pvVar11 = (void *)(lVar7 + lVar5);
      if (pvStack_f8 == pvVar4) goto LAB_021c7a58;
    }
    lVar5 = (long)pvStack_f8 - (long)pvVar4;
    plVar6 = (long *)(local_100 + (long)pvVar4 * 0x30 + 0x18);
    do {
      lVar5 = lVar5 + -1;
      pvVar11 = (void *)(*plVar6 + (long)pvVar11);
      plVar6 = plVar6 + 6;
    } while (lVar5 != 0);
  }
LAB_021c7a58:
  local_f0 = 0;
  local_e0 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar10 = 3;
  puVar2 = (undefined2 *)__rustc::__rust_alloc(3,1);
  if (puVar2 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar2 + 1) = 0x72;
    *puVar2 = 0x6964;
    local_d8 = 3;
    local_c8 = 3;
                    /* try { // try from 021c7a98 to 021c7aa7 has its CatchHandler @ 021c7d64 */
    puStack_d0 = puVar2;
    <alloc::string::alloc::string::String>::from_utf8_lossy(&local_a0,local_118,uStack_110);
    sVar1 = local_90;
    puVar3 = local_98;
    if ((long)local_90 < 0) {
      uVar10 = 0;
LAB_021c7ab4:
                    /* try { // try from 021c7ab4 to 021c7abf has its CatchHandler @ 021c7d94 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar10,sVar1);
    }
    if (local_90 == 0) {
      pvStack_78 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 1;
      pvStack_78 = (void *)__rustc::__rust_alloc(sVar1,1);
      if (pvStack_78 == (void *)0x0) goto LAB_021c7ab4;
      memcpy(pvStack_78,puVar3,sVar1);
    }
    local_80 = sVar1;
    local_88 = 3;
    local_70 = sVar1;
                    /* try { // try from 021c7b08 to 021c7b1b has its CatchHandler @ 021c7d5c */
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_c0,&local_f0,&local_d8,&local_88);
    if (local_c0[0] != '\x06') {
                    /* try { // try from 021c7b28 to 021c7b2f has its CatchHandler @ 021c7d4c */
      core::ptr::drop_in_place<serde_json::value::Value>(local_c0);
    }
    if (0 < local_a0) {
      __rustc::__rust_dealloc(puVar3,local_a0,1);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar10 = 5;
    puVar3 = (undefined4 *)__rustc::__rust_alloc(5,1);
    if (puVar3 != (undefined4 *)0x0) {
      local_80 = 0;
      *(undefined1 *)(puVar3 + 1) = 0x73;
      local_a0 = 5;
      local_90 = 5;
      *puVar3 = 0x65747962;
      local_88 = 2;
                    /* try { // try from 021c7b8c to 021c7b9f has its CatchHandler @ 021c7d58 */
      local_98 = puVar3;
      pvStack_78 = pvVar11;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (local_c0,&local_f0,&local_a0,&local_88);
      if (local_c0[0] != '\x06') {
                    /* try { // try from 021c7bac to 021c7bb3 has its CatchHandler @ 021c7d8c */
        core::ptr::drop_in_place<serde_json::value::Value>(local_c0);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 5;
      puVar3 = (undefined4 *)__rustc::__rust_alloc(5,1);
      if (puVar3 != (undefined4 *)0x0) {
        local_80 = 0;
        pvStack_78 = pvStack_f8;
        *(undefined1 *)(puVar3 + 1) = 0x73;
        local_a0 = 5;
        local_90 = 5;
        *puVar3 = 0x656c6966;
        local_88 = 2;
                    /* try { // try from 021c7bf8 to 021c7c0b has its CatchHandler @ 021c7d54 */
        local_98 = puVar3;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (local_c0,&local_f0,&local_a0,&local_88);
        if (local_c0[0] != '\x06') {
                    /* try { // try from 021c7c18 to 021c7c1f has its CatchHandler @ 021c7d8c */
          core::ptr::drop_in_place<serde_json::value::Value>(local_c0);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar10 = 7;
        puVar3 = (undefined4 *)__rustc::__rust_alloc(7,1);
        if (puVar3 != (undefined4 *)0x0) {
          *(undefined4 *)((long)puVar3 + 3) = 0x624d7469;
          *puVar3 = 0x696d696c;
          local_a0 = 7;
          local_90 = 7;
          local_88 = 2;
          pvStack_78 = (void *)LIMIT_MB;
          if (LIMIT_MB < 9) {
            pvStack_78 = (void *)0x8;
          }
          local_80 = 0;
                    /* try { // try from 021c7c7c to 021c7c8f has its CatchHandler @ 021c7d50 */
          local_98 = puVar3;
          alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                    (local_c0,&local_f0,&local_a0,&local_88);
          if (local_c0[0] != '\x06') {
                    /* try { // try from 021c7c9c to 021c7d47 has its CatchHandler @ 021c7d8c */
            core::ptr::drop_in_place<serde_json::value::Value>(local_c0);
          }
          *param_1 = 5;
          *(undefined8 *)(param_1 + 0x10) = uStack_e8;
          *(undefined8 *)(param_1 + 8) = local_f0;
          *(undefined8 *)(param_1 + 0x18) = local_e0;
          if (pvStack_f8 != (void *)0x0) {
            puVar9 = (undefined8 *)(local_100 + 8);
            pvVar11 = pvStack_f8;
            do {
              if (puVar9[-1] != 0) {
                __rustc::__rust_dealloc(*puVar9,puVar9[-1],1);
              }
              pvVar11 = (void *)((long)pvVar11 + -1);
              puVar9 = puVar9 + 6;
            } while (pvVar11 != (void *)0x0);
          }
          if (local_108 != 0) {
            __rustc::__rust_dealloc(local_100,local_108 * 0x30,8);
          }
          if (local_120 != 0) {
            __rustc::__rust_dealloc(local_118,local_120,1);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar10);
}


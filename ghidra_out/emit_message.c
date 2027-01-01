/* emit_message @ 0212d094 size=756 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::emit_message */

void __rustcall
umiguri_lib::multiplayer::emit_message
          (undefined8 param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
          void *param_6,size_t param_7)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char local_f0 [8];
  size_t local_e8;
  void *pvStack_e0;
  size_t local_d8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char local_98 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 *puStack_70;
  undefined8 local_68;
  
  local_b0 = 0;
  local_a0 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar4 = 10;
  puVar1 = (undefined8 *)__rustc::__rust_alloc(10,1);
  uVar5 = DAT_00e9951e;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar1 + 1) = 0x6449;
    *puVar1 = uVar5;
    local_78 = 10;
    local_68 = 10;
    puStack_70 = puVar1;
    if ((long)param_3 < 0) {
      uVar5 = 0;
LAB_0212d120:
                    /* try { // try from 0212d120 to 0212d12b has its CatchHandler @ 0212d3cc */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar5,param_3);
    }
    if (param_3 == 0) {
      pvStack_e0 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar5 = 1;
      pvStack_e0 = (void *)__rustc::__rust_alloc(param_3,1);
      if (pvStack_e0 == (void *)0x0) goto LAB_0212d120;
      memcpy(pvStack_e0,param_2,param_3);
    }
    local_f0[0] = '\x03';
                    /* try { // try from 0212d174 to 0212d187 has its CatchHandler @ 0212d3a0 */
    local_e8 = param_3;
    local_d8 = param_3;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_98,&local_b0,&local_78,local_f0);
    if (local_98[0] != '\x06') {
                    /* try { // try from 0212d194 to 0212d19b has its CatchHandler @ 0212d3a4 */
      core::ptr::drop_in_place<serde_json::value::Value>(local_98);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar4 = 6;
    puVar1 = (undefined8 *)__rustc::__rust_alloc(6,1);
    if (puVar1 != (undefined8 *)0x0) {
      *(undefined2 *)((long)puVar1 + 4) = 0x6449;
      *(undefined4 *)puVar1 = 0x6d6f6f72;
      local_78 = 6;
      local_68 = 6;
      puStack_70 = puVar1;
      if ((long)param_5 < 0) {
        uVar5 = 0;
LAB_0212d1e0:
                    /* try { // try from 0212d1e0 to 0212d1eb has its CatchHandler @ 0212d3bc */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar5,param_5);
      }
      if (param_5 == 0) {
        pvVar2 = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar5 = 1;
        pvVar2 = (void *)__rustc::__rust_alloc(param_5,1);
        if (pvVar2 == (void *)0x0) goto LAB_0212d1e0;
        memcpy(pvVar2,param_4,param_5);
      }
      local_f0[0] = '\x03';
                    /* try { // try from 0212d234 to 0212d247 has its CatchHandler @ 0212d39c */
      local_e8 = param_5;
      pvStack_e0 = pvVar2;
      local_d8 = param_5;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_98,&local_b0,&local_78,local_f0)
      ;
      if (local_98[0] != '\x06') {
                    /* try { // try from 0212d254 to 0212d25b has its CatchHandler @ 0212d3a4 */
        core::ptr::drop_in_place<serde_json::value::Value>(local_98);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar4 = 7;
      puVar3 = (undefined4 *)__rustc::__rust_alloc(7,1);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)((long)puVar3 + 3) = 0x64616f6c;
        *puVar3 = 0x6c796170;
        local_78 = 7;
        local_68 = 7;
        puStack_70 = (undefined8 *)puVar3;
        if ((long)param_7 < 0) {
          uVar5 = 0;
LAB_0212d2a4:
                    /* try { // try from 0212d2a4 to 0212d2af has its CatchHandler @ 0212d3ac */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar5,param_7);
        }
        if (param_7 == 0) {
          pvVar2 = (void *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar5 = 1;
          pvVar2 = (void *)__rustc::__rust_alloc(param_7,1);
          if (pvVar2 == (void *)0x0) goto LAB_0212d2a4;
          memcpy(pvVar2,param_6,param_7);
        }
        local_f0[0] = '\x03';
                    /* try { // try from 0212d2f8 to 0212d30b has its CatchHandler @ 0212d398 */
        local_e8 = param_7;
        pvStack_e0 = pvVar2;
        local_d8 = param_7;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (local_98,&local_b0,&local_78,local_f0);
        if (local_98[0] != '\x06') {
                    /* try { // try from 0212d318 to 0212d31f has its CatchHandler @ 0212d3a4 */
          core::ptr::drop_in_place<serde_json::value::Value>(local_98);
        }
        local_80 = local_a0;
        uStack_88 = uStack_a8;
        local_90 = local_b0;
        local_98[0] = '\x05';
        tauri::Emitter::emit(local_f0,param_1,&DAT_00e99528,0x13,local_98);
        if (local_f0[0] != '\"') {
          core::ptr::drop_in_place<tauri::error::Error>(local_f0);
        }
        return;
      }
    }
  }
                    /* try { // try from 0212d388 to 0212d393 has its CatchHandler @ 0212d3a4 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar4);
}


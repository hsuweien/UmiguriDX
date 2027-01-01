/* emit_connected @ 0212f120 size=668 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::emit_connected */

void __rustcall
umiguri_lib::multiplayer::emit_connected
          (undefined8 param_1,void *param_2,size_t param_3,void *param_4,size_t param_5,
          undefined1 param_6)

{
  undefined8 *puVar1;
  void *__dest;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char local_f0;
  undefined1 local_ef;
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
  uVar3 = 10;
  puVar1 = (undefined8 *)__rustc::__rust_alloc(10,1);
  uVar4 = DAT_00e9951e;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar1 + 1) = 0x6449;
    *puVar1 = uVar4;
    local_78 = 10;
    local_68 = 10;
    puStack_70 = puVar1;
    if ((long)param_3 < 0) {
      uVar4 = 0;
LAB_0212f1a8:
                    /* try { // try from 0212f1a8 to 0212f1b3 has its CatchHandler @ 0212f3ec */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar4,param_3);
    }
    if (param_3 == 0) {
      pvStack_e0 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar4 = 1;
      pvStack_e0 = (void *)__rustc::__rust_alloc(param_3,1);
      if (pvStack_e0 == (void *)0x0) goto LAB_0212f1a8;
      memcpy(pvStack_e0,param_2,param_3);
    }
    local_f0 = '\x03';
                    /* try { // try from 0212f1fc to 0212f20f has its CatchHandler @ 0212f3d0 */
    local_e8 = param_3;
    local_d8 = param_3;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_98,&local_b0,&local_78,&local_f0);
    if (local_98[0] != '\x06') {
                    /* try { // try from 0212f21c to 0212f223 has its CatchHandler @ 0212f3d4 */
      core::ptr::drop_in_place<serde_json::value::Value>(local_98);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar3 = 6;
    puVar1 = (undefined8 *)__rustc::__rust_alloc(6,1);
    if (puVar1 != (undefined8 *)0x0) {
      *(undefined2 *)((long)puVar1 + 4) = 0x6449;
      *(undefined4 *)puVar1 = 0x6d6f6f72;
      local_78 = 6;
      local_68 = 6;
      puStack_70 = puVar1;
      if ((long)param_5 < 0) {
        uVar4 = 0;
LAB_0212f268:
                    /* try { // try from 0212f268 to 0212f273 has its CatchHandler @ 0212f3dc */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar4,param_5);
      }
      if (param_5 == 0) {
        __dest = (void *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar4 = 1;
        __dest = (void *)__rustc::__rust_alloc(param_5,1);
        if (__dest == (void *)0x0) goto LAB_0212f268;
        memcpy(__dest,param_4,param_5);
      }
      local_f0 = '\x03';
                    /* try { // try from 0212f2bc to 0212f2cf has its CatchHandler @ 0212f3cc */
      local_e8 = param_5;
      pvStack_e0 = __dest;
      local_d8 = param_5;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (local_98,&local_b0,&local_78,&local_f0);
      if (local_98[0] != '\x06') {
                    /* try { // try from 0212f2dc to 0212f2e3 has its CatchHandler @ 0212f3d4 */
        core::ptr::drop_in_place<serde_json::value::Value>(local_98);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar3 = 6;
      puVar2 = (undefined4 *)__rustc::__rust_alloc(6,1);
      if (puVar2 != (undefined4 *)0x0) {
        local_f0 = '\x01';
        *(undefined2 *)(puVar2 + 1) = 0x7463;
        *puVar2 = 0x65726964;
        local_78 = 6;
        local_68 = 6;
                    /* try { // try from 0212f328 to 0212f33b has its CatchHandler @ 0212f3c8 */
        local_ef = param_6;
        puStack_70 = (undefined8 *)puVar2;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (local_98,&local_b0,&local_78,&local_f0);
        if (local_98[0] != '\x06') {
                    /* try { // try from 0212f348 to 0212f34f has its CatchHandler @ 0212f3d4 */
          core::ptr::drop_in_place<serde_json::value::Value>(local_98);
        }
        local_80 = local_a0;
        uStack_88 = uStack_a8;
        local_90 = local_b0;
        local_98[0] = '\x05';
        tauri::Emitter::emit(&local_f0,param_1,&DAT_00e99577,0x15,local_98);
        if (local_f0 != '\"') {
          core::ptr::drop_in_place<tauri::error::Error>(&local_f0);
        }
        return;
      }
    }
  }
                    /* try { // try from 0212f3b8 to 0212f3c3 has its CatchHandler @ 0212f3d4 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar3);
}


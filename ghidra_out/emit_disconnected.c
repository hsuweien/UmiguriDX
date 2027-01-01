/* emit_disconnected @ 0212f8cc size=548 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::emit_disconnected */

void __rustcall
umiguri_lib::multiplayer::emit_disconnected
          (undefined8 param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  void *__dest;
  undefined8 uVar3;
  undefined8 uVar4;
  char local_e0 [8];
  size_t local_d8;
  void *pvStack_d0;
  size_t local_c8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char local_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 *puStack_60;
  undefined8 local_58;
  
  local_a0 = 0;
  local_90 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar3 = 10;
  puVar1 = (undefined8 *)__rustc::__rust_alloc(10,1);
  uVar4 = DAT_00e9951e;
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined2 *)(puVar1 + 1) = 0x6449;
    *puVar1 = uVar4;
    local_68 = 10;
    local_58 = 10;
    puStack_60 = puVar1;
    if ((long)param_3 < 0) {
      uVar4 = 0;
LAB_0212f94c:
                    /* try { // try from 0212f94c to 0212f957 has its CatchHandler @ 0212fb1c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar4,param_3);
    }
    if (param_3 == 0) {
      pvStack_d0 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar4 = 1;
      pvStack_d0 = (void *)__rustc::__rust_alloc(param_3,1);
      if (pvStack_d0 == (void *)0x0) goto LAB_0212f94c;
      memcpy(pvStack_d0,param_2,param_3);
    }
    local_e0[0] = '\x03';
                    /* try { // try from 0212f9a0 to 0212f9b3 has its CatchHandler @ 0212fb00 */
    local_d8 = param_3;
    local_c8 = param_3;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_88,&local_a0,&local_68,local_e0);
    if (local_88[0] != '\x06') {
                    /* try { // try from 0212f9c0 to 0212f9c7 has its CatchHandler @ 0212fb04 */
      core::ptr::drop_in_place<serde_json::value::Value>(local_88);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar3 = 6;
    puVar2 = (undefined4 *)__rustc::__rust_alloc(6,1);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar2 + 1) = 0x6449;
      *puVar2 = 0x6d6f6f72;
      local_68 = 6;
      local_58 = 6;
      puStack_60 = (undefined8 *)puVar2;
      if ((long)param_5 < 0) {
        uVar4 = 0;
LAB_0212fa0c:
                    /* try { // try from 0212fa0c to 0212fa17 has its CatchHandler @ 0212fb0c */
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
        if (__dest == (void *)0x0) goto LAB_0212fa0c;
        memcpy(__dest,param_4,param_5);
      }
      local_e0[0] = '\x03';
                    /* try { // try from 0212fa60 to 0212fa73 has its CatchHandler @ 0212fafc */
      local_d8 = param_5;
      pvStack_d0 = __dest;
      local_c8 = param_5;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_88,&local_a0,&local_68,local_e0)
      ;
      if (local_88[0] != '\x06') {
                    /* try { // try from 0212fa80 to 0212fa87 has its CatchHandler @ 0212fb04 */
        core::ptr::drop_in_place<serde_json::value::Value>(local_88);
      }
      local_70 = local_90;
      uStack_78 = uStack_98;
      local_80 = local_a0;
      local_88[0] = '\x05';
      tauri::Emitter::emit(local_e0,param_1,&DAT_00e995a3,0x18,local_88);
      if (local_e0[0] != '\"') {
        core::ptr::drop_in_place<tauri::error::Error>(local_e0);
      }
      return;
    }
  }
                    /* try { // try from 0212faec to 0212faf7 has its CatchHandler @ 0212fb04 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar3);
}


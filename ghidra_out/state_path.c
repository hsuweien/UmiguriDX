/* state_path @ 021e8fa8 size=464 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::state_path */

void __rustcall umiguri_lib::guard::state_path(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *local_b8;
  code *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 **local_78;
  code *pcStack_70;
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar4 = tauri::state::StateManager::try_get(*(long *)(*(long *)(param_2 + 0x68) + 0x1218) + 0x10);
  if (lVar4 == 0) {
    local_68 = 
    "tauri::path::android::PathResolver<tauri_runtime_wry::Wry<tauri::EventLoopMessage>>tauri://resizetauri://movetauri://close-requestedtauri://destroyedtauri://blurtauri://focustauri://scale-change"
    ;
    lStack_60 = 0x53;
    local_b8 = &local_68;
    local_b0 = _<&T_as_core::fmt::Display>::fmt;
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_fmt
              (anon_f62b03319300c3ba281e5f793f7ff6f5_542_llvm_7723267163924275956,&local_b8,
               &anon_9664887ec6887eb1b4a7962444aa6f9b_337_llvm_6259376714473482996);
  }
  tauri::plugin::mobile::_<impl_tauri::plugin::PluginHandle<R>>::run_mobile_plugin
            (&local_68,lVar4,&DAT_01e6afb6,10);
  uVar3 = local_58;
  lVar4 = lStack_60;
  if ((char)local_68 == '\x14') {
                    /* try { // try from 021e9000 to 021e9017 has its CatchHandler @ 021e91a8 */
    <std::path::[16]::std::path::Path>::_join(&local_b8,local_58,uStack_50,&DAT_01e6afc0,5);
                    /* try { // try from 021e901c to 021e9033 has its CatchHandler @ 021e9178 */
    <std::path::[16]::std::path::Path>::_join(&local_68,local_b0,local_a8,&DAT_01e6afc5,10);
    if (local_b8 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(local_b0,local_b8,1);
    }
    if (lVar4 != 0) {
      __rustc::__rust_dealloc(uVar3,lVar4,1);
    }
    *param_1 = 0;
    uVar2 = *(undefined2 *)(((ulong)&local_68 | 1) + 4);
    *(char *)(param_1 + 1) = (char)local_68;
    uVar1 = *(undefined1 *)(((ulong)&local_68 | 1) + 6);
    *(undefined4 *)((long)param_1 + 9) = local_68._1_4_;
    *(undefined2 *)((long)param_1 + 0xd) = uVar2;
    *(undefined1 *)((long)param_1 + 0xf) = uVar1;
    param_1[2] = lStack_60;
    param_1[3] = local_58;
    return;
  }
  local_80 = local_38;
  uStack_98 = uStack_50;
  local_a0 = local_58;
  uStack_88 = uStack_40;
  uStack_90 = local_48;
  local_b8 = (undefined8 *)CONCAT71(local_b8._1_7_,0x16);
  local_b0 = (code *)CONCAT35(*(undefined3 *)(((ulong)&local_68 | 1) + 4),(int5)local_68);
  local_78 = &local_b8;
  local_a8 = lStack_60;
  pcStack_70 = _<tauri::error::Error_as_core::fmt::Display>::fmt;
                    /* try { // try from 021e90f8 to 021e910b has its CatchHandler @ 021e9194 */
  alloc::fmt::format::format_inner(&local_68,&DAT_001e62e9,&local_78);
  core::ptr::drop_in_place<tauri::error::Error>(&local_b8);
  *param_1 = 1;
  param_1[2] = lStack_60;
  param_1[1] = local_68;
  param_1[3] = local_58;
  return;
}


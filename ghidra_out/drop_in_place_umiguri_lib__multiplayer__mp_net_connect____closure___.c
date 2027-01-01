/* drop_in_place<umiguri_lib::multiplayer::mp_net_connect::{{closure}}> @ 0207acec size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_connect::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_connect::__closure__>(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0x102) == '\0') {
                    /* try { // try from 0207ad3c to 0207ad43 has its CatchHandler @ 0207ada8 */
    drop_in_place<tauri::app::AppHandle>(param_1 + 0x10);
    if (*(long *)(param_1 + 0x88) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x90),*(long *)(param_1 + 0x88),1);
    }
    if (*(long *)(param_1 + 0xa0) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xa8),*(long *)(param_1 + 0xa0),1);
    }
    if (*(long *)(param_1 + 0xb8) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xc0),*(long *)(param_1 + 0xb8),1);
    }
    if (*(long *)(param_1 + 0xd0) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xd8),*(long *)(param_1 + 0xd0),1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x102) == '\x03') {
    uVar2 = *(undefined8 *)(param_1 + 0xf8);
                    /* try { // try from 0207ad10 to 0207ad23 has its CatchHandler @ 0207ae20 */
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(uVar2);
    if (iVar1 != 0) {
      tokio::runtime::task::raw::RawTask::drop_join_handle_slow(uVar2);
    }
    *(undefined1 *)(param_1 + 0x107) = 0;
    *(undefined4 *)(param_1 + 0x103) = 0;
    return;
  }
  return;
}


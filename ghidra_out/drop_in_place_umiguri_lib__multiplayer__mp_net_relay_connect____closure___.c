/* drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}> @ 0207af80 size=136 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_relay_connect::__closure__>(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 0xc2) == '\0') {
                    /* try { // try from 0207afc4 to 0207afcb has its CatchHandler @ 0207b008 */
    drop_in_place<tauri::app::AppHandle>(param_1);
    if (*(long *)(param_1 + 0x78) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x80),*(long *)(param_1 + 0x78),1);
    }
    if (*(long *)(param_1 + 0x90) != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x98),*(long *)(param_1 + 0x90),1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0xc2) == '\x03') {
    uVar2 = *(undefined8 *)(param_1 + 0xb8);
                    /* try { // try from 0207afa4 to 0207afb7 has its CatchHandler @ 0207b03c */
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(uVar2);
    if (iVar1 != 0) {
      tokio::runtime::task::raw::RawTask::drop_join_handle_slow(uVar2);
    }
    *(undefined2 *)(param_1 + 0xc3) = 0;
    *(undefined1 *)(param_1 + 0xc5) = 0;
  }
  return;
}


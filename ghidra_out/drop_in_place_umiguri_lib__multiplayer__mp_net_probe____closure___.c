/* drop_in_place<umiguri_lib::multiplayer::mp_net_probe::{{closure}}> @ 0207ac40 size=164 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_probe::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::multiplayer::mp_net_probe::__closure__>(long *param_1)

{
  int iVar1;
  long lVar2;
  
  if (*(char *)((long)param_1 + 0x7a) == '\0') {
    if (*param_1 != 0) {
      __rustc::__rust_dealloc(param_1[1],*param_1,1);
    }
    if (param_1[3] != 0) {
      __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    }
    if (param_1[6] != 0) {
      __rustc::__rust_dealloc(param_1[7],param_1[6],1);
    }
    if (param_1[9] != 0) {
      __rustc::__rust_dealloc(param_1[10],param_1[9],1);
      return;
    }
  }
  else if (*(char *)((long)param_1 + 0x7a) == '\x03') {
    lVar2 = param_1[0xe];
                    /* try { // try from 0207ac64 to 0207ac77 has its CatchHandler @ 0207ace4 */
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
    if (iVar1 != 0) {
      tokio::runtime::task::raw::RawTask::drop_join_handle_slow(lVar2);
    }
    *(undefined4 *)((long)param_1 + 0x7b) = 0;
  }
  return;
}


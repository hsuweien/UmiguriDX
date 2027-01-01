/* drop_in_place<umiguri_lib::bundle::fs_bundle_tree::{{closure}}> @ 0207abdc size=100 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::bundle::fs_bundle_tree::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::bundle::fs_bundle_tree::__closure__>(long *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((char)param_1[6] == '\0') {
    if (*param_1 != 0) {
      __rustc::__rust_dealloc(param_1[1],*param_1,1);
      return;
    }
  }
  else if ((char)param_1[6] == '\x03') {
    lVar2 = param_1[5];
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
    if (iVar1 != 0) {
      tokio::runtime::task::raw::RawTask::drop_join_handle_slow(lVar2);
      return;
    }
  }
  return;
}


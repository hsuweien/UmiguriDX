/* drop_in_place<tauri::ipc::command::private::FutureTag::future<alloc::string::String,umiguri_lib::bundle::fs_tree_sig::{{closure}}>::{{closure}}> @ 0206fc08 size=176 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tauri::ipc::command::private::FutureTag::future<alloc::string::String,umiguri_lib::bundle::fs_tree_sig::{{closure}}>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<tauri::ipc::command::private::FutureTag::future<alloc::string::String,umiguri_lib::bundle::fs_tree_sig::__closure__>::__closure__>
          (long *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((char)param_1[10] == '\0') {
    if ((char)param_1[4] != '\x03') {
      if ((char)param_1[4] != '\0') {
        return;
      }
      if (*param_1 == 0) {
        return;
      }
      __rustc::__rust_dealloc(param_1[1],*param_1,1);
      return;
    }
    lVar2 = param_1[3];
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
  }
  else {
    if ((char)param_1[10] != '\x03') {
      return;
    }
    if ((char)param_1[9] != '\x03') {
      if ((char)param_1[9] != '\0') {
        return;
      }
      if (param_1[5] == 0) {
        return;
      }
      __rustc::__rust_dealloc(param_1[6],param_1[5],1);
      return;
    }
    lVar2 = param_1[8];
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
  }
  if (iVar1 == 0) {
    return;
  }
  tokio::runtime::task::raw::RawTask::drop_join_handle_slow(lVar2);
  return;
}


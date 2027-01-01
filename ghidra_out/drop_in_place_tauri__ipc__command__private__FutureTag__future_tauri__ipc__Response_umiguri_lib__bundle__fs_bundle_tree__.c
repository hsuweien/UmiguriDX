/* drop_in_place<tauri::ipc::command::private::FutureTag::future<tauri::ipc::Response,umiguri_lib::bundle::fs_bundle_tree::{{closure}}>::{{closure}}> @ 0206fcb8 size=176 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tauri::ipc::command::private::FutureTag::future<tauri::ipc::Response,umiguri_lib::bundle::fs_bundle_tree::{{closure}}>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<tauri::ipc::command::private::FutureTag::future<tauri::ipc::Response,umiguri_lib::bundle::fs_bundle_tree::__closure__>::__closure__>
          (long *param_1)

{
  int iVar1;
  long lVar2;
  
  if ((char)param_1[0xe] == '\0') {
    if ((char)param_1[6] != '\x03') {
      if ((char)param_1[6] != '\0') {
        return;
      }
      if (*param_1 == 0) {
        return;
      }
      __rustc::__rust_dealloc(param_1[1],*param_1,1);
      return;
    }
    lVar2 = param_1[5];
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
  }
  else {
    if ((char)param_1[0xe] != '\x03') {
      return;
    }
    if ((char)param_1[0xd] != '\x03') {
      if ((char)param_1[0xd] != '\0') {
        return;
      }
      if (param_1[7] == 0) {
        return;
      }
      __rustc::__rust_dealloc(param_1[8],param_1[7],1);
      return;
    }
    lVar2 = param_1[0xc];
    iVar1 = tokio::runtime::task::state::State::drop_join_handle_fast(lVar2);
  }
  if (iVar1 == 0) {
    return;
  }
  tokio::runtime::task::raw::RawTask::drop_join_handle_slow(lVar2);
  return;
}


/* drop_in_place<tauri::ipc::command::private::FutureTag::future<(),umiguri_lib::handshake::diag::{{closure}}>::{{closure}}> @ 0206fb24 size=64 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tauri::ipc::command::private::FutureTag::future<(),umiguri_lib::handshake::diag::{{closure}}>::{{closure}}>
    */

void __rustcall
core::ptr::
drop_in_place<tauri::ipc::command::private::FutureTag::future<(),umiguri_lib::handshake::diag::__closure__>::__closure__>
          (long *param_1)

{
  if ((char)param_1[8] == '\0') {
    if ((char)param_1[3] != '\0') {
      return;
    }
  }
  else {
    if ((char)param_1[8] != '\x03') {
      return;
    }
    if ((char)param_1[7] != '\0') {
      return;
    }
    param_1 = param_1 + 4;
  }
  if (*param_1 == 0) {
    return;
  }
  __rustc::__rust_dealloc(param_1[1],*param_1,1);
  return;
}


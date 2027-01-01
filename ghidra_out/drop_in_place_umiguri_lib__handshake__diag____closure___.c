/* drop_in_place<umiguri_lib::handshake::diag::{{closure}}> @ 0207ab58 size=32 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::handshake::diag::{{closure}}> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::handshake::diag::__closure__>(long *param_1)

{
  if (((char)param_1[3] == '\0') && (*param_1 != 0)) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
    return;
  }
  return;
}


/* drop_in_place<umiguri_lib::option::OptionFrame> @ 021c0498 size=96 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionFrame> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::OptionFrame>(long *param_1)

{
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
  }
  if (param_1[6] != 0) {
    __rustc::__rust_dealloc(param_1[7],param_1[6],1);
    return;
  }
  return;
}


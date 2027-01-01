/* drop_in_place<umiguri_lib::option::OptionCharacterVariation> @ 021c0f94 size=136 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionCharacterVariation> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::option::OptionCharacterVariation>(long *param_1)

{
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
  }
  if (param_1[0xc] != 0) {
    __rustc::__rust_dealloc(param_1[0xd],param_1[0xc],1);
    return;
  }
  return;
}


/* drop_in_place<umiguri_lib::option::UgcRebuildParams> @ 0214bfcc size=276 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::UgcRebuildParams> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::UgcRebuildParams>(long *param_1)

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
  }
  if (param_1[0xf] != 0) {
    __rustc::__rust_dealloc(param_1[0x10],param_1[0xf],1);
  }
  if (param_1[0x12] != 0) {
    __rustc::__rust_dealloc(param_1[0x13],param_1[0x12],1);
  }
  if (param_1[0x15] != 0) {
    __rustc::__rust_dealloc(param_1[0x16],param_1[0x15],1);
  }
  if (param_1[0x18] != 0) {
    __rustc::__rust_dealloc(param_1[0x19],param_1[0x18],1);
  }
  if (param_1[0x1b] != 0) {
    __rustc::__rust_dealloc(param_1[0x1c],param_1[0x1b],1);
  }
  if (param_1[0x1e] != 0) {
    __rustc::__rust_dealloc(param_1[0x1f],param_1[0x1e],1);
  }
  if (param_1[0x21] != 0) {
    __rustc::__rust_dealloc(param_1[0x22],param_1[0x21],1);
    return;
  }
  return;
}


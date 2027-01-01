/* drop_in_place<umiguri_lib::option::OptionSong> @ 021c0104 size=428 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionSong> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::OptionSong>(long *param_1)

{
  long lVar1;
  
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
  lVar1 = param_1[0x33];
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(param_1[0x34],lVar1,1);
  }
  if (param_1[0x21] != 0) {
    __rustc::__rust_dealloc(param_1[0x22],param_1[0x21],1);
  }
  if (param_1[0x24] != 0) {
    __rustc::__rust_dealloc(param_1[0x25],param_1[0x24],1);
  }
  if (param_1[0x27] != 0) {
    __rustc::__rust_dealloc(param_1[0x28],param_1[0x27],1);
  }
  if (param_1[0x2a] != 0) {
    __rustc::__rust_dealloc(param_1[0x2b],param_1[0x2a],1);
  }
  if (param_1[0x2d] != 0) {
    __rustc::__rust_dealloc(param_1[0x2e],param_1[0x2d],1);
  }
                    /* try { // try from 021c0210 to 021c0217 has its CatchHandler @ 021c02b0 */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop(param_1 + 0x30);
  if (param_1[0x30] != 0) {
    __rustc::__rust_dealloc(param_1[0x31],param_1[0x30] * 0x78,8);
  }
  if (*param_1 != 2) {
    if (param_1[3] != 0) {
      __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    }
    if (param_1[6] != 0) {
      __rustc::__rust_dealloc(param_1[7],param_1[6],1);
    }
    if (param_1[9] != 0) {
      __rustc::__rust_dealloc(param_1[10],param_1[9],1);
    }
    lVar1 = param_1[0xc];
    if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
      __rustc::__rust_dealloc(param_1[0xd],lVar1,1);
      return;
    }
  }
  return;
}


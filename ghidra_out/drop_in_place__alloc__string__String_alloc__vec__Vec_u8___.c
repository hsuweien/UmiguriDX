/* drop_in_place<(alloc::string::String,alloc::vec::Vec<u8>)> @ 020ed5ec size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<(alloc::string::String,alloc::vec::Vec<u8>)> */

void __rustcall core::ptr::drop_in_place<(alloc::string::String,alloc::vec::Vec<u8>)>(long *param_1)

{
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    return;
  }
  return;
}


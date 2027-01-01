/* drop_in_place<core::result::Result<(umiguri_lib::guard::LeaseClaims,i64),alloc::string::String>> @ 021ee404 size=116 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::result::Result<(umiguri_lib::guard::LeaseClaims,i64),alloc::string::String>>
    */

void __rustcall
core::ptr::
drop_in_place<core::result::Result<(umiguri_lib::guard::LeaseClaims,i64),alloc::string::String>>
          (long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  if (lVar1 == -0x8000000000000000) {
    if (param_1[1] != 0) {
      __rustc::__rust_dealloc(param_1[2],param_1[1],1);
      return;
    }
  }
  else {
    if (lVar1 != 0) {
      __rustc::__rust_dealloc(param_1[1],lVar1,1);
    }
    if (param_1[3] != 0) {
      __rustc::__rust_dealloc(param_1[4],param_1[3],1);
      return;
    }
  }
  return;
}


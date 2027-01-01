/* drop_in_place<core::result::Result<umiguri_lib::guard::LeaseClaims,serde_json::error::Error>> @ 021dcad4 size=192 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::result::Result<umiguri_lib::guard::LeaseClaims,serde_json::error::Error>>
    */

void __rustcall
core::ptr::
drop_in_place<core::result::Result<umiguri_lib::guard::LeaseClaims,serde_json::error::Error>>
          (long *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *param_1;
  if (lVar1 == -0x8000000000000000) {
    plVar2 = (long *)param_1[1];
    if (*plVar2 == 1) {
                    /* try { // try from 021dcb78 to 021dcb7b has its CatchHandler @ 021dcb94 */
      drop_in_place<std::io::error::Error>(plVar2[1]);
    }
    else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
      __rustc::__rust_dealloc(plVar2[1],plVar2[2],1);
      __rustc::__rust_dealloc(plVar2,0x28,8);
      return;
    }
    __rustc::__rust_dealloc(plVar2,0x28,8);
    return;
  }
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(param_1[1],lVar1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    return;
  }
  return;
}


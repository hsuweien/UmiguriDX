/* drop_in_place<core::result::Result<umiguri_lib::guard::GuardState,serde_json::error::Error>> @ 021dc9ec size=204 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::result::Result<umiguri_lib::guard::GuardState,serde_json::error::Error>>
    */

void __rustcall
core::ptr::
drop_in_place<core::result::Result<umiguri_lib::guard::GuardState,serde_json::error::Error>>
          (long *param_1)

{
  long *plVar1;
  
  if (*param_1 == 2) {
    plVar1 = (long *)param_1[1];
    if (*plVar1 == 1) {
                    /* try { // try from 021dca9c to 021dca9f has its CatchHandler @ 021dcab8 */
      drop_in_place<std::io::error::Error>(plVar1[1]);
    }
    else if ((*plVar1 == 0) && (plVar1[2] != 0)) {
      __rustc::__rust_dealloc(plVar1[1],plVar1[2],1);
      __rustc::__rust_dealloc(plVar1,0x28,8);
      return;
    }
    __rustc::__rust_dealloc(plVar1,0x28,8);
    return;
  }
  if (param_1[4] != 0) {
    __rustc::__rust_dealloc(param_1[5],param_1[4],1);
  }
  if (param_1[7] != 0) {
    __rustc::__rust_dealloc(param_1[8],param_1[7],1);
  }
  if (param_1[10] != 0) {
    __rustc::__rust_dealloc(param_1[0xb],param_1[10],1);
    return;
  }
  return;
}


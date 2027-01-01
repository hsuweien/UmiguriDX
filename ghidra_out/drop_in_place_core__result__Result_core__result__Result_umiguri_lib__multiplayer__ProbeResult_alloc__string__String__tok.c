/* drop_in_place<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>> @ 02100bc0 size=304 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>>
    */

void __rustcall
core::ptr::
drop_in_place<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>>
          (long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = *param_1;
  if (lVar1 == -0x8000000000000000) {
    if (param_1[1] != 0) {
      __rustc::__rust_dealloc(param_1[2],param_1[1],1);
      return;
    }
  }
  else if (lVar1 == -0x7fffffffffffffff) {
    lVar1 = param_1[2];
    if (lVar1 != 0) {
      puVar2 = (undefined8 *)param_1[3];
      if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 02100c04 to 02100c0b has its CatchHandler @ 02100cf0 */
        (*(code *)*puVar2)(lVar1);
      }
      if (puVar2[1] != 0) {
        __rustc::__rust_dealloc(lVar1,puVar2[1],puVar2[2]);
        return;
      }
    }
  }
  else {
    if (lVar1 != 0) {
      __rustc::__rust_dealloc(param_1[1],lVar1,1);
    }
    if (param_1[3] != 0) {
      __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    }
    lVar1 = param_1[7];
    lVar3 = param_1[8];
    if (lVar3 != 0) {
      puVar2 = (undefined8 *)(lVar1 + 0x20);
      do {
        if (puVar2[-4] != 0) {
          __rustc::__rust_dealloc(puVar2[-3],puVar2[-4],1);
        }
        if (puVar2[-1] != 0) {
          __rustc::__rust_dealloc(*puVar2,puVar2[-1],1);
        }
        lVar3 = lVar3 + -1;
        puVar2 = puVar2 + 7;
      } while (lVar3 != 0);
    }
    if (param_1[6] != 0) {
      __rustc::__rust_dealloc(lVar1,param_1[6] * 0x38,8);
      return;
    }
  }
  return;
}


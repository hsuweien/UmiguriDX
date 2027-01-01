/* drop_in_place<core::task::poll::Poll<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>>> @ 0219d3e0 size=320 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::task::poll::Poll<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>>>
    */

void __rustcall
core::ptr::
drop_in_place<core::task::poll::Poll<core::result::Result<core::result::Result<umiguri_lib::multiplayer::ProbeResult,alloc::string::String>,tokio::runtime::task::error::JoinError>>>
          (long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = *param_1;
  if (lVar1 != -0x7ffffffffffffffe) {
    if (lVar1 == -0x8000000000000000) {
      if (param_1[1] != 0) {
        __rustc::__rust_dealloc(param_1[2],param_1[1],1);
        return;
      }
    }
    else if (lVar1 == -0x7fffffffffffffff) {
      lVar1 = param_1[2];
      if (lVar1 != 0) {
        puVar3 = (undefined8 *)param_1[3];
        if ((code *)*puVar3 != (code *)0x0) {
                    /* try { // try from 0219d4d8 to 0219d4df has its CatchHandler @ 0219d520 */
          (*(code *)*puVar3)(lVar1);
        }
        if (puVar3[1] != 0) {
          __rustc::__rust_dealloc(lVar1,puVar3[1],puVar3[2]);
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
      lVar2 = param_1[8];
      if (lVar2 != 0) {
        puVar3 = (undefined8 *)(lVar1 + 0x20);
        do {
          if (puVar3[-4] != 0) {
            __rustc::__rust_dealloc(puVar3[-3],puVar3[-4],1);
          }
          if (puVar3[-1] != 0) {
            __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
          }
          lVar2 = lVar2 + -1;
          puVar3 = puVar3 + 7;
        } while (lVar2 != 0);
      }
      if (param_1[6] != 0) {
        __rustc::__rust_dealloc(lVar1,param_1[6] * 0x38,8);
        return;
      }
    }
  }
  return;
}


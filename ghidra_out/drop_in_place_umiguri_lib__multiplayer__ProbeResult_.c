/* drop_in_place<umiguri_lib::multiplayer::ProbeResult> @ 0214bf10 size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::multiplayer::ProbeResult> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::multiplayer::ProbeResult>(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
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
  return;
}


/* drop_in_place<umiguri_lib::hardware::HardwareStatus> @ 020cf93c size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::hardware::HardwareStatus> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::hardware::HardwareStatus>(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  lVar1 = param_1[3];
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(param_1[4],lVar1,1);
  }
  lVar1 = param_1[6];
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(param_1[7],lVar1,1);
  }
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
    do {
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 3;
    } while (lVar2 != 0);
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x18,8);
    return;
  }
  return;
}


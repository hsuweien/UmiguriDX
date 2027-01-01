/* drop_in_place<umiguri_lib::guard::GuardStatus> @ 021eedf4 size=108 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::guard::GuardStatus> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::guard::GuardStatus>(long param_1)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x18),*(long *)(param_1 + 0x10),1);
  }
  lVar1 = *(long *)(param_1 + 0x40);
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x48),lVar1,1);
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),1);
    return;
  }
  return;
}


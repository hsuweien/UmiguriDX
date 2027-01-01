/* drop_in_place<umiguri_lib::guard::GuardState> @ 021eed94 size=96 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::guard::GuardState> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::guard::GuardState>(long param_1)

{
  if (*(long *)(param_1 + 0x20) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x28),*(long *)(param_1 + 0x20),1);
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x40),*(long *)(param_1 + 0x38),1);
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x58),*(long *)(param_1 + 0x50),1);
    return;
  }
  return;
}


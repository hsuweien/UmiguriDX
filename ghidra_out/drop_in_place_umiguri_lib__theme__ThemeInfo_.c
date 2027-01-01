/* drop_in_place<umiguri_lib::theme::ThemeInfo> @ 0219e500 size=236 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::theme::ThemeInfo> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::theme::ThemeInfo>(long param_1)

{
  if (*(long *)(param_1 + 0x10) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x18),*(long *)(param_1 + 0x10),1);
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),1);
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x48),*(long *)(param_1 + 0x40),1);
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x60),*(long *)(param_1 + 0x58),1);
  }
  if (0 < *(long *)(param_1 + 0x70)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x78),*(long *)(param_1 + 0x70),1);
  }
  if (0 < *(long *)(param_1 + 0x88)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x90),*(long *)(param_1 + 0x88),1);
  }
  if (0 < *(long *)(param_1 + 0xa0)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xa8),*(long *)(param_1 + 0xa0),1);
  }
  if (0 < *(long *)(param_1 + 0xb8)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xc0),*(long *)(param_1 + 0xb8),1);
  }
  if (0 < *(long *)(param_1 + 0xd0)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0xd8),*(long *)(param_1 + 0xd0),1);
    return;
  }
  return;
}


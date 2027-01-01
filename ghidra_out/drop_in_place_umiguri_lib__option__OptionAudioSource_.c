/* drop_in_place<umiguri_lib::option::OptionAudioSource> @ 021c0e14 size=128 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionAudioSource> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::OptionAudioSource>(long param_1)

{
  long lVar1;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x20),*(long *)(param_1 + 0x18),1);
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x38),*(long *)(param_1 + 0x30),1);
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x50),*(long *)(param_1 + 0x48),1);
  }
  lVar1 = *(long *)(param_1 + 0x60);
  if ((lVar1 != -0x8000000000000000) && (lVar1 != 0)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x68),lVar1,1);
    return;
  }
  return;
}


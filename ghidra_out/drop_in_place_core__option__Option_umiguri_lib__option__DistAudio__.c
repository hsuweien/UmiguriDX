/* drop_in_place<core::option::Option<umiguri_lib::option::DistAudio>> @ 021c156c size=132 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<core::option::Option<umiguri_lib::option::DistAudio>> */

void __rustcall
core::ptr::drop_in_place<core::option::Option<umiguri_lib::option::DistAudio>>(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar2 = *param_1;
  if (lVar2 != -0x8000000000000000) {
    lVar1 = param_1[1];
    lVar3 = param_1[2];
    if (lVar3 != 0) {
      puVar4 = (undefined8 *)(lVar1 + 8);
      do {
        if (puVar4[-1] != 0) {
          __rustc::__rust_dealloc(*puVar4,puVar4[-1],1);
        }
        lVar3 = lVar3 + -1;
        puVar4 = puVar4 + 4;
      } while (lVar3 != 0);
    }
    if (lVar2 != 0) {
      __rustc::__rust_dealloc(lVar1,lVar2 << 5,8);
      return;
    }
  }
  return;
}


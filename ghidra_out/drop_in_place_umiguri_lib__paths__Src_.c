/* drop_in_place<umiguri_lib::paths::Src> @ 021ee9b8 size=196 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::paths::Src> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::paths::Src>(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  
  lVar2 = *param_1 - 2;
  if (*param_1 < 2) {
    lVar2 = 3;
  }
  if (lVar2 != 2) {
    if (lVar2 == 3) {
      if (param_1[3] != 0) {
        __rustc::__rust_dealloc(param_1[4],param_1[3],1);
      }
      if (param_1[6] != 0) {
        __rustc::__rust_dealloc(param_1[7],param_1[6],1);
      }
      if (param_1[9] != 0) {
        __rustc::__rust_dealloc(param_1[10],param_1[9],1);
      }
      uVar1 = param_1[0xc];
      if (uVar1 == 0x8000000000000000) {
        return;
      }
      lVar2 = 0x60;
    }
    else {
      if (lVar2 == 4) {
        return;
      }
      uVar1 = param_1[1];
      lVar2 = 8;
    }
    if (uVar1 != 0) {
      __rustc::__rust_dealloc(*(undefined8 *)((long)param_1 + lVar2 + 8),uVar1,1);
      return;
    }
  }
  return;
}


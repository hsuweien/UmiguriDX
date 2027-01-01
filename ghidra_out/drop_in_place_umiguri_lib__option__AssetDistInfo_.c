/* drop_in_place<umiguri_lib::option::AssetDistInfo> @ 021c077c size=412 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::AssetDistInfo> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::AssetDistInfo>(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
  }
  lVar2 = param_1[6];
  if (lVar2 != -0x8000000000000000) {
    if (lVar2 != 0) {
      __rustc::__rust_dealloc(param_1[7],lVar2,1);
    }
    if (param_1[9] != 0) {
      __rustc::__rust_dealloc(param_1[10],param_1[9],1);
    }
    if (param_1[0xc] != 0) {
      __rustc::__rust_dealloc(param_1[0xd],param_1[0xc],1);
    }
    if (param_1[0xf] != 0) {
      __rustc::__rust_dealloc(param_1[0x10],param_1[0xf],1);
    }
    if (param_1[0x12] != 0) {
      __rustc::__rust_dealloc(param_1[0x13],param_1[0x12],1);
    }
    if (param_1[0x15] != 0) {
      __rustc::__rust_dealloc(param_1[0x16],param_1[0x15],1);
    }
    if (param_1[0x18] != 0) {
      __rustc::__rust_dealloc(param_1[0x19],param_1[0x18],1);
    }
    if (param_1[0x1b] != 0) {
      __rustc::__rust_dealloc(param_1[0x1c],param_1[0x1b],1);
    }
    if (param_1[0x1e] != 0) {
      __rustc::__rust_dealloc(param_1[0x1f],param_1[0x1e],1);
    }
    lVar2 = param_1[0x24];
    if (lVar2 != -0x8000000000000000) {
      lVar1 = param_1[0x25];
      lVar3 = param_1[0x26];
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
      }
    }
                    /* try { // try from 021c08d4 to 021c08db has its CatchHandler @ 021c0918 */
    _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop(param_1 + 0x21);
    if (param_1[0x21] != 0) {
      __rustc::__rust_dealloc(param_1[0x22],param_1[0x21] << 7,8);
      return;
    }
  }
  return;
}


/* drop_in_place<umiguri_lib::option::ResourceCatalog> @ 021c0ae4 size=620 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::ResourceCatalog> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::ResourceCatalog>(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar4 = param_1[1];
                    /* try { // try from 021c0b00 to 021c0b07 has its CatchHandler @ 021c0d74 */
  drop_in_place<[umiguri_lib::option::OptionTitleFile]>(lVar4,param_1[2]);
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar4,*param_1 * 0x30,8);
  }
  lVar4 = param_1[4];
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        __rustc::__rust_dealloc(puVar3[-3],puVar3[-4],1);
      }
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      if (puVar3[2] != 0) {
        __rustc::__rust_dealloc(puVar3[3],puVar3[2],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 9;
    } while (lVar2 != 0);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(lVar4,param_1[3] * 0x48,8);
  }
                    /* try { // try from 021c0b9c to 021c0ba3 has its CatchHandler @ 021c0d50 */
  _<alloc::vec::Vec<T,A>as_core::ops::drop::Drop>::drop(param_1 + 6);
  if (param_1[6] != 0) {
    __rustc::__rust_dealloc(param_1[7],param_1[6] * 0x60,8);
  }
  lVar4 = param_1[10];
  lVar2 = param_1[0xb];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        __rustc::__rust_dealloc(puVar3[-3],puVar3[-4],1);
      }
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      if (puVar3[2] != 0) {
        __rustc::__rust_dealloc(puVar3[3],puVar3[2],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 9;
    } while (lVar2 != 0);
  }
  if (param_1[9] != 0) {
    __rustc::__rust_dealloc(lVar4,param_1[9] * 0x48,8);
  }
  lVar4 = param_1[0xd];
  lVar2 = param_1[0xe];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x18);
    do {
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 7;
    } while (lVar2 != 0);
  }
  if (param_1[0xc] != 0) {
    __rustc::__rust_dealloc(lVar4,param_1[0xc] * 0x38,8);
  }
  lVar2 = param_1[0x10];
  lVar4 = param_1[0x11] + 1;
  lVar1 = lVar2;
  while (lVar4 = lVar4 + -1, lVar4 != 0) {
                    /* try { // try from 021c0ca0 to 021c0ca3 has its CatchHandler @ 021c0dc4 */
    drop_in_place<umiguri_lib::option::OptionCharacter>(lVar1);
    lVar1 = lVar1 + 0x48;
  }
  if (param_1[0xf] != 0) {
    __rustc::__rust_dealloc(lVar2,param_1[0xf] * 0x48,8);
  }
  lVar4 = param_1[0x13];
  lVar2 = param_1[0x14];
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x20);
    do {
      if (puVar3[-4] != 0) {
        __rustc::__rust_dealloc(puVar3[-3],puVar3[-4],1);
      }
      if (puVar3[-1] != 0) {
        __rustc::__rust_dealloc(*puVar3,puVar3[-1],1);
      }
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 6;
    } while (lVar2 != 0);
  }
  if (param_1[0x12] != 0) {
    __rustc::__rust_dealloc(lVar4,param_1[0x12] * 0x30,8);
    return;
  }
  return;
}


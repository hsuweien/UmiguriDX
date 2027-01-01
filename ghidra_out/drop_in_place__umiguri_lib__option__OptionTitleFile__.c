/* drop_in_place<[umiguri_lib::option::OptionTitleFile]> @ 020ee804 size=232 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<[umiguri_lib::option::OptionTitleFile]> */

void __rustcall
core::ptr::drop_in_place<[umiguri_lib::option::OptionTitleFile]>(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      plVar3 = (long *)(param_1 + lVar2 * 0x30);
      if (*plVar3 != 0) {
        __rustc::__rust_dealloc(plVar3[1],*plVar3,1);
      }
      lVar1 = plVar3[4];
      lVar4 = plVar3[5];
      if (lVar4 != 0) {
        puVar5 = (undefined8 *)(lVar1 + 0x20);
        do {
          if (puVar5[-4] != 0) {
            __rustc::__rust_dealloc(puVar5[-3],puVar5[-4],1);
          }
          if (puVar5[-1] != 0) {
            __rustc::__rust_dealloc(*puVar5,puVar5[-1],1);
          }
          if (puVar5[2] != 0) {
            __rustc::__rust_dealloc(puVar5[3],puVar5[2],1);
          }
          lVar4 = lVar4 + -1;
          puVar5 = puVar5 + 10;
        } while (lVar4 != 0);
      }
      if (plVar3[3] != 0) {
        __rustc::__rust_dealloc(lVar1,plVar3[3] * 0x50,8);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != param_2);
  }
  return;
}


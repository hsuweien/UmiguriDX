/* drop_in_place<umiguri_lib::option::OptionCharacter> @ 021c093c size=164 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionCharacter> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::OptionCharacter>(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
  }
  lVar1 = param_1[7];
  lVar3 = param_1[8] + 1;
  lVar2 = lVar1;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 021c0994 to 021c0997 has its CatchHandler @ 021c09e0 */
    drop_in_place<umiguri_lib::option::OptionCharacterVariation>(lVar2);
    lVar2 = lVar2 + 0x78;
  }
  if (param_1[6] != 0) {
    __rustc::__rust_dealloc(lVar1,param_1[6] * 0x78,8);
    return;
  }
  return;
}


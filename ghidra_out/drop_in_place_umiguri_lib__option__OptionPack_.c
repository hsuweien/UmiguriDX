/* drop_in_place<umiguri_lib::option::OptionPack> @ 021c0018 size=164 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::OptionPack> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::OptionPack>(long *param_1)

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
                    /* try { // try from 021c0070 to 021c0073 has its CatchHandler @ 021c00bc */
    drop_in_place<umiguri_lib::option::OptionSong>(lVar2);
    lVar2 = lVar2 + 0x1c0;
  }
  if (param_1[6] != 0) {
    __rustc::__rust_dealloc(lVar1,param_1[6] * 0x1c0,8);
    return;
  }
  return;
}


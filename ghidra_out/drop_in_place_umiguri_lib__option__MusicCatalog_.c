/* drop_in_place<umiguri_lib::option::MusicCatalog> @ 021c0618 size=124 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::MusicCatalog> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::MusicCatalog>(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2] + 1;
  lVar2 = lVar1;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 021c0648 to 021c064b has its CatchHandler @ 021c0694 */
    drop_in_place<umiguri_lib::option::OptionPack>(lVar2);
    lVar2 = lVar2 + 0x48;
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x48,8);
    return;
  }
  return;
}


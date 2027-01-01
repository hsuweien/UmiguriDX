/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionCharacterVariation>> @ 021c1728 size=124 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionCharacterVariation>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::OptionCharacterVariation>>
          (long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2] + 1;
  lVar2 = lVar1;
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 021c1758 to 021c175b has its CatchHandler @ 021c17a4 */
    drop_in_place<umiguri_lib::option::OptionCharacterVariation>(lVar2);
    lVar2 = lVar2 + 0x78;
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1 * 0x78,8);
    return;
  }
  return;
}


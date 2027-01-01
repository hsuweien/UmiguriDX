/* connect_auto @ 02133754 size=72 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::hardware::serial::connect_auto */

void __rustcall umiguri_lib::hardware::serial::connect_auto(undefined8 *param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 02133774 to 02133783 has its CatchHandler @ 0213379c */
  uVar1 = anyhow::error::_<impl_anyhow::Error>::msg
                    (&anon_f62b03319300c3ba281e5f793f7ff6f5_103_llvm_7723267163924275956,0x12);
  *param_1 = 0x8000000000000000;
  param_1[1] = uVar1;
  return;
}


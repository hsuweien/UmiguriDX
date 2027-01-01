/* safe_join @ 021bd368 size=204 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::safe_join */

void __rustcall
umiguri_lib::option::safe_join
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  ulong uVar1;
  undefined1 auStack_b8 [64];
  byte local_78 [56];
  
  uVar1 = <std::path::[16]::std::path::Path>::is_absolute(param_4,param_5);
  if ((uVar1 & 1) == 0) {
    <std::path::[16]::std::path::Path>::components(auStack_b8,param_4,param_5);
    do {
      <std::path::Components_as_core::iter::traits::iterator::Iterator>::next(local_78,auStack_b8);
      if (local_78[0] == 10) {
        <std::path::[16]::std::path::Path>::_join(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      uVar1 = (ulong)local_78[0] - 5;
      if (local_78[0] < 6) {
        uVar1 = 0;
      }
    } while (3 < uVar1 || uVar1 == 2);
  }
  *param_1 = 0x8000000000000000;
  return;
}


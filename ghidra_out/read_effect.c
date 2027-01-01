/* read_effect @ 020e65b4 size=228 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::read_effect */

undefined4 __rustcall
umiguri_lib::option::c2s::read_effect(long param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if ((param_2 <= param_3) || (puVar1 = (undefined8 *)(param_1 + param_3 * 0x10), puVar1[1] != 2)) {
    return 8;
  }
  psVar3 = (short *)*puVar1;
  if (*psVar3 == 0x5055) {
    return 0;
  }
  if (*psVar3 == 0x5744) {
    return 1;
  }
  if (*psVar3 == 0x4543) {
    return 2;
  }
  if (*psVar3 == 0x434c) {
    return 3;
  }
  if (*psVar3 == 0x4352) {
    return 4;
  }
  if (*psVar3 != 0x534c) {
    if (*psVar3 != 0x5352) {
      uVar2 = 7;
      if (*psVar3 != 0x5342) {
        uVar2 = 8;
      }
      return uVar2;
    }
    return 6;
  }
  return 5;
}


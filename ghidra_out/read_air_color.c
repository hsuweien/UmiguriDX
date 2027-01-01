/* read_air_color @ 020e6854 size=104 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::read_air_color */

bool __rustcall umiguri_lib::option::c2s::read_air_color(long param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  
  if ((param_3 < param_2) && (puVar1 = (undefined8 *)(param_1 + param_3 * 0x10), puVar1[1] == 3)) {
    psVar2 = (short *)*puVar1;
    if (*psVar2 != 0x5247 || (char)psVar2[1] != 'N') {
      return *psVar2 == 0x4e50 && (char)psVar2[1] == 'K';
    }
    return (bool)2;
  }
  return false;
}


/* read_color @ 020e5ed4 size=620 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::read_color */

undefined4 __rustcall umiguri_lib::option::c2s::read_color(long param_1,ulong param_2)

{
  undefined4 uVar1;
  short *psVar2;
  
  if ((param_2 < 0xc) || (*(long *)(param_1 + 0xb8) != 3)) {
    return 0x10;
  }
  psVar2 = *(short **)(param_1 + 0xb0);
  if (*psVar2 == 0x4544 && (char)psVar2[1] == 'F') {
    return 0;
  }
  if (*psVar2 == 0x4f4e && (char)psVar2[1] == 'N') {
    return 0xf;
  }
  if (*psVar2 == 0x4e50 && (char)psVar2[1] == 'K') {
    return 1;
  }
  if (*psVar2 == 0x5247 && (char)psVar2[1] == 'N') {
    return 2;
  }
  if (*psVar2 == 0x494c && (char)psVar2[1] == 'M') {
    return 3;
  }
  if (*psVar2 == 0x4552 && (char)psVar2[1] == 'D') {
    return 4;
  }
  if (*psVar2 == 0x4c42 && (char)psVar2[1] == 'K') {
    return 5;
  }
  if (*psVar2 == 0x4c56 && (char)psVar2[1] == 'T') {
    return 6;
  }
  if (*psVar2 == 0x4c42 && (char)psVar2[1] == 'U') {
    return 7;
  }
  if (*psVar2 == 0x4744 && (char)psVar2[1] == 'R') {
    return 8;
  }
  if (*psVar2 == 0x5141 && (char)psVar2[1] == 'A') {
    return 9;
  }
  if (*psVar2 == 0x5943 && (char)psVar2[1] == 'N') {
    return 10;
  }
  if (*psVar2 == 0x4559 && (char)psVar2[1] == 'L') {
    return 0xb;
  }
  if (*psVar2 != 0x524f || (char)psVar2[1] != 'N') {
    if (*psVar2 != 0x5247 || (char)psVar2[1] != 'Y') {
      uVar1 = 0x10;
      if (*psVar2 == 0x5050 && (char)psVar2[1] == 'L') {
        uVar1 = 0xe;
      }
      return uVar1;
    }
    return 0xd;
  }
  return 0xc;
}


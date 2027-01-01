/* read_parent @ 020e6698 size=444 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::c2s::read_parent */

char * __rustcall umiguri_lib::option::c2s::read_parent(long param_1,ulong param_2)

{
  char *pcVar1;
  
  if (((param_2 < 6) || (*(long *)(param_1 + 0x58) != 3)) ||
     ((((pcVar1 = *(char **)(param_1 + 0x50),
        *(short *)pcVar1 != 0x4154 || (char)*(short *)((long)pcVar1 + 2) != 'P' &&
        (((*(short *)pcVar1 != 0x4c48 || (char)*(short *)((long)pcVar1 + 2) != 'D' &&
          (*(short *)pcVar1 != 0x4c53 || (char)*(short *)((long)pcVar1 + 2) != 'D')) &&
         (*(short *)pcVar1 != 0x4941 || (char)*(short *)((long)pcVar1 + 2) != 'R')))) &&
       ((((*(short *)pcVar1 != 0x4841 || (char)*(short *)((long)pcVar1 + 2) != 'D' &&
          (*(short *)pcVar1 != 0x4c46 || (char)*(short *)((long)pcVar1 + 2) != 'K')) &&
         (*(short *)pcVar1 != 0x4843 || (char)*(short *)((long)pcVar1 + 2) != 'R')) &&
        ((*(short *)pcVar1 != 0x4e4d || (char)*(short *)((long)pcVar1 + 2) != 'E' &&
         (*(short *)pcVar1 != 0x5341 || (char)*(short *)((long)pcVar1 + 2) != 'C')))))) &&
      ((*(short *)pcVar1 != 0x5341 || (char)*(short *)((long)pcVar1 + 2) != 'D' &&
       ((((*(short *)pcVar1 != 0x4841 || (char)*(short *)((long)pcVar1 + 2) != 'X' &&
          (*(short *)pcVar1 != 0x4c41 || (char)*(short *)((long)pcVar1 + 2) != 'D')) &&
         (*(short *)pcVar1 != 0x5341 || (char)*(short *)((long)pcVar1 + 2) != 'O')) &&
        ((*(short *)pcVar1 != 0x4848 || (char)*(short *)((long)pcVar1 + 2) != 'D' &&
         (*(short *)pcVar1 != 0x4848 || (char)*(short *)((long)pcVar1 + 2) != 'X')))))))))) {
    pcVar1 = "TAPMNEFLKCHRHLDSLASLDAIRAHDAHXASCASDALD";
  }
  return pcVar1;
}


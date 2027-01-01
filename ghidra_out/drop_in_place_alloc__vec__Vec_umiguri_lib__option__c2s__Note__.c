/* drop_in_place<alloc::vec::Vec<umiguri_lib::option::c2s::Note>> @ 020eecbc size=184 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::c2s::Note>> */

void __rustcall
core::ptr::drop_in_place<alloc::vec::Vec<umiguri_lib::option::c2s::Note>>(long *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  long lVar5;
  
  puVar3 = (ulong *)param_1[1];
  puVar1 = puVar3;
  for (lVar4 = param_1[2]; lVar4 != 0; lVar4 = lVar4 + -1) {
    uVar2 = 2;
    if (1 < *puVar1) {
      uVar2 = *puVar1 - 8;
    }
    if (uVar2 < 4) {
      lVar5 = *(long *)((long)puVar1 + *(long *)(&DAT_001f2c48 + uVar2 * 8));
      if (lVar5 != 0) {
        __rustc::__rust_dealloc
                  (*(undefined8 *)((long)puVar1 + *(long *)(&DAT_001f2c48 + uVar2 * 8) + 8),lVar5,1)
        ;
      }
    }
    puVar1 = puVar1 + 0xc;
  }
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(puVar3,*param_1 * 0x60,8);
    return;
  }
  return;
}


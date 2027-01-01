/* drop_in_place<umiguri_lib::option::c2s::Note> @ 020ed240 size=68 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::c2s::Note> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::c2s::Note>(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  
  uVar1 = 2;
  if (1 < *param_1) {
    uVar1 = *param_1 - 8;
  }
  if (uVar1 < 4) {
    lVar2 = *(long *)((long)param_1 + *(long *)(&DAT_001f2c48 + uVar1 * 8));
    if (lVar2 != 0) {
      __rustc::__rust_dealloc
                (((long *)((long)param_1 + *(long *)(&DAT_001f2c48 + uVar1 * 8)))[1],lVar2,1);
      return;
    }
  }
  return;
}


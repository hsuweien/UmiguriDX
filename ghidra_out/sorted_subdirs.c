/* sorted_subdirs @ 021a4914 size=240 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::sorted_subdirs */

void __rustcall
umiguri_lib::option::sorted_subdirs(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_c0;
  char cStack_b8;
  undefined7 uStack_b7;
  ulong local_b0;
  undefined8 local_a8 [6];
  undefined8 local_78;
  undefined8 local_48;
  char local_40;
  undefined1 uStack_31;
  
  std::sys::fs::read_dir(&local_c0,param_2,param_3);
  if (cStack_b8 != '\x02') {
    local_48 = local_c0;
    local_40 = cStack_b8;
    local_a8[0] = 0;
    local_78 = 0;
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_c0,local_a8);
    if (1 < local_b0) {
      lVar1 = CONCAT71(uStack_b7,cStack_b8);
      if (local_b0 < 0x15) {
        lVar3 = local_b0 * 0x18 + -0x18;
        lVar2 = lVar1;
        do {
                    /* try { // try from 021a49d8 to 021a49e3 has its CatchHandler @ 021a4a18 */
          lVar2 = lVar2 + 0x18;
          core::slice::sort::shared::smallsort::insert_tail(lVar1,lVar2);
          lVar3 = lVar3 + -0x18;
        } while (lVar3 != 0);
      }
      else {
                    /* try { // try from 021a49f4 to 021a49ff has its CatchHandler @ 021a4a04 */
        core::slice::sort::stable::driftsort_main(lVar1,local_b0,&uStack_31);
      }
    }
    param_1[1] = CONCAT71(uStack_b7,cStack_b8);
    *param_1 = local_c0;
    param_1[2] = local_b0;
    return;
  }
  core::ptr::drop_in_place<std::io::error::Error>();
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 8;
  return;
}


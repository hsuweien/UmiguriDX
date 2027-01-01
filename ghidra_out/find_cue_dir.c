/* find_cue_dir @ 021a3344 size=596 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::find_cue_dir */

void __rustcall
umiguri_lib::option::find_cue_dir
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 local_12c;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 *local_f8;
  undefined8 *local_f0;
  undefined4 *local_e8;
  undefined8 local_e0 [6];
  undefined8 local_b0;
  undefined8 local_80;
  char local_78;
  undefined4 *local_70;
  undefined8 local_68;
  char local_60;
  undefined1 uStack_51;
  
  local_f8 = &local_12c;
  local_f0 = (undefined8 *)PTR_fmt_02491480;
  local_12c = param_4;
  alloc::fmt::format::format_inner(&local_110,&DAT_001ecbb0,&local_f8);
                    /* try { // try from 021a3398 to 021a33ab has its CatchHandler @ 021a35dc */
  <std::path::[16]::std::path::Path>::_join(&local_128,param_2,param_3,local_108,uStack_100);
  if (local_110 != 0) {
    __rustc::__rust_dealloc(local_108,local_110,1);
  }
  local_f8 = (undefined4 *)0x0;
  local_f0 = (undefined8 *)&DAT_00000008;
  local_e8 = (undefined4 *)0x0;
                    /* try { // try from 021a33d0 to 021a33db has its CatchHandler @ 021a35ec */
  uVar3 = <std::path::[16]::std::path::Path>::is_dir(local_120,lStack_118);
  puVar1 = local_e8;
  lVar10 = local_128;
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 021a3420 to 021a3447 has its CatchHandler @ 021a35ec */
    std::sys::fs::read_dir(&local_68,param_2,param_3);
    if (local_60 == '\x02') {
      core::ptr::drop_in_place<std::io::error::Error>();
    }
    else {
      local_78 = local_60;
      local_70 = &local_12c;
      local_e0[0] = 0;
      local_b0 = 0;
      local_80 = local_68;
                    /* try { // try from 021a3464 to 021a346f has its CatchHandler @ 021a35b0 */
      alloc::vec::Vec<T,A>::extend_desugared(&local_f8,local_e0);
    }
  }
  else {
    if (local_e8 == local_f8) {
                    /* try { // try from 021a33f8 to 021a33ff has its CatchHandler @ 021a35b4 */
      alloc::raw_vec::RawVec<T,A>::grow_one(&local_f8);
    }
    local_e8 = (undefined4 *)((long)puVar1 + 1);
    plVar4 = local_f0 + (long)puVar1 * 3;
    *plVar4 = lVar10;
    plVar4[1] = local_120;
    plVar4[2] = lStack_118;
  }
  puVar2 = local_f0;
  if ((undefined4 *)0x1 < local_e8) {
    if (local_e8 < (undefined4 *)0x15) {
      lVar10 = (long)local_e8 * 0x18 + -0x18;
      puVar8 = local_f0;
      do {
                    /* try { // try from 021a356c to 021a3577 has its CatchHandler @ 021a359c */
        puVar8 = puVar8 + 3;
        core::slice::sort::shared::smallsort::insert_tail(puVar2,puVar8);
        lVar10 = lVar10 + -0x18;
      } while (lVar10 != 0);
    }
    else {
                    /* try { // try from 021a3588 to 021a3593 has its CatchHandler @ 021a3598 */
      core::slice::sort::stable::driftsort_main(local_f0,local_e8,&uStack_51);
    }
  }
  puVar2 = local_f0;
  puVar1 = local_f8;
  if (local_e8 == (undefined4 *)0x0) {
    *param_1 = 0x8000000000000000;
    puVar8 = local_f0;
    puVar9 = local_f0;
  }
  else {
    uVar11 = *local_f0;
    uVar5 = local_f0[2];
    puVar8 = local_f0 + 3;
    param_1[1] = local_f0[1];
    *param_1 = uVar11;
    param_1[2] = uVar5;
    puVar9 = local_f0 + (long)local_e8 * 3;
  }
  if ((uVar3 == 0) && (local_128 != 0)) {
    __rustc::__rust_dealloc(local_120,local_128,1);
  }
  if ((long)puVar9 - (long)puVar8 != 0) {
    puVar7 = puVar8 + 1;
    uVar6 = (ulong)((long)puVar9 - (long)puVar8) / 0x18;
    do {
      if (puVar7[-1] != 0) {
        __rustc::__rust_dealloc(*puVar7,puVar7[-1],1);
      }
      uVar6 = uVar6 - 1;
      puVar7 = puVar7 + 3;
    } while (uVar6 != 0);
  }
  if (puVar1 != (undefined4 *)0x0) {
    __rustc::__rust_dealloc(puVar2,(long)puVar1 * 0x18,8);
  }
  return;
}


/* audio_from_cue_dir @ 021aa6c4 size=976 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::audio_from_cue_dir */

void __rustcall
umiguri_lib::option::audio_from_cue_dir
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,void *param_4,size_t param_5,
          void *param_6,size_t param_7,undefined8 param_8,undefined8 param_9)

{
  code *pcVar1;
  ulong uVar2;
  void *__dest;
  void *__dest_00;
  ulong uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  long local_158;
  long lStack_150;
  long local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130 [6];
  undefined8 local_100;
  undefined8 local_d0;
  char local_c8;
  undefined8 *local_c0;
  code *local_b8;
  ulong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  code *local_90;
  ulong uStack_88;
  undefined8 local_80;
  char local_78;
  undefined1 auStack_69 [9];
  
  uStack_168 = param_9;
  local_c0 = &local_170;
  local_b8 = _<&T_as_core::fmt::Display>::fmt;
  local_170 = param_8;
  alloc::fmt::format::format_inner(&local_148,&DAT_001e26dd,&local_c0);
                    /* try { // try from 021aa730 to 021aa743 has its CatchHandler @ 021aaafc */
  <std::path::[16]::std::path::Path>::_join(&local_160,param_2,param_3,local_140,uStack_138);
  if (local_148 != 0) {
    __rustc::__rust_dealloc(local_140,local_148,1);
  }
                    /* try { // try from 021aa760 to 021aa76b has its CatchHandler @ 021aab1c */
  uVar2 = <std::path::[16]::std::path::Path>::is_file(local_158,lStack_150);
  lVar10 = local_158;
  lVar7 = local_160;
  lVar11 = lStack_150;
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 021aa7c0 to 021aa7e3 has its CatchHandler @ 021aab1c */
    std::sys::fs::read_dir(&local_80,param_2,param_3);
    if (local_78 == '\x02') {
      core::ptr::drop_in_place<std::io::error::Error>();
      *param_1 = 2;
      goto LAB_021aa9dc;
    }
    local_130[0] = 0;
    local_100 = 0;
    local_d0 = local_80;
    local_c8 = local_78;
                    /* try { // try from 021aa84c to 021aa857 has its CatchHandler @ 021aab1c */
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_c0,local_130);
    uVar3 = uStack_b0;
    pcVar1 = local_b8;
    if (uStack_b0 < 2) {
LAB_021aa868:
      if (uVar3 != 0) goto LAB_021aa870;
      lVar6 = 0;
      pcVar5 = pcVar1;
    }
    else {
      if (uStack_b0 < 0x15) {
        lVar10 = uStack_b0 * 0x18 + -0x18;
        pcVar5 = local_b8;
        do {
                    /* try { // try from 021aaa68 to 021aaa73 has its CatchHandler @ 021aaaa0 */
          pcVar5 = pcVar5 + 0x18;
          core::slice::sort::shared::smallsort::insert_tail(pcVar1,pcVar5);
          lVar10 = lVar10 + -0x18;
        } while (lVar10 != 0);
        goto LAB_021aa868;
      }
                    /* try { // try from 021aaa84 to 021aaa93 has its CatchHandler @ 021aaa9c */
      core::slice::sort::stable::driftsort_main(local_b8,uStack_b0,auStack_69);
LAB_021aa870:
      puVar4 = local_c0;
      lVar7 = *(long *)pcVar1;
      lVar6 = uVar3 * 0x18;
      pcVar5 = pcVar1 + 0x18;
      if (lVar7 != -0x8000000000000000) {
        lVar10 = *(long *)(pcVar1 + 8);
        lVar11 = *(long *)(pcVar1 + 0x10);
        if (uVar3 != 1) {
          pcVar5 = pcVar1 + 0x20;
          uVar3 = (lVar6 - 0x18U) / 0x18;
          do {
            if (*(long *)(pcVar5 + -8) != 0) {
              __rustc::__rust_dealloc(*(long *)pcVar5,*(long *)(pcVar5 + -8),1);
            }
            uVar3 = uVar3 - 1;
            pcVar5 = pcVar5 + 0x18;
          } while (uVar3 != 0);
        }
        if (puVar4 != (undefined8 *)0x0) {
          __rustc::__rust_dealloc(pcVar1,(long)puVar4 * 0x18,8);
        }
        goto LAB_021aa77c;
      }
    }
    puVar4 = local_c0;
    *param_1 = 2;
    if (pcVar1 + (lVar6 - (long)pcVar5) != (code *)0x0) {
      pcVar8 = pcVar5 + 8;
      uVar2 = (ulong)(pcVar1 + (lVar6 - (long)pcVar5)) / 0x18;
      do {
        if (*(long *)(pcVar8 + -8) != 0) {
          __rustc::__rust_dealloc(*(long *)pcVar8,*(long *)(pcVar8 + -8),1);
        }
        uVar2 = uVar2 - 1;
        pcVar8 = pcVar8 + 0x18;
      } while (uVar2 != 0);
    }
    if (puVar4 != (undefined8 *)0x0) {
      __rustc::__rust_dealloc(pcVar1,(long)puVar4 * 0x18,8);
    }
  }
  else {
LAB_021aa77c:
                    /* try { // try from 021aa77c to 021aa797 has its CatchHandler @ 021aaaf4 */
    <std::path::[16]::std::path::Path>::_with_extension(&local_c0,lVar10,lVar11,&DAT_01e692b1,3);
                    /* try { // try from 021aa798 to 021aa7bb has its CatchHandler @ 021aab5c */
    audio::read_preview(&local_a8,lVar10,lVar11);
    if ((long)param_5 < 0) {
      uVar9 = 0;
LAB_021aa7b0:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar9,param_5);
    }
    if (param_5 == 0) {
      __dest = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar9 = 1;
      __dest = (void *)__rustc::__rust_alloc(param_5,1);
      if (__dest == (void *)0x0) goto LAB_021aa7b0;
      memcpy(__dest,param_4,param_5);
    }
    if ((long)param_7 < 0) {
      uVar9 = 0;
LAB_021aa828:
                    /* try { // try from 021aa828 to 021aa837 has its CatchHandler @ 021aab24 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar9,param_7);
    }
    if (param_7 == 0) {
      __dest_00 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar9 = 1;
      __dest_00 = (void *)__rustc::__rust_alloc(param_7,1);
      if (__dest_00 == (void *)0x0) goto LAB_021aa828;
      memcpy(__dest_00,param_6,param_7);
    }
    pcVar1 = local_b8;
                    /* try { // try from 021aa974 to 021aa97b has its CatchHandler @ 021aaab0 */
    uVar3 = <std::path::[16]::std::path::Path>::is_file(local_b8,uStack_b0);
    if ((uVar3 & 1) == 0) {
      if (local_c0 != (undefined8 *)0x0) {
        __rustc::__rust_dealloc(pcVar1,local_c0,1);
      }
      puVar4 = (undefined8 *)0x8000000000000000;
    }
    else {
      uStack_88 = uStack_b0;
      local_90 = local_b8;
      puVar4 = local_c0;
    }
    param_1[4] = __dest;
    param_1[5] = param_5;
    param_1[6] = param_7;
    param_1[7] = __dest_00;
    param_1[1] = uStack_a0;
    *param_1 = local_a8;
    param_1[2] = local_98;
    param_1[3] = param_5;
    param_1[10] = lVar10;
    param_1[0xb] = lVar11;
    param_1[8] = param_7;
    param_1[9] = lVar7;
    param_1[0xc] = puVar4;
    param_1[0xe] = uStack_88;
    param_1[0xd] = local_90;
    if ((uVar2 & 1) != 0) {
      return;
    }
  }
LAB_021aa9dc:
  if (local_160 != 0) {
    __rustc::__rust_dealloc(local_158,local_160,1);
  }
  return;
}


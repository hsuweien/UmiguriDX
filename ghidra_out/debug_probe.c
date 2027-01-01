/* debug_probe @ 021e6060 size=1716 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::debug_probe */

void __rustcall umiguri_lib::fs::debug_probe(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined *__src;
  long **pplVar4;
  long *plVar5;
  long *__src_00;
  long ***ppplVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long **local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  long local_220;
  long local_218;
  long lStack_210;
  long local_208;
  long *local_200;
  undefined *puStack_1f8;
  long **local_1f0;
  long *plStack_1e8;
  long *local_1e0;
  undefined1 local_1d0 [4];
  undefined1 local_1cc [4];
  long local_1c8;
  long local_1c0;
  long *plStack_1b8;
  undefined8 local_1b0 [6];
  undefined8 local_180;
  long *local_150;
  char local_148;
  long *local_140;
  undefined *local_138;
  ulong uStack_130;
  long local_128;
  long lStack_120;
  undefined8 local_118;
  long **local_110;
  long *plStack_108;
  long *local_100;
  undefined8 local_f8;
  long *local_f0;
  long *local_e8;
  long ***local_e0;
  code *local_d8;
  undefined8 local_d0;
  undefined *puStack_c8;
  long *local_c0;
  undefined *puStack_b8;
  long **local_b0;
  undefined *puStack_a8;
  
  lVar1 = param_2[1];
                    /* try { // try from 021e608c to 021e6097 has its CatchHandler @ 021e68a0 */
  paths::vpath_to_rel(&local_238,lVar1,param_2[2]);
                    /* try { // try from 021e6098 to 021e609f has its CatchHandler @ 021e6894 */
  paths::data_root(&local_220);
                    /* try { // try from 021e60a8 to 021e60b7 has its CatchHandler @ 021e6884 */
  <std::path::[16]::std::path::Path>::_join(&local_208,local_218,lStack_210,local_230,uStack_228);
  local_1c8 = local_218;
  local_1c0 = lStack_210;
  local_f0 = &local_1c8;
  local_140 = local_200;
  local_138 = puStack_1f8;
  local_e8 = (long *)PTR_fmt_02491468;
  local_e0 = &local_238;
  local_d8 = <alloc::string::String_as_core::fmt::Display>::fmt;
  local_d0 = &local_140;
  puStack_c8 = PTR_fmt_02491468;
                    /* try { // try from 021e60ec to 021e60ff has its CatchHandler @ 021e6874 */
  alloc::fmt::format::format_inner(&local_110,&DAT_001e75fd,&local_f0);
  plStack_1e8 = plStack_108;
  local_1f0 = local_110;
  local_1e0 = local_100;
                    /* try { // try from 021e6110 to 021e611f has its CatchHandler @ 021e68ac */
  std::sys::fs::metadata(&local_f0,local_200,puStack_1f8);
  if (((ulong)local_f0 & 1) == 0) {
    local_1c8 = CONCAT44(local_1c8._4_4_,(undefined4)local_d0);
    local_1d0[0] = ((uint)local_d8 & 0xf000) == 0x4000;
    local_f8 = (long *)(CONCAT44(local_f8._4_4_,(uint)local_d8) & 0xffffffff00000fff);
    local_1cc[0] = ((uint)local_d8 & 0xf000) == 0x8000;
    local_140 = (long *)CONCAT44(local_140._4_4_,local_d0._4_4_);
    local_f0 = (long *)local_1d0;
    local_e0 = (long ***)local_1cc;
    local_e8 = (long *)PTR_fmt_02491608;
    local_d0 = (long **)&local_f8;
    local_d8 = (code *)PTR_fmt_02491608;
    puStack_c8 = PTR_fmt_02491610;
    local_c0 = &local_1c8;
    puStack_b8 = PTR_fmt_02491560;
    local_b0 = &local_140;
    puStack_a8 = PTR_fmt_02491560;
    alloc::fmt::format::format_inner(&local_110,&DAT_001e2d4c,&local_f0);
    plVar5 = local_100;
    plVar8 = plStack_108;
    pplVar4 = local_110;
    if ((long *)((long)local_1f0 - (long)local_1e0) < local_100) {
                    /* try { // try from 021e6674 to 021e668b has its CatchHandler @ 021e6788 */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                (&local_1f0,local_1e0,local_100,1,1);
LAB_021e6258:
      plVar9 = local_1e0;
      memcpy((undefined *)((long)plStack_1e8 + (long)local_1e0),plVar8,(size_t)plVar5);
    }
    else {
      plVar9 = local_1e0;
      if (local_100 != (long *)0x0) goto LAB_021e6258;
    }
    plVar9 = (long *)((long)plVar9 + (long)plVar5);
    local_1e0 = plVar9;
    if (pplVar4 != (long **)0x0) {
      __rustc::__rust_dealloc(plVar8,pplVar4,1);
    }
  }
  else {
    local_110 = &local_140;
    local_140 = local_e8;
    plStack_108 = (long *)PTR_fmt_02491470;
                    /* try { // try from 021e6140 to 021e6153 has its CatchHandler @ 021e6848 */
    alloc::fmt::format::format_inner(&local_f0,&DAT_001eac17,&local_110);
    ppplVar6 = local_e0;
    plVar5 = local_e8;
    plVar8 = local_f0;
    if ((long ***)((long)local_1f0 - (long)local_1e0) < local_e0) {
                    /* try { // try from 021e6654 to 021e666b has its CatchHandler @ 021e67ac */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                (&local_1f0,local_1e0,local_e0,1,1);
LAB_021e6174:
      plVar9 = local_1e0;
      memcpy((undefined *)((long)plStack_1e8 + (long)local_1e0),plVar5,(size_t)ppplVar6);
    }
    else {
      plVar9 = local_1e0;
      if (local_e0 != (long ***)0x0) goto LAB_021e6174;
    }
    plVar9 = (long *)((long)plVar9 + (long)ppplVar6);
    local_1e0 = plVar9;
    if (plVar8 != (long *)0x0) {
      __rustc::__rust_dealloc(plVar5,plVar8,1);
    }
                    /* try { // try from 021e61a8 to 021e6237 has its CatchHandler @ 021e68ac */
    core::ptr::drop_in_place<std::io::error::Error>(local_140);
  }
                    /* try { // try from 021e6288 to 021e6297 has its CatchHandler @ 021e68ac */
  std::sys::fs::read_dir(&local_f0,local_200,puStack_1f8);
  if ((char)local_e8 != '\x02') {
    local_1b0[0] = 0;
    local_180 = 0;
    local_150 = local_f0;
    local_148 = (char)local_e8;
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_1c8,local_1b0);
    lVar3 = local_1c0;
    local_118 = 6;
    lStack_120 = local_1c0 + (long)plStack_1b8 * 0x18;
    local_f8 = plStack_1b8;
    local_128 = local_1c0;
                    /* try { // try from 021e63e0 to 021e63f3 has its CatchHandler @ 021e6864 */
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_110,&local_128);
    puVar2 = PTR_fmt_024913f0;
    local_f0 = &local_f8;
    local_e8 = (long *)PTR_fmt_024913f0;
    local_d8 = _<alloc::vec::Vec<T,A>as_core::fmt::Debug>::fmt;
                    /* try { // try from 021e6410 to 021e6423 has its CatchHandler @ 021e6810 */
    local_e0 = &local_110;
    alloc::fmt::format::format_inner(&local_140,&DAT_001e8e7d,&local_f0);
    if (local_110 != (long **)0x0) {
      __rustc::__rust_dealloc(plStack_108,(long)local_110 << 3,8);
    }
    __src = local_138;
    plVar8 = local_140;
    if ((ulong)((long)local_1f0 - (long)plVar9) < uStack_130) {
                    /* try { // try from 021e66b4 to 021e66cb has its CatchHandler @ 021e674c */
      alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                (&local_1f0,plVar9,uStack_130,1,1);
      plVar9 = local_1e0;
LAB_021e6458:
      memcpy((undefined *)((long)plStack_1e8 + (long)plVar9),__src,uStack_130);
    }
    else if (uStack_130 != 0) goto LAB_021e6458;
    plVar9 = (long *)((long)plVar9 + uStack_130);
    local_1e0 = plVar9;
    if (plVar8 != (long *)0x0) {
      __rustc::__rust_dealloc(__src,plVar8,1);
    }
    if (plStack_1b8 != (long *)0x0) {
                    /* try { // try from 021e6494 to 021e64a3 has its CatchHandler @ 021e6864 */
      <std::path::[16]::std::path::Path>::_join
                (&local_f0,local_200,puStack_1f8,*(undefined8 *)(lVar3 + 8),
                 *(undefined8 *)(lVar3 + 0x10));
      plVar8 = local_e8;
                    /* try { // try from 021e64a8 to 021e64b3 has its CatchHandler @ 021e67f8 */
      std::fs::read::inner(&local_110,local_e8,local_e0);
      if (local_f0 != (long *)0x0) {
        __rustc::__rust_dealloc(plVar8,local_f0,1);
      }
      plVar8 = plStack_108;
      pplVar4 = local_110;
      if (local_110 == (long **)0x8000000000000000) {
        local_140 = &local_f8;
        local_f8 = plStack_108;
        local_138 = PTR_fmt_02491470;
                    /* try { // try from 021e64f0 to 021e6503 has its CatchHandler @ 021e67e8 */
        alloc::fmt::format::format_inner(&local_f0,&DAT_001e09fb,&local_140);
        ppplVar6 = local_e0;
        plVar5 = local_e8;
        plVar8 = local_f0;
        if ((long ***)((long)local_1f0 - (long)plVar9) < local_e0) {
                    /* try { // try from 021e66d4 to 021e66eb has its CatchHandler @ 021e6730 */
          alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                    (&local_1f0,plVar9,local_e0,1,1);
          plVar9 = local_1e0;
LAB_021e6520:
          memcpy((undefined *)((long)plStack_1e8 + (long)plVar9),plVar5,(size_t)ppplVar6);
        }
        else if (local_e0 != (long ***)0x0) goto LAB_021e6520;
        local_1e0 = (long *)((long)plVar9 + (long)ppplVar6);
        if (plVar8 != (long *)0x0) {
          __rustc::__rust_dealloc(plVar5,plVar8,1);
        }
                    /* try { // try from 021e6554 to 021e6557 has its CatchHandler @ 021e6864 */
        core::ptr::drop_in_place<std::io::error::Error>(local_f8);
      }
      else {
        local_140 = &local_f8;
        local_138 = puVar2;
        local_f8 = local_100;
                    /* try { // try from 021e6570 to 021e6583 has its CatchHandler @ 021e67d0 */
        alloc::fmt::format::format_inner(&local_f0,&DAT_001e330f,&local_140);
        ppplVar6 = local_e0;
        __src_00 = local_e8;
        plVar5 = local_f0;
        if ((long ***)((long)local_1f0 - (long)plVar9) < local_e0) {
                    /* try { // try from 021e66f4 to 021e670b has its CatchHandler @ 021e6714 */
          alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                    (&local_1f0,plVar9,local_e0,1,1);
          plVar9 = local_1e0;
LAB_021e65a0:
          memcpy((undefined *)((long)plStack_1e8 + (long)plVar9),__src_00,(size_t)ppplVar6);
        }
        else if (local_e0 != (long ***)0x0) goto LAB_021e65a0;
        local_1e0 = (long *)((long)plVar9 + (long)ppplVar6);
        if (plVar5 != (long *)0x0) {
          __rustc::__rust_dealloc(__src_00,plVar5,1);
        }
        if (pplVar4 != (long **)0x0) {
          __rustc::__rust_dealloc(plVar8,pplVar4,1);
        }
      }
      puVar7 = (undefined8 *)(lVar3 + 8);
      plVar8 = plStack_1b8;
      do {
        if (puVar7[-1] != 0) {
          __rustc::__rust_dealloc(*puVar7,puVar7[-1],1);
        }
        plVar8 = (long *)((long)plVar8 + -1);
        puVar7 = puVar7 + 3;
      } while (plVar8 != (long *)0x0);
    }
    if (local_1c8 != 0) {
      __rustc::__rust_dealloc(lVar3,local_1c8 * 0x18,8);
    }
    param_1[1] = plStack_1e8;
    *param_1 = local_1f0;
    param_1[2] = local_1e0;
    goto joined_r0x021e664c;
  }
  local_140 = local_f0;
  local_110 = &local_140;
  plStack_108 = (long *)PTR_fmt_02491470;
                    /* try { // try from 021e62bc to 021e62cf has its CatchHandler @ 021e6830 */
  alloc::fmt::format::format_inner(&local_f0,&DAT_001e510a,&local_110);
  ppplVar6 = local_e0;
  plVar5 = local_e8;
  plVar8 = local_f0;
  if ((long ***)((long)local_1f0 - (long)plVar9) < local_e0) {
                    /* try { // try from 021e6694 to 021e66ab has its CatchHandler @ 021e6764 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_1f0,plVar9,local_e0,1,1);
    plVar9 = local_1e0;
LAB_021e62ec:
    memcpy((undefined *)((long)plStack_1e8 + (long)plVar9),plVar5,(size_t)ppplVar6);
  }
  else if (local_e0 != (long ***)0x0) goto LAB_021e62ec;
  local_1e0 = (long *)((long)plVar9 + (long)ppplVar6);
  if (plVar8 != (long *)0x0) {
    __rustc::__rust_dealloc(plVar5,plVar8,1);
  }
                    /* try { // try from 021e6320 to 021e63bf has its CatchHandler @ 021e68ac */
  core::ptr::drop_in_place<std::io::error::Error>(local_140);
  param_1[1] = plStack_1e8;
  *param_1 = local_1f0;
  param_1[2] = local_1e0;
joined_r0x021e664c:
  if (local_208 != 0) {
    __rustc::__rust_dealloc(local_200,local_208,1);
  }
  if (local_220 != 0) {
    __rustc::__rust_dealloc(local_218,local_220,1);
  }
  if (local_238 != (long **)0x0) {
    __rustc::__rust_dealloc(local_230,local_238,1);
  }
  if (*param_2 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_2,1);
  }
  return;
}


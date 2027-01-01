/* parse_uri @ 0218511c size=1112 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::protocol::parse_uri */

void __rustcall umiguri_lib::protocol::parse_uri(undefined8 *param_1,code *param_2,code *param_3)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  code cVar4;
  bool bVar5;
  code *pcVar6;
  code *__src;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  void *__dest;
  undefined1 *puVar10;
  char cVar11;
  int iVar12;
  long lVar13;
  char cVar14;
  undefined8 uVar16;
  ulong uVar17;
  code cVar18;
  undefined8 local_140;
  undefined8 uStack_138;
  code *local_130;
  code *pcStack_128;
  code *local_120;
  undefined8 uStack_118;
  code *local_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined2 local_f8;
  size_t local_e8;
  void *local_e0;
  size_t local_d8;
  code *local_d0;
  code *local_c8;
  ulong local_c0;
  code *pcStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  ulong local_68;
  code *local_60;
  ulong local_58;
  uint uVar15;
  
  <core::str::pattern::[u]::core::str::pattern::StrSearcher>::new(&local_d0,param_2,param_3,"://",3)
  ;
  <core::str::pattern::StrSearcher_as_core::str::pattern::Searcher>::next_match(&local_68,&local_d0)
  ;
  if (local_68 == 1) {
    pcVar1 = local_60 + 3;
    if (pcVar1 != (code *)0x0) {
      if (pcVar1 < param_3) {
        iVar12 = (int)(char)param_2[(long)pcVar1];
        if (iVar12 == -0x41 || iVar12 + 0x41 < 0 != SCARRY4(iVar12,0x41)) {
LAB_02185190:
                    /* WARNING: Subroutine does not return */
          core::str::slice_error_fail
                    (param_2,param_3,pcVar1,param_3,&PTR_s_src_protocol_rs_0243daf8);
        }
      }
      else if (param_3 != pcVar1) goto LAB_02185190;
    }
    param_3 = param_3 + -(long)pcVar1;
    param_2 = param_2 + (long)pcVar1;
  }
  local_c0 = 0;
  local_a8 = 1;
  local_b0 = 0x3f0000003f;
  local_d0 = param_2;
  local_c8 = param_3;
  pcStack_b8 = param_3;
  <core::str::pattern::CharSearcher_as_core::str::pattern::Searcher>::next_match
            (&local_68,&local_d0);
  local_130 = param_3;
  if ((local_68 & 1) != 0) {
    if (local_60 == (code *)0x0) {
      local_130 = (code *)0x0;
    }
    else if (local_60 < param_3) {
      local_130 = local_60;
      if ((char)param_2[(long)local_60] + 0x40 < 0 !=
          SCARRY4((int)(char)param_2[(long)local_60],0x40)) {
LAB_0218555c:
                    /* WARNING: Subroutine does not return */
        core::str::slice_error_fail(param_2,param_3,0,local_60,&PTR_s_src_protocol_rs_0243db10);
      }
    }
    else if (local_60 != param_3) goto LAB_0218555c;
  }
  uStack_118 = 0;
  local_108 = 0x2f0000002f;
  local_100 = 1;
  local_f8 = 1;
  uStack_138 = _DAT_001eca38;
  local_140 = _DAT_001eca30;
  pcStack_128 = param_2;
  local_120 = local_130;
  local_110 = local_130;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_68,&local_140);
                    /* try { // try from 02185248 to 0218525f has its CatchHandler @ 02185598 */
  alloc::str::join_generic_copy(&local_d0,local_60,local_58,"/",1);
  uVar7 = local_c0;
  pcVar6 = local_c8;
  pcVar1 = local_d0;
  if (local_68 != 0) {
    __rustc::__rust_dealloc(local_60,local_68 << 4,8);
  }
  if ((long)uVar7 < 0) {
    uVar16 = 0;
LAB_02185288:
                    /* try { // try from 02185288 to 02185293 has its CatchHandler @ 02185600 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar16,uVar7);
  }
  if (uVar7 == 0) {
    local_58 = 0;
    local_68 = 0;
    local_60 = (code *)0x1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar16 = 1;
    local_60 = (code *)__rustc::__rust_alloc(uVar7,1);
    if (local_60 == (code *)0x0) goto LAB_02185288;
    uVar17 = 0;
    local_68 = uVar7;
    local_58 = 0;
    do {
      uVar8 = local_58;
      cVar18 = pcVar6[uVar17];
      if ((cVar18 == (code)0x25) && (uVar2 = uVar17 + 2, uVar2 < uVar7)) {
        uVar3 = uVar17 + 1;
        if (uVar7 <= uVar3) {
                    /* try { // try from 02185548 to 02185557 has its CatchHandler @ 021855b4 */
                    /* WARNING: Subroutine does not return */
          core::panicking::panic_bounds_check(uVar3,uVar7,&PTR_s_src_protocol_rs_0243dae0);
        }
        cVar4 = pcVar6[uVar3];
        uVar15 = (byte)cVar4 - 0x30;
        if (uVar15 < 10) {
          bVar9 = false;
          cVar4 = pcVar6[uVar2];
joined_r0x02185398:
          cVar11 = (char)uVar15;
          uVar15 = (byte)cVar4 - 0x30;
          bVar5 = bVar9;
          if (uVar15 < 10) goto LAB_02185330;
LAB_0218539c:
          if ((byte)cVar4 - 0x61 < 6) {
            cVar14 = (char)cVar4 + 0xa9;
            bVar5 = bVar9;
            goto joined_r0x021853b0;
          }
          cVar14 = (char)cVar4 - 0x37;
          if (bVar9 || ((byte)cVar4 - 0x47 & 0xff) < 0xfa) goto LAB_02185338;
        }
        else {
          if (5 < (byte)cVar4 - 0x61) {
            bVar9 = ((byte)cVar4 - 0x47 & 0xff) < 0xfa;
            uVar15 = (byte)cVar4 - 0x37;
            cVar4 = pcVar6[uVar2];
            goto joined_r0x02185398;
          }
          bVar5 = false;
          bVar9 = false;
          cVar11 = (char)cVar4 + 0xa9;
          cVar4 = pcVar6[uVar2];
          uVar15 = (byte)cVar4 - 0x30;
          if (9 < uVar15) goto LAB_0218539c;
LAB_02185330:
          cVar14 = (char)uVar15;
joined_r0x021853b0:
          if (bVar5) goto LAB_02185338;
        }
        cVar18 = (code)(cVar14 + cVar11 * '\x10');
        if (local_58 == local_68) {
          <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<u8>>::grow_one(&local_68);
        }
        lVar13 = 3;
      }
      else {
LAB_02185338:
        if (local_58 == local_68) {
                    /* try { // try from 02185344 to 021853eb has its CatchHandler @ 021855b8 */
          <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<u8>>::grow_one(&local_68);
        }
        lVar13 = 1;
      }
      uVar17 = lVar13 + uVar17;
      *(code *)((long)local_60 + uVar8) = cVar18;
      local_58 = uVar8 + 1;
    } while (uVar17 < uVar7);
  }
                    /* try { // try from 0218540c to 02185417 has its CatchHandler @ 021855b4 */
  <alloc::string::alloc::string::String>::from_utf8_lossy(&local_d0,local_60,local_58);
  uVar7 = local_c0;
  __src = local_c8;
  if (-1 < (long)local_c0) {
    if (local_c0 == 0) {
      local_e0 = (void *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar16 = 1;
      __dest = (void *)__rustc::__rust_alloc(uVar7,1);
      if (__dest == (void *)0x0) goto LAB_02185424;
      memcpy(__dest,__src,uVar7);
      local_e0 = __dest;
    }
    local_e8 = uVar7;
    local_d8 = local_e8;
    if (local_68 != 0) {
      local_d8 = local_e8;
      __rustc::__rust_dealloc(local_60,local_68,1);
    }
    if (0 < (long)local_d0) {
      __rustc::__rust_dealloc(__src,local_d0,1);
    }
    if (uVar7 == 0) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar10 = (undefined1 *)__rustc::__rust_alloc(1,1);
      if (puVar10 == (undefined1 *)0x0) {
                    /* try { // try from 02185574 to 0218557f has its CatchHandler @ 02185584 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,1);
      }
      *puVar10 = 0x2f;
      *param_1 = 1;
      param_1[1] = puVar10;
      param_1[2] = 1;
    }
    else {
      local_d0 = (code *)&local_e8;
      local_c8 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 021854a8 to 021854bb has its CatchHandler @ 02185584 */
      alloc::fmt::format::format_inner(param_1,&DAT_001e4f29,&local_d0);
      if (local_e8 != 0) {
        __rustc::__rust_dealloc(local_e0,local_e8,1);
      }
    }
    if (pcVar1 != (code *)0x0) {
      __rustc::__rust_dealloc(pcVar6,pcVar1,1);
    }
    return;
  }
  uVar16 = 0;
LAB_02185424:
                    /* try { // try from 02185424 to 0218542f has its CatchHandler @ 021855cc */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar16,uVar7);
}


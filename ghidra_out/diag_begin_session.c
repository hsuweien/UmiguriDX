/* diag_begin_session @ 021c9f70 size=2012 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_begin_session */

void __rustcall
umiguri_lib::diag::diag_begin_session(undefined1 *param_1,long *param_2,long *param_3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined4 *puVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined1 auVar14 [12];
  long local_180;
  char *local_178;
  long local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  long local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_108;
  undefined4 *local_100;
  undefined8 local_f8;
  long local_f0;
  char *local_e8;
  code *local_e0;
  long local_c8;
  undefined4 *local_c0;
  code *local_b8;
  undefined8 local_b0;
  code *local_a8;
  code *local_a0;
  code *local_98;
  undefined8 local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined2 local_70;
  
                    /* try { // try from 021c9f9c to 021c9fa3 has its CatchHandler @ 021ca85c */
  paths::data_root(&local_b0);
  pcVar13 = local_a8;
                    /* try { // try from 021c9fa8 to 021c9fbf has its CatchHandler @ 021ca848 */
  <std::path::[16]::std::path::Path>::_join(&local_168,local_a8,local_a0,"logs",4);
  if (local_b0 != (long *)0x0) {
    __rustc::__rust_dealloc(pcVar13,local_b0,1);
  }
  uVar12 = local_160;
  local_b0 = (long *)CONCAT35(local_b0._5_3_,0x1000001ff);
                    /* try { // try from 021c9ff0 to 021ca023 has its CatchHandler @ 021ca870 */
  lVar7 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_b0,local_160,uStack_158);
  if (lVar7 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  <std::path::[16]::std::path::Path>::_join(&local_150,uVar12,uStack_158,&DAT_01e6975d,0xc);
  uVar11 = local_148;
                    /* try { // try from 021ca028 to 021ca057 has its CatchHandler @ 021ca864 */
  iVar5 = <std::path::[16]::std::path::Path>::is_file(local_148,uStack_140);
  if (iVar5 == 0) {
    pcVar13 = (code *)0x0;
    local_180 = 0;
    local_178 = (char *)0x1;
  }
  else {
    <std::path::[16]::std::path::Path>::_join(&local_108,uVar12,uStack_158,&DAT_01e6976a,0xb);
    puVar9 = local_100;
                    /* try { // try from 021ca060 to 021ca083 has its CatchHandler @ 021ca81c */
    std::fs::read_to_string::inner(&local_b0,local_100,local_f8);
    pcVar13 = local_a0;
    pcVar10 = local_a8;
    plVar4 = local_b0;
    if (local_b0 == (long *)0x8000000000000000) {
      core::ptr::drop_in_place<std::io::error::Error>(local_a8);
      pcVar13 = (code *)0x0;
      local_180 = 0;
      local_178 = (char *)0x1;
    }
    else {
      local_70 = 0;
      local_b0 = (long *)0x0;
      local_a8 = local_a0;
      local_a0 = pcVar10;
      local_98 = pcVar13;
      local_90 = 0;
      pcStack_88 = pcVar13;
      local_80 = 0xa0000000a;
      local_78 = 1;
                    /* try { // try from 021ca0c8 to 021ca0d3 has its CatchHandler @ 021ca78c */
      _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
                (&local_c8,&local_b0);
      puVar3 = local_c0;
      pcVar13 = (code *)0x0;
      if (&DAT_0000001d < local_b8) {
        pcVar13 = local_b8 + -0x1e;
      }
                    /* try { // try from 021ca0e8 to 021ca0fb has its CatchHandler @ 021ca76c */
      alloc::str::join_generic_copy
                (&local_f0,local_c0 + (long)pcVar13 * 4,(long)local_b8 - (long)pcVar13,&DAT_01e69769
                 ,1);
      pcVar13 = local_e0;
      local_180 = local_f0;
      local_178 = local_e8;
      if (local_c8 != 0) {
        __rustc::__rust_dealloc(puVar3,local_c8 << 4,8);
      }
      if (plVar4 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar10,plVar4,1);
      }
    }
    if (local_108 != 0) {
      __rustc::__rust_dealloc(puVar9,local_108,1);
    }
  }
                    /* try { // try from 021ca14c to 021ca187 has its CatchHandler @ 021ca884 */
  lVar7 = std::sys::fs::remove_file(uVar11,uStack_140);
  if (lVar7 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  if (LOG_ENABLED != '\0') {
    <std::path::[16]::std::path::Path>::_join(&local_b0,uVar12,uStack_158,&DAT_01e6976a,0xb);
    pcVar10 = local_a8;
                    /* try { // try from 021ca18c to 021ca193 has its CatchHandler @ 021ca800 */
    uVar8 = <std::path::[16]::std::path::Path>::is_file(local_a8,local_a0);
    if ((uVar8 & 1) == 0) {
      if (local_b0 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar10,local_b0,1);
      }
    }
    else {
      if (local_b0 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar10,local_b0,1);
      }
                    /* try { // try from 021ca1ac to 021ca1c7 has its CatchHandler @ 021ca884 */
      <std::path::[16]::std::path::Path>::_join(&local_b0,uVar12,uStack_158,&DAT_01e69847,0xd);
      pcVar10 = local_a8;
                    /* try { // try from 021ca1cc to 021ca1d3 has its CatchHandler @ 021ca7e0 */
      lVar7 = std::sys::fs::remove_file(local_a8,local_a0);
      if (local_b0 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar10,local_b0,1);
      }
      if (lVar7 != 0) {
                    /* try { // try from 021ca1f0 to 021ca213 has its CatchHandler @ 021ca884 */
        core::ptr::drop_in_place<std::io::error::Error>(lVar7);
      }
      <std::path::[16]::std::path::Path>::_join(&local_f0,uVar12,uStack_158,&DAT_01e6976a,0xb);
                    /* try { // try from 021ca214 to 021ca22f has its CatchHandler @ 021ca7cc */
      <std::path::[16]::std::path::Path>::_join(&local_b0,uVar12,uStack_158,&DAT_01e69847,0xd);
      pcVar10 = local_a8;
      pcVar2 = local_e8;
                    /* try { // try from 021ca238 to 021ca243 has its CatchHandler @ 021ca7a8 */
      iVar6 = std::sys::fs::rename(local_e8,(char *)local_e0);
      if (local_b0 != (long *)0x0) {
        __rustc::__rust_dealloc(pcVar10,local_b0,1);
      }
      if (local_f0 != 0) {
        __rustc::__rust_dealloc(pcVar2,local_f0,1);
      }
      if (iVar6 != 0) {
                    /* try { // try from 021ca274 to 021ca347 has its CatchHandler @ 021ca884 */
        core::ptr::drop_in_place<std::io::error::Error>(iVar6);
      }
    }
    if (param_3[2] != 0) {
      append(&DAT_01e6976a,0xb,param_3[1]);
    }
    auVar14 = <std::time::[5]::std::time::SystemTime>::now();
    local_f0 = auVar14._0_8_;
    local_e8 = (char *)CONCAT44(local_e8._4_4_,auVar14._8_4_);
    <std::time::[5]::std::time::SystemTime>::duration_since(&local_b0,&local_f0,0,0);
    if (((ulong)local_b0 & 1) == 0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_a8;
      local_e8 = SUB168(auVar1 * ZEXT816(1000),8);
      uVar8 = ((ulong)local_a0 & 0xffffffff) / 1000000;
      local_f0 = (long)local_a8 * 1000 + uVar8;
      if (CARRY8((long)local_a8 * 1000,uVar8)) {
        local_e8 = local_e8 + 1;
      }
    }
    else {
      local_f0 = 0;
      local_e8 = (char *)0x0;
    }
    local_a8 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_a0 = (code *)&local_f0;
    local_98 = (code *)PTR_fmt_02491548;
    local_b0 = param_2;
    alloc::fmt::format::format_inner(&local_138,&DAT_001e0e7b,&local_b0);
                    /* try { // try from 021ca34c to 021ca35b has its CatchHandler @ 021ca7f8 */
    lVar7 = std::fs::write::inner(uVar11,uStack_140,local_130,uStack_128);
    if (local_138 != 0) {
      __rustc::__rust_dealloc(local_130,local_138,1);
    }
    if (lVar7 != 0) {
                    /* try { // try from 021ca378 to 021ca37f has its CatchHandler @ 021ca884 */
      core::ptr::drop_in_place<std::io::error::Error>(lVar7);
    }
  }
  local_120 = 0;
  local_110 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar11 = 7;
  puVar9 = (undefined4 *)__rustc::__rust_alloc(7,1);
  if (puVar9 != (undefined4 *)0x0) {
    local_b0._0_2_ = CONCAT11((char)iVar5,1);
    *(undefined4 *)((long)puVar9 + 3) = 0x6e61656c;
    *puVar9 = 0x6c636e75;
    local_c8 = 7;
    local_b8 = (code *)&DAT_00000007;
                    /* try { // try from 021ca3d4 to 021ca3e7 has its CatchHandler @ 021ca844 */
    local_c0 = puVar9;
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert
              (&local_f0,&local_120,&local_c8,&local_b0);
    if (local_f0._0_1_ != (code)0x6) {
                    /* try { // try from 021ca3f4 to 021ca3fb has its CatchHandler @ 021ca87c */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_f0);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar11 = 4;
    puVar9 = (undefined4 *)__rustc::__rust_alloc(4,1);
    if (puVar9 != (undefined4 *)0x0) {
      local_c8 = 4;
      *puVar9 = 0x6c696174;
      local_b8 = (code *)&DAT_00000004;
      local_c0 = puVar9;
      if ((long)pcVar13 < 0) {
        uVar11 = 0;
LAB_021ca438:
                    /* try { // try from 021ca438 to 021ca443 has its CatchHandler @ 021ca8c4 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar11,pcVar13);
      }
      if (pcVar13 == (code *)0x0) {
        pcVar10 = (code *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar11 = 1;
        pcVar10 = (code *)__rustc::__rust_alloc(pcVar13,1);
        if (pcVar10 == (code *)0x0) goto LAB_021ca438;
        memcpy(pcVar10,local_178,(size_t)pcVar13);
      }
      local_b0 = (long *)CONCAT71(local_b0._1_7_,3);
                    /* try { // try from 021ca48c to 021ca49f has its CatchHandler @ 021ca7f4 */
      local_a8 = pcVar13;
      local_a0 = pcVar10;
      local_98 = pcVar13;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (&local_f0,&local_120,&local_c8,&local_b0);
      if (local_f0._0_1_ != (code)0x6) {
                    /* try { // try from 021ca4ac to 021ca4b3 has its CatchHandler @ 021ca87c */
        core::ptr::drop_in_place<serde_json::value::Value>(&local_f0);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar11 = 6;
      puVar9 = (undefined4 *)__rustc::__rust_alloc(6,1);
      if (puVar9 != (undefined4 *)0x0) {
        *(undefined2 *)(puVar9 + 1) = 0x7269;
        *puVar9 = 0x44676f6c;
        local_108 = 6;
        local_f8 = 6;
                    /* try { // try from 021ca4f4 to 021ca503 has its CatchHandler @ 021ca7e4 */
        local_100 = puVar9;
        <alloc::string::alloc::string::String>::from_utf8_lossy(&local_c8,uVar12,uStack_158);
        pcVar13 = local_b8;
        puVar9 = local_c0;
        if ((long)local_b8 < 0) {
          uVar12 = 0;
LAB_021ca510:
                    /* try { // try from 021ca510 to 021ca51b has its CatchHandler @ 021ca890 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(uVar12,pcVar13);
        }
        if (local_b8 == (code *)0x0) {
          pcVar10 = (code *)0x1;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar12 = 1;
          pcVar10 = (code *)__rustc::__rust_alloc(pcVar13,1);
          if (pcVar10 == (code *)0x0) goto LAB_021ca510;
          memcpy(pcVar10,puVar9,(size_t)pcVar13);
        }
        local_a8 = pcVar13;
        local_b0 = (long *)CONCAT71(local_b0._1_7_,3);
        local_98 = pcVar13;
                    /* try { // try from 021ca564 to 021ca577 has its CatchHandler @ 021ca764 */
        local_a0 = pcVar10;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (&local_f0,&local_120,&local_108,&local_b0);
        if (local_f0._0_1_ != (code)0x6) {
                    /* try { // try from 021ca584 to 021ca58b has its CatchHandler @ 021ca758 */
          core::ptr::drop_in_place<serde_json::value::Value>(&local_f0);
        }
        if (0 < local_c8) {
          __rustc::__rust_dealloc(puVar9,local_c8,1);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar11 = 7;
        puVar9 = (undefined4 *)__rustc::__rust_alloc(7,1);
        if (puVar9 != (undefined4 *)0x0) {
          *(undefined4 *)((long)puVar9 + 3) = 0x624d7469;
          *puVar9 = 0x696d696c;
          local_c8 = 7;
          local_b8 = (code *)&DAT_00000007;
          local_b0 = (long *)CONCAT71(local_b0._1_7_,2);
          local_a0 = LIMIT_MB;
          if (LIMIT_MB < &DAT_00000009) {
            local_a0 = (code *)&DAT_00000008;
          }
          local_a8 = (code *)0x0;
                    /* try { // try from 021ca604 to 021ca617 has its CatchHandler @ 021ca760 */
          local_c0 = puVar9;
          alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                    (&local_f0,&local_120,&local_c8,&local_b0);
          if (local_f0._0_1_ != (code)0x6) {
                    /* try { // try from 021ca624 to 021ca62b has its CatchHandler @ 021ca87c */
            core::ptr::drop_in_place<serde_json::value::Value>(&local_f0);
          }
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar11 = 7;
          puVar9 = (undefined4 *)__rustc::__rust_alloc(7,1);
          if (puVar9 != (undefined4 *)0x0) {
            *(undefined4 *)((long)puVar9 + 3) = 0x64656c62;
            *puVar9 = 0x62616e65;
            local_c8 = 7;
            local_b8 = (code *)0x7;
            local_b0._0_2_ = CONCAT11(LOG_ENABLED != '\0',1);
                    /* try { // try from 021ca684 to 021ca697 has its CatchHandler @ 021ca75c */
            local_c0 = puVar9;
            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                      (&local_f0,&local_120,&local_c8,&local_b0);
            if (local_f0._0_1_ != (code)0x6) {
                    /* try { // try from 021ca6a4 to 021ca753 has its CatchHandler @ 021ca87c */
              core::ptr::drop_in_place<serde_json::value::Value>(&local_f0);
            }
            *(undefined8 *)(param_1 + 0x10) = uStack_118;
            *(undefined8 *)(param_1 + 8) = local_120;
            *(undefined8 *)(param_1 + 0x18) = local_110;
            *param_1 = 5;
            if (local_180 != 0) {
              __rustc::__rust_dealloc(local_178,local_180,1);
            }
            if (local_150 != 0) {
              __rustc::__rust_dealloc(local_148,local_150,1);
            }
            if (local_168 != 0) {
              __rustc::__rust_dealloc(local_160,local_168,1);
            }
            if (*param_3 != 0) {
              __rustc::__rust_dealloc(param_3[1],*param_3,1);
            }
            if (*param_2 != 0) {
              __rustc::__rust_dealloc(param_2[1],*param_2,1);
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar11);
}


/* diag_info @ 021cb8ec size=1592 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_info */

void __rustcall umiguri_lib::diag::diag_info(undefined1 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  void *__src;
  size_t sVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 *puStack_d0;
  undefined8 local_c8;
  long local_c0;
  void *local_b8;
  size_t sStack_b0;
  char local_a8 [32];
  long local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined6 uStack_6e;
  size_t local_68;
  undefined4 *puStack_60;
  size_t local_58;
  
  local_f0 = 0;
  local_e0 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar6 = 4;
  puVar4 = (undefined4 *)__rustc::__rust_alloc(4,1);
  if (puVar4 != (undefined4 *)0x0) {
    local_d8 = 4;
    *puVar4 = 0x746f6f72;
    local_c8 = 4;
                    /* try { // try from 021cb948 to 021cb94f has its CatchHandler @ 021cbfec */
    puStack_d0 = puVar4;
    paths::data_root(&local_88);
    puVar5 = local_80;
                    /* try { // try from 021cb954 to 021cb95f has its CatchHandler @ 021cbfdc */
    <alloc::string::alloc::string::String>::from_utf8_lossy(&local_c0,local_80,local_78);
    sVar3 = sStack_b0;
    __src = local_b8;
    if ((long)sStack_b0 < 0) {
      uVar6 = 0;
LAB_021cb96c:
                    /* try { // try from 021cb96c to 021cb977 has its CatchHandler @ 021cc02c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar6,sVar3);
    }
    if (sStack_b0 == 0) {
      puStack_60 = (undefined4 *)0x1;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar6 = 1;
      puStack_60 = (undefined4 *)__rustc::__rust_alloc(sVar3,1);
      if (puStack_60 == (undefined4 *)0x0) goto LAB_021cb96c;
      memcpy(puStack_60,__src,sVar3);
    }
    local_68 = sVar3;
    local_70 = 3;
    local_58 = sVar3;
                    /* try { // try from 021cb9c0 to 021cb9d3 has its CatchHandler @ 021cbfd4 */
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert(local_a8,&local_f0,&local_d8,&local_70);
    if (local_a8[0] != '\x06') {
                    /* try { // try from 021cb9e0 to 021cb9e7 has its CatchHandler @ 021cbf94 */
      core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
    }
    if (0 < local_c0) {
      __rustc::__rust_dealloc(__src,local_c0,1);
    }
    if (local_88 != 0) {
      __rustc::__rust_dealloc(puVar5,local_88,1);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar6 = 6;
    puVar4 = (undefined4 *)__rustc::__rust_alloc(6,1);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar4 + 1) = 0x7269;
      *puVar4 = 0x44676f6c;
      local_d8 = 6;
      local_c8 = 6;
                    /* try { // try from 021cba50 to 021cba57 has its CatchHandler @ 021cbfc4 */
      puStack_d0 = puVar4;
      paths::data_root(&local_70);
      sVar3 = local_68;
                    /* try { // try from 021cba5c to 021cba73 has its CatchHandler @ 021cbfa8 */
      <std::path::[16]::std::path::Path>::_join(&local_88,local_68,puStack_60,"logs",4);
      lVar1 = CONCAT62(uStack_6e,CONCAT11(uStack_6f,local_70));
      if (lVar1 != 0) {
        __rustc::__rust_dealloc(sVar3,lVar1,1);
      }
      puVar5 = local_80;
                    /* try { // try from 021cba8c to 021cba97 has its CatchHandler @ 021cbf98 */
      <alloc::string::alloc::string::String>::from_utf8_lossy(&local_c0,local_80,local_78);
      if ((long)sStack_b0 < 0) {
        uVar6 = 0;
LAB_021cbaa4:
                    /* try { // try from 021cbaa4 to 021cbaaf has its CatchHandler @ 021cc004 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar6,sStack_b0);
      }
      if (sStack_b0 == 0) {
        puVar4 = (undefined4 *)0x1;
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar6 = 1;
        puVar4 = (undefined4 *)__rustc::__rust_alloc(sStack_b0,1);
        if (puVar4 == (undefined4 *)0x0) goto LAB_021cbaa4;
        memcpy(puVar4,local_b8,sStack_b0);
      }
      local_68 = sStack_b0;
      local_70 = 3;
      local_58 = sStack_b0;
                    /* try { // try from 021cbaf8 to 021cbb0b has its CatchHandler @ 021cbf8c */
      puStack_60 = puVar4;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (local_a8,&local_f0,&local_d8,&local_70);
      if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbb18 to 021cbb1f has its CatchHandler @ 021cbf40 */
        core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
      }
      if (0 < local_c0) {
        __rustc::__rust_dealloc(local_b8,local_c0,1);
      }
      if (local_88 != 0) {
        __rustc::__rust_dealloc(puVar5,local_88,1);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar6 = 7;
      puVar5 = (undefined8 *)__rustc::__rust_alloc(7,1);
      if (puVar5 != (undefined8 *)0x0) {
        *(undefined4 *)((long)puVar5 + 3) = 0x6e6f6973;
        *(undefined4 *)puVar5 = 0x73726576;
        local_88 = 7;
        local_78 = 7;
        local_80 = puVar5;
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        puVar4 = (undefined4 *)__rustc::__rust_alloc(5,1);
        if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 021cbf00 to 021cbf0b has its CatchHandler @ 021cbf7c */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,5);
        }
        *(undefined1 *)(puVar4 + 1) = 0x34;
        local_70 = 3;
        *puVar4 = 0x2e302e32;
        local_68 = 5;
        local_58 = 5;
                    /* try { // try from 021cbbc8 to 021cbbdb has its CatchHandler @ 021cbf78 */
        puStack_60 = puVar4;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (local_a8,&local_f0,&local_88,&local_70);
        if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbbe8 to 021cbbef has its CatchHandler @ 021cbffc */
          core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar6 = 7;
        puVar5 = (undefined8 *)__rustc::__rust_alloc(7,1);
        if (puVar5 != (undefined8 *)0x0) {
          *(undefined4 *)((long)puVar5 + 3) = 0x656c6966;
          *(undefined4 *)puVar5 = 0x666f7270;
          local_88 = 7;
          local_78 = 7;
          local_80 = puVar5;
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          puVar4 = (undefined4 *)__rustc::__rust_alloc(7,1);
          if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 021cbf10 to 021cbf1b has its CatchHandler @ 021cbf74 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,7);
          }
          *(undefined4 *)((long)puVar4 + 3) = 0x65736165;
          local_70 = 3;
          *puVar4 = 0x656c6572;
          local_68 = 7;
          local_58 = 7;
                    /* try { // try from 021cbc70 to 021cbc83 has its CatchHandler @ 021cbf70 */
          puStack_60 = puVar4;
          alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                    (local_a8,&local_f0,&local_88,&local_70);
          if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbc90 to 021cbc97 has its CatchHandler @ 021cbffc */
            core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
          }
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar6 = 4;
          puVar5 = (undefined8 *)__rustc::__rust_alloc(4,1);
          if (puVar5 != (undefined8 *)0x0) {
            local_88 = 4;
            *(undefined4 *)puVar5 = 0x68637261;
            local_78 = 4;
            local_80 = puVar5;
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            puVar4 = (undefined4 *)__rustc::__rust_alloc(7,1);
            if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 021cbf20 to 021cbf2b has its CatchHandler @ 021cbf64 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(1,7);
            }
            *(undefined4 *)((long)puVar4 + 3) = 0x34366863;
            local_70 = 3;
            *puVar4 = 0x63726161;
            local_68 = 7;
            local_58 = 7;
                    /* try { // try from 021cbd0c to 021cbd1f has its CatchHandler @ 021cbf60 */
            puStack_60 = puVar4;
            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                      (local_a8,&local_f0,&local_88,&local_70);
            if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbd2c to 021cbd33 has its CatchHandler @ 021cbffc */
              core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
            }
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            uVar6 = 2;
            puVar5 = (undefined8 *)__rustc::__rust_alloc(2,1);
            if (puVar5 != (undefined8 *)0x0) {
              *(undefined2 *)puVar5 = 0x736f;
              local_88 = 2;
              local_78 = 2;
              local_80 = puVar5;
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              puVar4 = (undefined4 *)__rustc::__rust_alloc(7,1);
              if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 021cbf30 to 021cbf3b has its CatchHandler @ 021cbf50 */
                    /* WARNING: Subroutine does not return */
                alloc::raw_vec::handle_error(1,7);
              }
              *(undefined4 *)((long)puVar4 + 3) = 0x64696f72;
              local_70 = 3;
              *puVar4 = 0x72646e61;
              local_68 = 7;
              local_58 = 7;
                    /* try { // try from 021cbda4 to 021cbdb7 has its CatchHandler @ 021cbf4c */
              puStack_60 = puVar4;
              alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                        (local_a8,&local_f0,&local_88,&local_70);
              if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbdc4 to 021cbdcb has its CatchHandler @ 021cbffc */
                core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
              }
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              uVar6 = 10;
              puVar5 = (undefined8 *)__rustc::__rust_alloc(10,1);
              uVar2 = DAT_01e6992a;
              if (puVar5 != (undefined8 *)0x0) {
                *(undefined2 *)(puVar5 + 1) = 0x646c;
                local_88 = 10;
                *puVar5 = uVar2;
                local_78 = 10;
                local_70 = 1;
                uStack_6f = 0;
                    /* try { // try from 021cbe10 to 021cbe23 has its CatchHandler @ 021cbf48 */
                local_80 = puVar5;
                alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                          (local_a8,&local_f0,&local_88,&local_70);
                if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbe30 to 021cbe37 has its CatchHandler @ 021cbffc */
                  core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
                }
                __rustc::__rust_no_alloc_shim_is_unstable_v2();
                uVar6 = 10;
                puVar5 = (undefined8 *)__rustc::__rust_alloc(10,1);
                uVar2 = DAT_01e69934;
                if (puVar5 != (undefined8 *)0x0) {
                  *(undefined2 *)(puVar5 + 1) = 0x624d;
                  local_88 = 10;
                  *puVar5 = uVar2;
                  local_78 = 10;
                  local_70 = 2;
                  puStack_60 = (undefined4 *)LIMIT_MB;
                  if (LIMIT_MB < 9) {
                    puStack_60 = (undefined4 *)0x8;
                  }
                  local_68 = 0;
                    /* try { // try from 021cbe94 to 021cbea7 has its CatchHandler @ 021cbf44 */
                  local_80 = puVar5;
                  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                            (local_a8,&local_f0,&local_88,&local_70);
                  if (local_a8[0] != '\x06') {
                    /* try { // try from 021cbeb4 to 021cbefb has its CatchHandler @ 021cbffc */
                    core::ptr::drop_in_place<serde_json::value::Value>(local_a8);
                  }
                  *(undefined8 *)(param_1 + 0x10) = uStack_e8;
                  *(undefined8 *)(param_1 + 8) = local_f0;
                  *(undefined8 *)(param_1 + 0x18) = local_e0;
                  *param_1 = 5;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar6);
}


/* handshake @ 020cb514 size=5824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::handshake::handshake */

void __rustcall umiguri_lib::handshake::handshake(undefined1 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined2 local_1c8 [16];
  undefined2 local_1a8 [16];
  undefined8 local_188;
  undefined2 *puStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 *puStack_168;
  undefined4 *local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 *puStack_148;
  undefined4 *local_140;
  undefined8 local_138;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined2 *puStack_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  char local_c8 [8];
  undefined8 local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  undefined1 uStack_99;
  undefined7 uStack_98;
  undefined8 local_91;
  
  local_1e0 = 0;
  local_1d0 = 0;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar10 = 1;
  puVar6 = (undefined4 *)__rustc::__rust_alloc(1,1);
  if (puVar6 == (undefined4 *)0x0) {
LAB_020ccac4:
                    /* try { // try from 020ccac4 to 020ccacf has its CatchHandler @ 020cce1c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,uVar10);
  }
  *(undefined1 *)puVar6 = 0x4f;
  local_e0 = 1;
  local_d0 = 1;
  local_170 = 0;
  local_160 = (undefined4 *)0x0;
  puStack_d8 = (undefined8 *)puVar6;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar10 = 2;
  puVar7 = (undefined8 *)__rustc::__rust_alloc(2,1);
  if (puVar7 != (undefined8 *)0x0) {
    *(undefined2 *)puVar7 = 0x7463;
    local_150 = 2;
    local_140 = (undefined4 *)0x2;
    puStack_148 = puVar7;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puStack_b8 = (undefined8 *)__rustc::__rust_alloc(7,1);
    if (puStack_b8 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb34 to 020ccb3f has its CatchHandler @ 020ccd7c */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,7);
    }
    *(undefined4 *)((long)puStack_b8 + 3) = 0x69525547;
    local_c8[0] = '\x03';
    *(undefined4 *)puStack_b8 = 0x47694d55;
    local_c0 = 7;
    local_b0 = 7;
                    /* try { // try from 020cb5e8 to 020cb5fb has its CatchHandler @ 020ccd78 */
    alloc::collections::btree::map::BTreeMap<K,V,A>::insert
              (&local_100,&local_170,&local_150,local_c8);
    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb608 to 020cb60f has its CatchHandler @ 020ccde4 */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar10 = 1;
    puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
    if (puVar7 != (undefined8 *)0x0) {
      *(undefined1 *)puVar7 = 0x42;
      local_150 = 1;
      local_140 = (undefined4 *)0x1;
      local_c8[0] = '\x02';
      puStack_b8 = _UNK_001edbe8;
      local_c0 = _s__001edbe0;
                    /* try { // try from 020cb654 to 020cb667 has its CatchHandler @ 020ccd74 */
      puStack_148 = puVar7;
      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                (&local_100,&local_170,&local_150,local_c8);
      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb674 to 020cb67b has its CatchHandler @ 020ccde4 */
        core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar10 = 2;
      puVar7 = (undefined8 *)__rustc::__rust_alloc(2,1);
      if (puVar7 != (undefined8 *)0x0) {
        local_150 = 2;
        *(undefined2 *)puVar7 = 0x3970;
        local_140 = (undefined4 *)0x2;
        local_c8[0] = '\x02';
        puStack_b8 = (undefined8 *)_UNK_001ece78;
        local_c0 = _s__001ece70;
                    /* try { // try from 020cb6b4 to 020cb6c7 has its CatchHandler @ 020ccd70 */
        puStack_148 = puVar7;
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (&local_100,&local_170,&local_150,local_c8);
        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb6d4 to 020cb6db has its CatchHandler @ 020ccde4 */
          core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
        }
        local_c8[0] = '\x05';
        puStack_b8 = puStack_168;
        local_c0 = local_170;
        local_b0 = local_160;
                    /* try { // try from 020cb6f4 to 020cb707 has its CatchHandler @ 020ccd6c */
        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                  (&local_100,&local_1e0,&local_e0,local_c8);
        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb714 to 020cb71b has its CatchHandler @ 020cce1c */
          core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
        }
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar10 = 1;
        puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
        if (puVar7 != (undefined8 *)0x0) {
          local_c0 = 0;
          puStack_b8 = (undefined8 *)0x0;
          *(undefined1 *)puVar7 = 0x49;
          local_150 = 1;
          local_140 = (undefined4 *)0x1;
          local_c8[0] = '\x02';
                    /* try { // try from 020cb754 to 020cb767 has its CatchHandler @ 020ccd68 */
          puStack_148 = puVar7;
          alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                    (&local_100,&local_1e0,&local_150,local_c8);
          if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb774 to 020cb77b has its CatchHandler @ 020cce1c */
            core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
          }
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar10 = 1;
          puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
          if (puVar7 != (undefined8 *)0x0) {
            *(undefined1 *)puVar7 = 0x52;
            local_150 = 1;
            local_140 = (undefined4 *)0x1;
            local_c8[0] = '\x02';
            puStack_b8 = _UNK_001edbf8;
            local_c0 = _DAT_001edbf0;
                    /* try { // try from 020cb7bc to 020cb7cf has its CatchHandler @ 020ccd64 */
            puStack_148 = puVar7;
            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                      (&local_100,&local_1e0,&local_150,local_c8);
            if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb7dc to 020cb7e3 has its CatchHandler @ 020cce1c */
              core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
            }
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            uVar10 = 1;
            puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
            if (puVar7 != (undefined8 *)0x0) {
              *(undefined1 *)puVar7 = 0x6a;
              puVar9 = _UNK_001ebdb8;
              uVar3 = _DAT_001ebdb0;
              local_150 = 1;
              local_140 = (undefined4 *)0x1;
              local_c8[0] = '\x02';
              puStack_b8 = _UNK_001ebdb8;
              local_c0 = _DAT_001ebdb0;
                    /* try { // try from 020cb828 to 020cb83b has its CatchHandler @ 020ccd60 */
              puStack_148 = puVar7;
              alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                        (&local_100,&local_1e0,&local_150,local_c8);
              if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb848 to 020cb84f has its CatchHandler @ 020cce1c */
                core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
              }
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              uVar10 = 1;
              puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
              if (puVar7 != (undefined8 *)0x0) {
                *(undefined1 *)puVar7 = 0x4d;
                local_150 = 1;
                local_140 = (undefined4 *)0x1;
                local_c8[0] = '\x02';
                puStack_b8 = _UNK_001ec1c8;
                local_c0 = _DAT_001ec1c0;
                    /* try { // try from 020cb890 to 020cb8a3 has its CatchHandler @ 020ccd5c */
                puStack_148 = puVar7;
                alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                          (&local_100,&local_1e0,&local_150,local_c8);
                if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb8b0 to 020cb8b7 has its CatchHandler @ 020cce1c */
                  core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                }
                __rustc::__rust_no_alloc_shim_is_unstable_v2();
                uVar10 = 1;
                puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                if (puVar7 != (undefined8 *)0x0) {
                  local_c0 = 0;
                  puStack_b8 = (undefined8 *)0x0;
                  *(undefined1 *)puVar7 = 0x4c;
                  local_150 = 1;
                  local_140 = (undefined4 *)0x1;
                  local_c8[0] = '\x02';
                    /* try { // try from 020cb8f0 to 020cb903 has its CatchHandler @ 020ccd58 */
                  puStack_148 = puVar7;
                  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                            (&local_100,&local_1e0,&local_150,local_c8);
                  if ((char)local_100 != '\x06') {
                    /* try { // try from 020cb910 to 020cb96b has its CatchHandler @ 020cce1c */
                    core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                  }
                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                  uVar10 = 1;
                  puVar8 = (undefined2 *)__rustc::__rust_alloc(1,1);
                  if (puVar8 != (undefined2 *)0x0) {
                    local_100 = 1;
                    *(undefined1 *)puVar8 = 0x55;
                    local_f0 = 1;
                    local_1c8[0] = 1;
                    puStack_f8 = puVar8;
                    alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                              (local_c8,&local_1e0,&local_100,local_1c8);
                    if (local_c8[0] != '\x06') {
                      core::ptr::drop_in_place<serde_json::value::Value>(local_c8);
                    }
                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                    uVar10 = 1;
                    puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                    if (puVar7 != (undefined8 *)0x0) {
                      *(undefined1 *)puVar7 = 0x50;
                      local_150 = 1;
                      local_140 = (undefined4 *)0x1;
                      puStack_148 = puVar7;
                      __rustc::__rust_no_alloc_shim_is_unstable_v2();
                      puVar7 = (undefined8 *)__rustc::__rust_alloc(0x11,1);
                      uVar1 = _UNK_00e9736d;
                      uVar5 = _DAT_00e97365;
                      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb44 to 020ccb4f has its CatchHandler @ 020ccd50 */
                    /* WARNING: Subroutine does not return */
                        alloc::raw_vec::handle_error(1,0x11);
                      }
                      *(undefined1 *)(puVar7 + 2) = 0x30;
                      local_c8[0] = '\x03';
                      puVar7[1] = uVar1;
                      *puVar7 = uVar5;
                      local_c0 = 0x11;
                      local_b0 = 0x11;
                    /* try { // try from 020cb9e0 to 020cb9f3 has its CatchHandler @ 020ccd4c */
                      puStack_b8 = puVar7;
                      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                (&local_100,&local_1e0,&local_150,local_c8);
                      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cba00 to 020cba07 has its CatchHandler @ 020cce1c */
                        core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                      }
                      __rustc::__rust_no_alloc_shim_is_unstable_v2();
                      uVar10 = 1;
                      puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                      if (puVar7 != (undefined8 *)0x0) {
                        *(undefined1 *)puVar7 = 0x47;
                        local_150 = 1;
                        local_140 = (undefined4 *)0x1;
                        puStack_148 = puVar7;
                        __rustc::__rust_no_alloc_shim_is_unstable_v2();
                        puVar7 = (undefined8 *)__rustc::__rust_alloc(0x11,1);
                        if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb54 to 020ccb5f has its CatchHandler @ 020ccd44 */
                    /* WARNING: Subroutine does not return */
                          alloc::raw_vec::handle_error(1,0x11);
                        }
                        *(undefined1 *)(puVar7 + 2) = 0x30;
                        puVar7[1] = uVar1;
                        *puVar7 = uVar5;
                        local_c8[0] = '\x03';
                        local_c0 = 0x11;
                        local_b0 = 0x11;
                    /* try { // try from 020cba70 to 020cba83 has its CatchHandler @ 020ccd40 */
                        puStack_b8 = puVar7;
                        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                  (&local_100,&local_1e0,&local_150,local_c8);
                        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cba90 to 020cba97 has its CatchHandler @ 020cce1c */
                          core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                        }
                        __rustc::__rust_no_alloc_shim_is_unstable_v2();
                        uVar10 = 1;
                        puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                        if (puVar7 != (undefined8 *)0x0) {
                          local_c0 = 0;
                          puStack_b8 = (undefined8 *)0x0;
                          *(undefined1 *)puVar7 = 0x59;
                          local_150 = 1;
                          local_140 = (undefined4 *)0x1;
                          local_c8[0] = '\x02';
                    /* try { // try from 020cbad0 to 020cbae3 has its CatchHandler @ 020ccd3c */
                          puStack_148 = puVar7;
                          alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                    (&local_100,&local_1e0,&local_150,local_c8);
                          if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbaf0 to 020cbaf7 has its CatchHandler @ 020cce1c */
                            core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                          }
                          __rustc::__rust_no_alloc_shim_is_unstable_v2();
                          uVar10 = 2;
                          puVar7 = (undefined8 *)__rustc::__rust_alloc(2,1);
                          if (puVar7 != (undefined8 *)0x0) {
                            *(undefined2 *)puVar7 = 0x6566;
                            local_150 = 2;
                            local_140 = (undefined4 *)0x2;
                            puStack_148 = puVar7;
                            __rustc::__rust_no_alloc_shim_is_unstable_v2();
                            puVar7 = (undefined8 *)__rustc::__rust_alloc(0x26,1);
                            uVar5 = _DAT_00e97386;
                            uVar10 = _DAT_00e97376;
                            if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb64 to 020ccb6f has its CatchHandler @ 020ccd38 */
                    /* WARNING: Subroutine does not return */
                              alloc::raw_vec::handle_error(1,0x26);
                            }
                            uVar1 = CONCAT26((undefined2)DAT_00e97394,_UNK_00e9738e);
                            uVar2 = CONCAT62(DAT_00e97394._2_6_,(undefined2)DAT_00e97394);
                            local_c8[0] = '\x03';
                            puVar7[1] = _UNK_00e9737e;
                            *puVar7 = uVar10;
                            puVar7[3] = uVar1;
                            puVar7[2] = uVar5;
                            *(undefined8 *)((long)puVar7 + 0x1e) = uVar2;
                            local_c0 = 0x26;
                            local_b0 = 0x26;
                    /* try { // try from 020cbb68 to 020cbb7b has its CatchHandler @ 020ccd34 */
                            puStack_b8 = puVar7;
                            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                      (&local_100,&local_1e0,&local_150,local_c8);
                            if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbb88 to 020cbb8f has its CatchHandler @ 020cce1c */
                              core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                            }
                            __rustc::__rust_no_alloc_shim_is_unstable_v2();
                            uVar10 = 2;
                            puVar7 = (undefined8 *)__rustc::__rust_alloc(2,1);
                            if (puVar7 != (undefined8 *)0x0) {
                              *(undefined2 *)puVar7 = 0x3449;
                              local_150 = 2;
                              local_140 = (undefined4 *)0x2;
                              puStack_148 = puVar7;
                              __rustc::__rust_no_alloc_shim_is_unstable_v2();
                              puVar7 = (undefined8 *)__rustc::__rust_alloc(5,1);
                              if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb74 to 020ccb7f has its CatchHandler @ 020ccd30 */
                    /* WARNING: Subroutine does not return */
                                alloc::raw_vec::handle_error(1,5);
                              }
                              *(undefined1 *)((long)puVar7 + 4) = 0x50;
                              local_c8[0] = '\x03';
                              *(undefined4 *)puVar7 = 0x4a2d616a;
                              local_c0 = 5;
                              local_b0 = 5;
                    /* try { // try from 020cbbfc to 020cbc0f has its CatchHandler @ 020ccd2c */
                              puStack_b8 = puVar7;
                              alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                        (&local_100,&local_1e0,&local_150,local_c8);
                              if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbc1c to 020cbc23 has its CatchHandler @ 020cce1c */
                                core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                              }
                              __rustc::__rust_no_alloc_shim_is_unstable_v2();
                              uVar10 = 2;
                              puVar7 = (undefined8 *)__rustc::__rust_alloc(2,1);
                              if (puVar7 != (undefined8 *)0x0) {
                                local_150 = 2;
                                *(undefined2 *)puVar7 = 0x6d61;
                                local_140 = (undefined4 *)0x2;
                                local_c8[0] = '\x02';
                                local_c0 = 0;
                                puStack_b8 = (undefined8 *)0x0;
                    /* try { // try from 020cbc54 to 020cbc67 has its CatchHandler @ 020ccd28 */
                                puStack_148 = puVar7;
                                alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                          (&local_100,&local_1e0,&local_150,local_c8);
                                if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbc74 to 020cbcd7 has its CatchHandler @ 020cce1c */
                                  core::ptr::drop_in_place<serde_json::value::Value>(&local_100);
                                }
                                __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                uVar10 = 1;
                                puVar8 = (undefined2 *)__rustc::__rust_alloc(1,1);
                                if (puVar8 != (undefined2 *)0x0) {
                                  *(undefined1 *)puVar8 = 0x57;
                                  local_100 = 1;
                                  local_f0 = 1;
                                  local_1a8[0] = 0x101;
                                  puStack_f8 = puVar8;
                                  alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                            (local_c8,&local_1e0,&local_100,local_1a8);
                                  if (local_c8[0] != '\x06') {
                                    core::ptr::drop_in_place<serde_json::value::Value>(local_c8);
                                  }
                                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                  uVar10 = 1;
                                  puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                                  if (puVar7 != (undefined8 *)0x0) {
                                    *(undefined1 *)puVar7 = 0x48;
                                    local_150 = 1;
                                    local_140 = (undefined4 *)0x1;
                                    local_c8[0] = '\x02';
                                    puStack_b8 = puVar9;
                                    local_c0 = uVar3;
                    /* try { // try from 020cbd14 to 020cbd27 has its CatchHandler @ 020ccd24 */
                                    puStack_148 = puVar7;
                                    alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                              (&local_100,&local_1e0,&local_150,local_c8);
                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbd34 to 020cbde3 has its CatchHandler @ 020cce1c */
                                      core::ptr::drop_in_place<serde_json::value::Value>(&local_100)
                                      ;
                                    }
                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                    uVar10 = 1;
                                    puVar8 = (undefined2 *)__rustc::__rust_alloc(1,1);
                                    if (puVar8 != (undefined2 *)0x0) {
                                      *(undefined1 *)puVar8 = 0x4a;
                                      local_100 = 1;
                                      local_f0 = 1;
                                      puStack_f8 = puVar8;
                                      alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                                (local_c8,&local_1e0,&local_100,local_1a8);
                                      if (local_c8[0] != '\x06') {
                                        core::ptr::drop_in_place<serde_json::value::Value>(local_c8)
                                        ;
                                      }
                                      __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                      uVar10 = 1;
                                      puVar8 = (undefined2 *)__rustc::__rust_alloc(1,1);
                                      if (puVar8 != (undefined2 *)0x0) {
                                        *(undefined1 *)puVar8 = 0x4b;
                                        local_100 = 1;
                                        local_f0 = 1;
                                        puStack_f8 = puVar8;
                                        alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                                  (local_c8,&local_1e0,&local_100,local_1a8);
                                        if (local_c8[0] != '\x06') {
                                          core::ptr::drop_in_place<serde_json::value::Value>
                                                    (local_c8);
                                        }
                                        __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                        uVar10 = 1;
                                        puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                                        if (puVar7 != (undefined8 *)0x0) {
                                          uVar10 = 1;
                                          *(undefined1 *)puVar7 = 0x5a;
                                          local_170 = 1;
                                          local_160 = (undefined4 *)0x1;
                                          local_150 = 0;
                                          local_140 = (undefined4 *)0x0;
                                          puStack_168 = puVar7;
                                          __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                          puVar8 = (undefined2 *)__rustc::__rust_alloc(1,1);
                                          if (puVar8 != (undefined2 *)0x0) {
                                            *(undefined1 *)puVar8 = 0x58;
                                            local_100 = 1;
                                            local_f0 = 1;
                    /* try { // try from 020cbe44 to 020cbfbb has its CatchHandler @ 020cce04 */
                                            puStack_f8 = puVar8;
                                            alloc::collections::btree::map::BTreeMap<K,V,A>::insert
                                                      (local_c8,&local_150,&local_100,local_1c8);
                                            if (local_c8[0] != '\x06') {
                                              core::ptr::drop_in_place<serde_json::value::Value>
                                                        (local_c8);
                                            }
                                            __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                            uVar10 = 2;
                                            puVar8 = (undefined2 *)__rustc::__rust_alloc(2,1);
                                            if (puVar8 != (undefined2 *)0x0) {
                                              *puVar8 = 0x3161;
                                              local_100 = 2;
                                              local_f0 = 2;
                                              puStack_f8 = puVar8;
                                              alloc::collections::btree::map::BTreeMap<K,V,A>::
                                              insert(local_c8,&local_150,&local_100,local_1c8);
                                              if (local_c8[0] != '\x06') {
                                                core::ptr::drop_in_place<serde_json::value::Value>
                                                          (local_c8);
                                              }
                                              __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                              uVar10 = 2;
                                              puVar8 = (undefined2 *)__rustc::__rust_alloc(2,1);
                                              if (puVar8 != (undefined2 *)0x0) {
                                                *puVar8 = 0x3164;
                                                local_100 = 2;
                                                local_f0 = 2;
                                                puStack_f8 = puVar8;
                                                alloc::collections::btree::map::BTreeMap<K,V,A>::
                                                insert(local_c8,&local_150,&local_100,local_1c8);
                                                if (local_c8[0] != '\x06') {
                                                  core::ptr::drop_in_place<serde_json::value::Value>
                                                            (local_c8);
                                                }
                                                __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                uVar10 = 2;
                                                puVar8 = (undefined2 *)__rustc::__rust_alloc(2,1);
                                                if (puVar8 != (undefined2 *)0x0) {
                                                  *puVar8 = 0x3174;
                                                  local_100 = 2;
                                                  local_f0 = 2;
                                                  puStack_f8 = puVar8;
                                                  alloc::collections::btree::map::BTreeMap<K,V,A>::
                                                  insert(local_c8,&local_150,&local_100,local_1c8);
                                                  if (local_c8[0] != '\x06') {
                                                    core::ptr::
                                                    drop_in_place<serde_json::value::Value>
                                                              (local_c8);
                                                  }
                                                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                  uVar10 = 2;
                                                  puVar8 = (undefined2 *)__rustc::__rust_alloc(2,1);
                                                  if (puVar8 != (undefined2 *)0x0) {
                                                    *puVar8 = 0x3173;
                                                    local_100 = 2;
                                                    local_f0 = 2;
                                                    puStack_f8 = puVar8;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(local_c8,&local_150,&local_100,
                                                             local_1c8);
                                                    if (local_c8[0] != '\x06') {
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (local_c8);
                                                    }
                                                    local_c8[0] = '\x05';
                                                    puStack_b8 = puStack_148;
                                                    local_c0 = local_150;
                                                    local_b0 = local_140;
                    /* try { // try from 020cbfd4 to 020cbfe7 has its CatchHandler @ 020ccd20 */
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_1e0,&local_170,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cbff4 to 020cbffb has its CatchHandler @ 020cce1c */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    uVar10 = 2;
                                                    puVar7 = (undefined8 *)
                                                             __rustc::__rust_alloc(2,1);
                                                    if (puVar7 != (undefined8 *)0x0) {
                                                      *(undefined2 *)puVar7 = 0x3175;
                                                      local_150 = 2;
                                                      local_140 = (undefined4 *)0x2;
                                                      puStack_148 = puVar7;
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      puVar7 = (undefined8 *)
                                                               __rustc::__rust_alloc(9,1);
                                                      uVar10 = DAT_00e9739c;
                                                      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb84 to 020ccb8f has its CatchHandler @ 020ccd1c */
                    /* WARNING: Subroutine does not return */
                                                        alloc::raw_vec::handle_error(1,9);
                                                      }
                                                      *(undefined1 *)(puVar7 + 1) = 0x30;
                                                      local_c8[0] = '\x03';
                                                      *puVar7 = uVar10;
                                                      local_c0 = 9;
                                                      local_b0 = 9;
                    /* try { // try from 020cc06c to 020cc07f has its CatchHandler @ 020ccd18 */
                                                      puStack_b8 = puVar7;
                                                      alloc::collections::btree::map::
                                                      BTreeMap<K,V,A>::insert
                                                                (&local_100,&local_1e0,&local_150,
                                                                 local_c8);
                                                      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc08c to 020cc0e7 has its CatchHandler @ 020cce1c */
                                                        core::ptr::
                                                        drop_in_place<serde_json::value::Value>
                                                                  (&local_100);
                                                      }
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      uVar10 = 2;
                                                      puVar8 = (undefined2 *)
                                                               __rustc::__rust_alloc(2,1);
                                                      if (puVar8 != (undefined2 *)0x0) {
                                                        *puVar8 = 0x3176;
                                                        local_100 = 2;
                                                        local_f0 = 2;
                                                        puStack_f8 = puVar8;
                                                        alloc::collections::btree::map::
                                                        BTreeMap<K,V,A>::insert
                                                                  (local_c8,&local_1e0,&local_100,
                                                                   local_1c8);
                                                        if (local_c8[0] != '\x06') {
                                                          core::ptr::
                                                          drop_in_place<serde_json::value::Value>
                                                                    (local_c8);
                                                        }
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        uVar10 = 2;
                                                        puVar6 = (undefined4 *)
                                                                 __rustc::__rust_alloc(2,1);
                                                        if (puVar6 != (undefined4 *)0x0) {
                                                          *(undefined2 *)puVar6 = 0x3168;
                                                          local_e0 = 2;
                                                          local_d0 = 2;
                                                          local_170 = 0;
                                                          local_160 = (undefined4 *)0x0;
                                                          puStack_d8 = (undefined8 *)puVar6;
                                                          __rustc::
                                                  __rust_no_alloc_shim_is_unstable_v2();
                                                  uVar10 = 1;
                                                  puVar7 = (undefined8 *)__rustc::__rust_alloc(1,1);
                                                  if (puVar7 != (undefined8 *)0x0) {
                                                    *(undefined1 *)puVar7 = 0x54;
                                                    local_150 = 1;
                                                    local_140 = (undefined4 *)0x1;
                                                    puStack_148 = puVar7;
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    puVar7 = (undefined8 *)
                                                             __rustc::__rust_alloc(10,1);
                                                    uVar10 = DAT_00e973a5;
                                                    if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccb94 to 020ccb9f has its CatchHandler @ 020ccd00 */
                    /* WARNING: Subroutine does not return */
                                                      alloc::raw_vec::handle_error(1,10);
                                                    }
                                                    *(undefined2 *)(puVar7 + 1) = 0x3932;
                                                    local_c8[0] = '\x03';
                                                    *puVar7 = uVar10;
                                                    local_c0 = 10;
                                                    local_b0 = 10;
                    /* try { // try from 020cc190 to 020cc1a3 has its CatchHandler @ 020cccfc */
                                                    puStack_b8 = puVar7;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_170,&local_150,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc1b0 to 020cc1b7 has its CatchHandler @ 020ccdf4 */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    uVar10 = 2;
                                                    puVar7 = (undefined8 *)
                                                             __rustc::__rust_alloc(2,1);
                                                    if (puVar7 != (undefined8 *)0x0) {
                                                      *(undefined2 *)puVar7 = 0x7272;
                                                      local_150 = 2;
                                                      local_140 = (undefined4 *)0x2;
                                                      puStack_148 = puVar7;
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      puVar7 = (undefined8 *)
                                                               __rustc::__rust_alloc(8,1);
                                                      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccba4 to 020ccbaf has its CatchHandler @ 020cccec */
                    /* WARNING: Subroutine does not return */
                                                        alloc::raw_vec::handle_error(1,8);
                                                      }
                                                      local_c8[0] = '\x03';
                                                      *puVar7 = 0x37353a34323a3130;
                                                      local_c0 = 8;
                                                      local_b0 = 8;
                    /* try { // try from 020cc224 to 020cc237 has its CatchHandler @ 020ccce8 */
                                                      puStack_b8 = puVar7;
                                                      alloc::collections::btree::map::
                                                      BTreeMap<K,V,A>::insert
                                                                (&local_100,&local_170,&local_150,
                                                                 local_c8);
                                                      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc244 to 020cc24b has its CatchHandler @ 020ccdf4 */
                                                        core::ptr::
                                                        drop_in_place<serde_json::value::Value>
                                                                  (&local_100);
                                                      }
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      uVar10 = 1;
                                                      puVar7 = (undefined8 *)
                                                               __rustc::__rust_alloc(1,1);
                                                      if (puVar7 != (undefined8 *)0x0) {
                                                        *(undefined1 *)puVar7 = 0x43;
                                                        local_150 = 1;
                                                        local_140 = (undefined4 *)0x1;
                                                        puStack_148 = puVar7;
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        puVar7 = (undefined8 *)
                                                                 __rustc::__rust_alloc(7,1);
                                                        if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccbb4 to 020ccbbf has its CatchHandler @ 020ccce4 */
                    /* WARNING: Subroutine does not return */
                                                          alloc::raw_vec::handle_error(1,7);
                                                        }
                                                        *(undefined4 *)((long)puVar7 + 3) =
                                                             0x38343464;
                                                        local_c8[0] = '\x03';
                                                        *(undefined4 *)puVar7 = 0x64346639;
                                                        local_c0 = 7;
                                                        local_b0 = 7;
                    /* try { // try from 020cc2bc to 020cc2cf has its CatchHandler @ 020ccce0 */
                                                        puStack_b8 = puVar7;
                                                        alloc::collections::btree::map::
                                                        BTreeMap<K,V,A>::insert
                                                                  (&local_100,&local_170,&local_150,
                                                                   local_c8);
                                                        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc2dc to 020cc2e3 has its CatchHandler @ 020ccdf4 */
                                                          core::ptr::
                                                          drop_in_place<serde_json::value::Value>
                                                                    (&local_100);
                                                        }
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        uVar10 = 2;
                                                        puVar7 = (undefined8 *)
                                                                 __rustc::__rust_alloc(2,1);
                                                        if (puVar7 != (undefined8 *)0x0) {
                                                          *(undefined2 *)puVar7 = 0x4147;
                                                          local_150 = 2;
                                                          local_140 = (undefined4 *)0x2;
                                                          puStack_148 = puVar7;
                                                          __rustc::
                                                  __rust_no_alloc_shim_is_unstable_v2();
                                                  puVar7 = (undefined8 *)__rustc::__rust_alloc(7,1);
                                                  if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccbc4 to 020ccbcf has its CatchHandler @ 020cccdc */
                    /* WARNING: Subroutine does not return */
                                                    alloc::raw_vec::handle_error(1,7);
                                                  }
                                                  *(undefined4 *)((long)puVar7 + 3) = 0x65736165;
                                                  local_c8[0] = '\x03';
                                                  *(undefined4 *)puVar7 = 0x656c6552;
                                                  local_c0 = 7;
                                                  local_b0 = 7;
                    /* try { // try from 020cc354 to 020cc367 has its CatchHandler @ 020cccd8 */
                                                  puStack_b8 = puVar7;
                                                  alloc::collections::btree::map::BTreeMap<K,V,A>::
                                                  insert(&local_100,&local_170,&local_150,local_c8);
                                                  if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc374 to 020cc3cf has its CatchHandler @ 020ccdf4 */
                                                    core::ptr::
                                                    drop_in_place<serde_json::value::Value>
                                                              (&local_100);
                                                  }
                                                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                  uVar10 = 2;
                                                  puVar8 = (undefined2 *)__rustc::__rust_alloc(2,1);
                                                  if (puVar8 != (undefined2 *)0x0) {
                                                    *puVar8 = 0x6850;
                                                    local_100 = 2;
                                                    local_f0 = 2;
                                                    puStack_f8 = puVar8;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(local_c8,&local_170,&local_100,
                                                             local_1c8);
                                                    if (local_c8[0] != '\x06') {
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (local_c8);
                                                    }
                                                    local_c8[0] = '\x05';
                                                    puStack_b8 = puStack_168;
                                                    local_c0 = local_170;
                                                    local_b0 = local_160;
                    /* try { // try from 020cc3e8 to 020cc3fb has its CatchHandler @ 020cccd4 */
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_1e0,&local_e0,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc408 to 020cc463 has its CatchHandler @ 020cce1c */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    uVar10 = 2;
                                                    puVar8 = (undefined2 *)
                                                             __rustc::__rust_alloc(2,1);
                                                    if (puVar8 != (undefined2 *)0x0) {
                                                      *puVar8 = 0x3166;
                                                      local_100 = 2;
                                                      local_f0 = 2;
                                                      puStack_f8 = puVar8;
                                                      alloc::collections::btree::map::
                                                      BTreeMap<K,V,A>::insert
                                                                (local_c8,&local_1e0,&local_100,
                                                                 local_1c8);
                                                      if (local_c8[0] != '\x06') {
                                                        core::ptr::
                                                        drop_in_place<serde_json::value::Value>
                                                                  (local_c8);
                                                      }
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      uVar10 = 2;
                                                      puStack_180 = (undefined2 *)
                                                                    __rustc::__rust_alloc(2,1);
                                                      if (puStack_180 != (undefined2 *)0x0) {
                                                        *puStack_180 = 0x3167;
                                                        local_188 = 2;
                                                        local_178 = 2;
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        puVar7 = (undefined8 *)
                                                                 __rustc::__rust_alloc(0x60,8);
                                                        if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 020ccab4 to 020ccabf has its CatchHandler @ 020cce24 */
                    /* WARNING: Subroutine does not return */
                                                          alloc::alloc::handle_alloc_error(8,0x60);
                                                        }
                                                        local_e0 = 0;
                                                        local_d0 = 0;
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        uVar10 = 4;
                                                        puVar9 = (undefined8 *)
                                                                 __rustc::__rust_alloc(4,1);
                                                        if (puVar9 != (undefined8 *)0x0) {
                                                          local_150 = 4;
                                                          *(undefined4 *)puVar9 = 0x656d616e;
                                                          local_140 = (undefined4 *)0x4;
                                                          puStack_148 = puVar9;
                                                          __rustc::
                                                  __rust_no_alloc_shim_is_unstable_v2();
                                                  puVar9 = (undefined8 *)__rustc::__rust_alloc(5,1);
                                                  if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 020ccbd4 to 020ccbdf has its CatchHandler @ 020cccbc */
                    /* WARNING: Subroutine does not return */
                                                    alloc::raw_vec::handle_error(1,5);
                                                  }
                                                  *(undefined1 *)((long)puVar9 + 4) = 0x50;
                                                  local_c8[0] = '\x03';
                                                  *(undefined4 *)puVar9 = 0x4a2d616a;
                                                  local_c0 = 5;
                                                  local_b0 = 5;
                    /* try { // try from 020cc524 to 020cc537 has its CatchHandler @ 020cccb8 */
                                                  puStack_b8 = puVar9;
                                                  alloc::collections::btree::map::BTreeMap<K,V,A>::
                                                  insert(&local_100,&local_e0,&local_150,local_c8);
                                                  if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc544 to 020cc54b has its CatchHandler @ 020ccdc4 */
                                                    core::ptr::
                                                    drop_in_place<serde_json::value::Value>
                                                              (&local_100);
                                                  }
                                                  __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                  uVar10 = 7;
                                                  puVar9 = (undefined8 *)__rustc::__rust_alloc(7,1);
                                                  if (puVar9 != (undefined8 *)0x0) {
                                                    *(undefined4 *)((long)puVar9 + 3) = 0x6e6f6973;
                                                    *(undefined4 *)puVar9 = 0x73726576;
                                                    puVar4 = _UNK_001eca88;
                                                    uVar3 = _DAT_001eca80;
                                                    local_150 = 7;
                                                    local_140 = (undefined4 *)0x7;
                                                    local_c8[0] = '\x02';
                                                    puStack_b8 = _UNK_001eca88;
                                                    local_c0 = _DAT_001eca80;
                    /* try { // try from 020cc5a0 to 020cc5b3 has its CatchHandler @ 020cccb4 */
                                                    puStack_148 = puVar9;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_e0,&local_150,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc5c0 to 020cc5c7 has its CatchHandler @ 020ccdc4 */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    uVar10 = 0xb;
                                                    puVar9 = (undefined8 *)
                                                             __rustc::__rust_alloc(0xb,1);
                                                    uVar5 = DAT_00e973af;
                                                    if (puVar9 != (undefined8 *)0x0) {
                                                      *(undefined4 *)((long)puVar9 + 7) = 0x656d614e
                                                      ;
                                                      *puVar9 = uVar5;
                                                      local_150 = 0xb;
                                                      local_140 = (undefined4 *)0xb;
                                                      puStack_148 = puVar9;
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      puVar9 = (undefined8 *)
                                                               __rustc::__rust_alloc(0xb,1);
                                                      uVar10 = DAT_00e973ba;
                                                      if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 020ccbe4 to 020ccbef has its CatchHandler @ 020ccca4 */
                    /* WARNING: Subroutine does not return */
                                                        alloc::raw_vec::handle_error(1,0xb);
                                                      }
                                                      *(undefined4 *)((long)puVar9 + 7) = 0x616e752e
                                                      ;
                                                      local_c8[0] = '\x03';
                                                      *puVar9 = uVar10;
                                                      local_c0 = 0xb;
                                                      local_b0 = 0xb;
                    /* try { // try from 020cc650 to 020cc663 has its CatchHandler @ 020ccca0 */
                                                      puStack_b8 = puVar9;
                                                      alloc::collections::btree::map::
                                                      BTreeMap<K,V,A>::insert
                                                                (&local_100,&local_e0,&local_150,
                                                                 local_c8);
                                                      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc670 to 020cc677 has its CatchHandler @ 020ccdc4 */
                                                        core::ptr::
                                                        drop_in_place<serde_json::value::Value>
                                                                  (&local_100);
                                                      }
                                                      local_170 = CONCAT71(local_170._1_7_,5);
                                                      local_160 = (undefined4 *)puStack_d8;
                                                      puStack_168 = (undefined8 *)local_e0;
                                                      local_158 = local_d0;
                                                      local_e0 = 0;
                                                      local_d0 = 0;
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      uVar10 = 4;
                                                      puVar9 = (undefined8 *)
                                                               __rustc::__rust_alloc(4,1);
                                                      if (puVar9 != (undefined8 *)0x0) {
                                                        *(undefined4 *)puVar9 = 0x656d616e;
                                                        local_150 = 4;
                                                        local_140 = (undefined4 *)0x4;
                                                        puStack_148 = puVar9;
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        puVar9 = (undefined8 *)
                                                                 __rustc::__rust_alloc(5,1);
                                                        if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 020ccbf4 to 020ccbff has its CatchHandler @ 020ccc88 */
                    /* WARNING: Subroutine does not return */
                                                          alloc::raw_vec::handle_error(1,5);
                                                        }
                                                        *(undefined1 *)((long)puVar9 + 4) = 0x53;
                                                        local_c8[0] = '\x03';
                                                        *(undefined4 *)puVar9 = 0x552d6e65;
                                                        local_c0 = 5;
                                                        local_b0 = 5;
                    /* try { // try from 020cc700 to 020cc713 has its CatchHandler @ 020ccc84 */
                                                        puStack_b8 = puVar9;
                                                        alloc::collections::btree::map::
                                                        BTreeMap<K,V,A>::insert
                                                                  (&local_100,&local_e0,&local_150,
                                                                   local_c8);
                                                        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc720 to 020cc727 has its CatchHandler @ 020ccdac */
                                                          core::ptr::
                                                          drop_in_place<serde_json::value::Value>
                                                                    (&local_100);
                                                        }
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        uVar10 = 7;
                                                        puVar9 = (undefined8 *)
                                                                 __rustc::__rust_alloc(7,1);
                                                        if (puVar9 != (undefined8 *)0x0) {
                                                          *(undefined4 *)((long)puVar9 + 3) =
                                                               0x6e6f6973;
                                                          local_150 = 7;
                                                          local_140 = (undefined4 *)0x7;
                                                          *(undefined4 *)puVar9 = 0x73726576;
                                                          local_c8[0] = '\x02';
                                                          puStack_b8 = puVar4;
                                                          local_c0 = uVar3;
                    /* try { // try from 020cc774 to 020cc787 has its CatchHandler @ 020ccc80 */
                                                          puStack_148 = puVar9;
                                                          alloc::collections::btree::map::
                                                          BTreeMap<K,V,A>::insert
                                                                    (&local_100,&local_e0,&local_150
                                                                     ,local_c8);
                                                          if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc794 to 020cc79b has its CatchHandler @ 020ccdac */
                                                            core::ptr::
                                                            drop_in_place<serde_json::value::Value>
                                                                      (&local_100);
                                                          }
                                                          __rustc::
                                                  __rust_no_alloc_shim_is_unstable_v2();
                                                  uVar10 = 0xb;
                                                  puVar9 = (undefined8 *)
                                                           __rustc::__rust_alloc(0xb,1);
                                                  if (puVar9 != (undefined8 *)0x0) {
                                                    *(undefined4 *)((long)puVar9 + 7) = 0x656d614e;
                                                    *puVar9 = uVar5;
                                                    local_150 = 0xb;
                                                    local_140 = (undefined4 *)0xb;
                                                    puStack_148 = puVar9;
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    puVar9 = (undefined8 *)
                                                             __rustc::__rust_alloc(0xc,1);
                                                    uVar10 = DAT_00e973c5;
                                                    if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 020ccc04 to 020ccc0f has its CatchHandler @ 020ccc70 */
                    /* WARNING: Subroutine does not return */
                                                      alloc::raw_vec::handle_error(1,0xc);
                                                    }
                                                    *(undefined4 *)(puVar9 + 1) = 0x616e752e;
                                                    local_c8[0] = '\x03';
                                                    *puVar9 = uVar10;
                                                    local_c0 = 0xc;
                                                    local_b0 = 0xc;
                    /* try { // try from 020cc818 to 020cc82b has its CatchHandler @ 020ccc6c */
                                                    puStack_b8 = puVar9;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_e0,&local_150,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc838 to 020cc83f has its CatchHandler @ 020ccdac */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    local_150 = CONCAT71(local_150._1_7_,5);
                                                    local_140 = (undefined4 *)puStack_d8;
                                                    puStack_148 = (undefined8 *)local_e0;
                                                    local_138 = local_d0;
                                                    local_118 = 0;
                                                    local_108 = 0;
                                                    __rustc::__rust_no_alloc_shim_is_unstable_v2();
                                                    uVar10 = 4;
                                                    puVar6 = (undefined4 *)
                                                             __rustc::__rust_alloc(4,1);
                                                    if (puVar6 != (undefined4 *)0x0) {
                                                      *puVar6 = 0x656d616e;
                                                      local_e0 = 4;
                                                      local_d0 = 4;
                                                      puStack_d8 = (undefined8 *)puVar6;
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      puVar9 = (undefined8 *)
                                                               __rustc::__rust_alloc(7,1);
                                                      if (puVar9 == (undefined8 *)0x0) {
                    /* try { // try from 020ccc14 to 020ccc1f has its CatchHandler @ 020ccc54 */
                    /* WARNING: Subroutine does not return */
                                                        alloc::raw_vec::handle_error(1,7);
                                                      }
                                                      *(undefined4 *)((long)puVar9 + 3) = 0x646c6569
                                                      ;
                                                      local_c8[0] = '\x03';
                                                      *(undefined4 *)puVar9 = 0x69467865;
                                                      local_c0 = 7;
                                                      local_b0 = 7;
                    /* try { // try from 020cc8cc to 020cc8df has its CatchHandler @ 020ccc50 */
                                                      puStack_b8 = puVar9;
                                                      alloc::collections::btree::map::
                                                      BTreeMap<K,V,A>::insert
                                                                (&local_100,&local_118,&local_e0,
                                                                 local_c8);
                                                      if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc8ec to 020cc8f3 has its CatchHandler @ 020ccd94 */
                                                        core::ptr::
                                                        drop_in_place<serde_json::value::Value>
                                                                  (&local_100);
                                                      }
                                                      __rustc::__rust_no_alloc_shim_is_unstable_v2()
                                                      ;
                                                      uVar10 = 7;
                                                      puVar6 = (undefined4 *)
                                                               __rustc::__rust_alloc(7,1);
                                                      if (puVar6 != (undefined4 *)0x0) {
                                                        *(undefined4 *)((long)puVar6 + 3) =
                                                             0x6e6f6973;
                                                        local_e0 = 7;
                                                        local_d0 = 7;
                                                        *puVar6 = 0x73726576;
                                                        local_c8[0] = '\x02';
                                                        puStack_b8 = puVar4;
                                                        local_c0 = uVar3;
                    /* try { // try from 020cc940 to 020cc953 has its CatchHandler @ 020ccc4c */
                                                        puStack_d8 = (undefined8 *)puVar6;
                                                        alloc::collections::btree::map::
                                                        BTreeMap<K,V,A>::insert
                                                                  (&local_100,&local_118,&local_e0,
                                                                   local_c8);
                                                        if ((char)local_100 != '\x06') {
                    /* try { // try from 020cc960 to 020cc967 has its CatchHandler @ 020ccd94 */
                                                          core::ptr::
                                                          drop_in_place<serde_json::value::Value>
                                                                    (&local_100);
                                                        }
                                                        __rustc::__rust_no_alloc_shim_is_unstable_v2
                                                                  ();
                                                        uVar10 = 0xb;
                                                        puVar9 = (undefined8 *)
                                                                 __rustc::__rust_alloc(0xb,1);
                                                        if (puVar9 != (undefined8 *)0x0) {
                                                          *(undefined4 *)((long)puVar9 + 7) =
                                                               0x656d614e;
                                                          *puVar9 = uVar5;
                                                          local_e0 = 0xb;
                                                          local_d0 = 0xb;
                                                          puStack_d8 = puVar9;
                                                          __rustc::
                                                  __rust_no_alloc_shim_is_unstable_v2();
                                                  puVar9 = (undefined8 *)
                                                           __rustc::__rust_alloc(0xd,1);
                                                  if (puVar9 != (undefined8 *)0x0) {
                                                    uVar10 = CONCAT53(_UNK_00e973d9,
                                                                      DAT_00e973d1._5_3_);
                                                    local_c8[0] = '\x03';
                                                    *puVar9 = CONCAT35(DAT_00e973d1._5_3_,
                                                                       (undefined5)DAT_00e973d1);
                                                    *(undefined8 *)((long)puVar9 + 5) = uVar10;
                                                    local_c0 = 0xd;
                                                    local_b0 = 0xd;
                    /* try { // try from 020cc9e0 to 020cc9f3 has its CatchHandler @ 020ccc38 */
                                                    puStack_b8 = puVar9;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_118,&local_e0,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cca00 to 020cca07 has its CatchHandler @ 020ccd94 */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    uStack_99 = (undefined1)uStack_110;
                                                    uStack_98 = (undefined7)((ulong)uStack_110 >> 8)
                                                    ;
                                                    local_a1 = (undefined1)local_118;
                                                    uStack_a0 = (undefined7)((ulong)local_118 >> 8);
                                                    puVar7[1] = puStack_168;
                                                    *puVar7 = local_170;
                                                    puVar7[3] = local_158;
                                                    puVar7[2] = local_160;
                                                    local_91 = local_108;
                                                    *(undefined1 *)(puVar7 + 8) = 5;
                                                    puVar7[5] = puStack_148;
                                                    puVar7[4] = local_150;
                                                    puVar7[7] = local_138;
                                                    puVar7[6] = local_140;
                                                    local_c0 = 3;
                                                    *(ulong *)((long)puVar7 + 0x49) =
                                                         CONCAT17(uStack_99,uStack_a0);
                                                    *(ulong *)((long)puVar7 + 0x41) =
                                                         CONCAT17(local_a1,uStack_a8);
                                                    local_b0 = 3;
                                                    puVar7[0xb] = local_108;
                                                    puVar7[10] = uStack_110;
                                                    local_c8[0] = '\x04';
                    /* try { // try from 020cca54 to 020cca67 has its CatchHandler @ 020ccc34 */
                                                    puStack_b8 = puVar7;
                                                    alloc::collections::btree::map::BTreeMap<K,V,A>
                                                    ::insert(&local_100,&local_1e0,&local_188,
                                                             local_c8);
                                                    if ((char)local_100 != '\x06') {
                    /* try { // try from 020cca74 to 020cca7b has its CatchHandler @ 020cce1c */
                                                      core::ptr::
                                                      drop_in_place<serde_json::value::Value>
                                                                (&local_100);
                                                    }
                                                    *param_1 = 5;
                                                    *(undefined8 *)(param_1 + 0x10) = uStack_1d8;
                                                    *(undefined8 *)(param_1 + 8) = local_1e0;
                                                    *(undefined8 *)(param_1 + 0x18) = local_1d0;
                                                    return;
                                                  }
                    /* try { // try from 020ccc24 to 020ccc2f has its CatchHandler @ 020ccc3c */
                    /* WARNING: Subroutine does not return */
                                                  alloc::raw_vec::handle_error(1,0xd);
                                                  }
                                                  }
                                                  }
                    /* try { // try from 020ccb24 to 020ccb2f has its CatchHandler @ 020ccd94 */
                    /* WARNING: Subroutine does not return */
                                                  alloc::raw_vec::handle_error(1,uVar10);
                                                  }
                                                  }
                                                  }
                    /* try { // try from 020ccb14 to 020ccb1f has its CatchHandler @ 020ccdac */
                    /* WARNING: Subroutine does not return */
                                                  alloc::raw_vec::handle_error(1,uVar10);
                                                  }
                                                  }
                                                  }
                    /* try { // try from 020ccb04 to 020ccb0f has its CatchHandler @ 020ccdc4 */
                    /* WARNING: Subroutine does not return */
                                                  alloc::raw_vec::handle_error(1,uVar10);
                                                  }
                                                  }
                                                  goto LAB_020ccac4;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                    /* try { // try from 020ccae4 to 020ccaef has its CatchHandler @ 020ccdf4 */
                    /* WARNING: Subroutine does not return */
                                                  alloc::raw_vec::handle_error(1,uVar10);
                                                  }
                                                  }
                                                  }
                                                  goto LAB_020ccac4;
                                                  }
                                                }
                                              }
                                            }
                                          }
                    /* try { // try from 020ccad4 to 020ccadf has its CatchHandler @ 020cce04 */
                    /* WARNING: Subroutine does not return */
                                          alloc::raw_vec::handle_error(1,uVar10);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_020ccac4;
      }
    }
  }
                    /* try { // try from 020ccaf4 to 020ccaff has its CatchHandler @ 020ccde4 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,uVar10);
}


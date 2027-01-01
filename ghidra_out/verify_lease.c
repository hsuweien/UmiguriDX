/* verify_lease @ 021e9a68 size=2236 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::verify_lease */

void __rustcall
umiguri_lib::guard::verify_lease
          (long *param_1,undefined8 param_2,undefined8 param_3,void *param_4,size_t param_5)

{
  ulong uVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined2 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  long local_4a8;
  undefined8 *local_4a0;
  long local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined1 local_458;
  undefined2 local_450;
  undefined1 local_448 [32];
  int *local_428;
  long local_418;
  int *piStack_410;
  int *piStack_408;
  int *piStack_400;
  void *local_3f8;
  size_t sStack_3f0;
  long local_3e8;
  long lStack_3e0;
  long local_3d8;
  undefined8 local_3d0 [8];
  int *local_390;
  int *piStack_388;
  int *local_380;
  undefined8 uStack_378;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined7 local_2d0;
  undefined1 uStack_2c9;
  undefined7 uStack_2c8;
  undefined1 uStack_2c1;
  undefined7 uStack_2c0;
  undefined1 local_2b9;
  undefined7 uStack_2b8;
  undefined1 uStack_2b1;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  int *local_210;
  int *piStack_208;
  int *local_200;
  undefined8 local_1f8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  uint local_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined1 uStack_120;
  undefined7 local_11f;
  undefined1 uStack_118;
  undefined7 uStack_117;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  
  local_458 = 1;
  local_450 = 1;
  local_490 = 0;
  local_470 = 0;
  local_460 = 0x2e0000002e;
  uStack_488 = param_3;
  local_480 = param_2;
  uStack_478 = param_3;
  uStack_468 = param_3;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_4a8,&local_490);
  puVar11 = local_4a0;
  if (local_498 == 3) {
                    /* try { // try from 021e9ad8 to 021e9ae7 has its CatchHandler @ 021ea3f0 */
    base64::engine::Engine::decode::inner(&local_210,&DAT_01e6b009,*local_4a0,local_4a0[1]);
    piVar4 = local_200;
    piVar8 = piStack_208;
    piVar6 = local_210;
    if (local_210 != (int *)0x8000000000000000) {
      local_1f8 = 0;
      local_200 = (int *)0x0;
      local_210 = piStack_208;
      piStack_208 = piVar4;
                    /* try { // try from 021e9bd4 to 021e9bdf has its CatchHandler @ 021ea3d4 */
      serde_json::de::from_trait(&local_150,&local_210);
      lVar17 = CONCAT44(uStack_14c,local_150);
      if (lVar17 == -0x8000000000000000) {
        plVar2 = (long *)CONCAT71(uStack_147,uStack_148);
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        puVar11 = (undefined8 *)__rustc::__rust_alloc(0xf,1);
        if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 021ea2b0 to 021ea2bb has its CatchHandler @ 021ea3b0 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,0xf);
        }
        uVar16 = CONCAT71(_UNK_01e6b1d8,DAT_01e6b1d0._7_1_);
        *puVar11 = CONCAT17(DAT_01e6b1d0._7_1_,(undefined7)DAT_01e6b1d0);
        *(undefined8 *)((long)puVar11 + 7) = uVar16;
        if (*plVar2 == 1) {
                    /* try { // try from 021e9d18 to 021e9d1b has its CatchHandler @ 021ea398 */
          core::ptr::drop_in_place<std::io::error::Error>(plVar2[1]);
        }
        else if ((*plVar2 == 0) && (plVar2[2] != 0)) {
          __rustc::__rust_dealloc(plVar2[1],plVar2[2],1);
        }
        __rustc::__rust_dealloc(plVar2,0x28,8);
        lVar19 = _UNK_001ed758;
        lVar17 = _DAT_001ed750;
        param_1[2] = (long)puVar11;
        param_1[3] = 0xf;
        param_1[1] = lVar19;
        *param_1 = lVar17;
        piVar4 = piVar6;
        local_428 = piVar8;
      }
      else {
        piVar3 = (int *)CONCAT71(uStack_147,uStack_148);
        lVar19 = CONCAT71(uStack_13f,local_140);
        local_428 = (int *)CONCAT71(uStack_12f,uStack_130);
        piVar4 = (int *)CONCAT71(uStack_137,uStack_138);
        if (piVar6 != (int *)0x0) {
          __rustc::__rust_dealloc(piVar8,piVar6,1);
        }
        if ((lVar19 == 5) && (*piVar3 == 0x53446445 && (char)piVar3[1] == 'A')) {
          puVar13 = puVar11 + 2;
                    /* try { // try from 021e9d60 to 021e9d8b has its CatchHandler @ 021ea3c4 */
          base64::engine::Engine::decode::inner(&local_210,&DAT_01e6b009,*puVar13,puVar11[3]);
          piVar7 = local_200;
          piVar8 = piStack_208;
          piVar6 = local_210;
          if (local_210 == (int *)0x8000000000000000) {
            verify_lease::___closure__(&local_150);
            *param_1 = -0x8000000000000000;
            param_1[2] = CONCAT71(uStack_147,uStack_148);
            param_1[1] = CONCAT44(uStack_14c,local_150);
            param_1[3] = CONCAT71(uStack_13f,local_140);
          }
          else {
            local_1f8 = 0;
            local_200 = (int *)0x0;
            local_210 = piStack_208;
            piStack_208 = piVar7;
                    /* try { // try from 021e9dc4 to 021e9deb has its CatchHandler @ 021ea378 */
            serde_json::de::from_trait(&local_150,&local_210);
            local_418 = CONCAT44(uStack_14c,local_150);
            if (local_418 == -0x8000000000000000) {
              verify_lease::___closure__(&local_210,CONCAT71(uStack_147,uStack_148));
              local_380 = local_200;
              param_1[3] = (long)local_200;
              piStack_388 = piStack_208;
              local_390 = local_210;
              param_1[2] = (long)piStack_208;
              param_1[1] = (long)local_210;
              *param_1 = -0x8000000000000000;
            }
            else {
              piStack_408 = (int *)CONCAT71(uStack_13f,local_140);
              piStack_410 = (int *)CONCAT71(uStack_147,uStack_148);
              piStack_400 = (int *)CONCAT71(uStack_137,uStack_138);
              sStack_3f0 = CONCAT71(uStack_127,uStack_128);
              local_3f8 = (void *)CONCAT71(uStack_12f,uStack_130);
              lStack_3e0 = CONCAT71(uStack_117,uStack_118);
              local_3e8 = CONCAT71(local_11f,uStack_120);
              uStack_2c8 = SUB87(piStack_408,0);
              uStack_2c1 = (undefined1)((uint7)uStack_13f >> 0x30);
              local_2d0 = SUB87(piStack_410,0);
              uStack_2c9 = (undefined1)((uint7)uStack_147 >> 0x30);
              local_3d8 = CONCAT71(uStack_10f,uStack_110);
                    /* try { // try from 021e9e54 to 021e9e7b has its CatchHandler @ 021ea364 */
              local_390 = piStack_410;
              piStack_388 = piStack_408;
              local_380 = piStack_400;
              base64::engine::Engine::decode::inner(&local_88,&DAT_01e6b009,puVar11[4],puVar11[5]);
              lVar5 = lStack_80;
              lVar19 = local_88;
              if (local_88 == -0x8000000000000000) {
                verify_lease::___closure__(&local_390);
                *param_1 = -0x8000000000000000;
                param_1[2] = (long)piStack_388;
                param_1[1] = (long)local_390;
                param_1[3] = (long)local_380;
              }
              else {
                    /* try { // try from 021e9ea0 to 021e9ec3 has its CatchHandler @ 021ea344 */
                ed25519::Signature::from_slice(&local_150,lStack_80,local_78);
                if ((char)local_150 == '\x01') {
                  verify_lease::___closure__
                            (&local_390,CONCAT71(uStack_147,uStack_148),
                             CONCAT71(uStack_13f,local_140));
                  local_2b9 = SUB81(local_380,0);
                  uStack_2b8 = (undefined7)((ulong)local_380 >> 8);
                  param_1[3] = (long)local_380;
                  uStack_2c1 = SUB81(piStack_388,0);
                  uStack_2c0 = (undefined7)((ulong)piStack_388 >> 8);
                  uStack_2c9 = SUB81(local_390,0);
                  uStack_2c8 = (undefined7)((ulong)local_390 >> 8);
                  param_1[2] = (long)piStack_388;
                  param_1[1] = (long)local_390;
                  *param_1 = -0x8000000000000000;
                  if (lVar19 != 0) {
                    __rustc::__rust_dealloc(lVar5,lVar19,1);
                  }
                }
                else {
                  local_2d0 = CONCAT43(uStack_14c,local_150._1_3_);
                  local_3d0[0] = CONCAT17(uStack_148,local_2d0);
                  uStack_2b8 = uStack_137;
                  uStack_2b1 = uStack_130;
                  if (lVar19 != 0) {
                    __rustc::__rust_dealloc(lVar5,lVar19,1);
                  }
                  auVar20 = core::str::_<impl_str>::trim_matches(&DAT_01e6b275,0x3d);
                    /* try { // try from 021e9f64 to 021ea04b has its CatchHandler @ 021ea364 */
                  if ((auVar20._8_8_ == 0) ||
                     (decode_public_key(&local_150,auVar20._0_8_,auVar20._8_8_),
                     (local_150 & 1) == 0)) {
                    /* try { // try from 021ea0bc to 021ea0c3 has its CatchHandler @ 021ea364 */
                    verify_lease::___closure__(&local_88);
                    uStack_2c0 = (undefined7)local_78;
                    local_2b9 = (undefined1)((ulong)local_78 >> 0x38);
                    param_1[3] = local_78;
                    uStack_2c8 = (undefined7)lStack_80;
                    uStack_2c1 = (undefined1)((ulong)lStack_80 >> 0x38);
                    local_2d0 = (undefined7)local_88;
                    uStack_2c9 = (undefined1)((ulong)local_88 >> 0x38);
                    param_1[2] = lStack_80;
                    param_1[1] = local_88;
                    *param_1 = -0x8000000000000000;
                  }
                  else {
                    uStack_188 = uStack_c0;
                    local_190 = local_c8;
                    uStack_178 = uStack_b0;
                    uStack_180 = local_b8;
                    uStack_168 = uStack_a0;
                    local_170 = local_a8;
                    uStack_158 = uStack_90;
                    uStack_160 = local_98;
                    uStack_1c8 = uStack_100;
                    local_1d0 = local_108;
                    uStack_1b8 = uStack_f0;
                    uStack_1c0 = local_f8;
                    piStack_208 = (int *)CONCAT71(uStack_13f,local_140);
                    local_210 = (int *)CONCAT71(uStack_147,uStack_148);
                    uStack_1a8 = uStack_e0;
                    local_1b0 = local_e8;
                    uStack_198 = uStack_d0;
                    uStack_1a0 = local_d8;
                    local_1f8 = CONCAT71(uStack_12f,uStack_130);
                    local_200 = (int *)CONCAT71(uStack_137,uStack_138);
                    uStack_248 = uStack_c0;
                    local_250 = local_c8;
                    uStack_238 = uStack_b0;
                    uStack_240 = local_b8;
                    uStack_228 = uStack_a0;
                    local_230 = local_a8;
                    uStack_218 = uStack_90;
                    uStack_220 = local_98;
                    uStack_288 = uStack_100;
                    local_290 = local_108;
                    uStack_278 = uStack_f0;
                    uStack_280 = local_f8;
                    uStack_268 = uStack_e0;
                    local_270 = local_e8;
                    uStack_258 = uStack_d0;
                    uStack_260 = local_d8;
                    uStack_2c8 = SUB87(piStack_208,0);
                    uStack_2c1 = (undefined1)((uint7)uStack_13f >> 0x30);
                    local_2d0 = SUB87(local_210,0);
                    uStack_2c9 = (undefined1)((uint7)uStack_147 >> 0x30);
                    uStack_2b8 = (undefined7)local_1f8;
                    uStack_2b1 = (undefined1)((uint7)uStack_12f >> 0x30);
                    uStack_2c0 = SUB87(local_200,0);
                    local_2b9 = (undefined1)((uint7)uStack_137 >> 0x30);
                    uStack_308 = uStack_c0;
                    local_310 = local_c8;
                    uStack_2f8 = uStack_b0;
                    uStack_300 = local_b8;
                    uStack_2e8 = uStack_a0;
                    local_2f0 = local_a8;
                    uStack_2d8 = uStack_90;
                    uStack_2e0 = local_98;
                    uStack_348 = uStack_100;
                    local_350 = local_108;
                    uStack_338 = uStack_f0;
                    uStack_340 = local_f8;
                    uStack_328 = uStack_e0;
                    local_330 = local_e8;
                    uStack_318 = uStack_d0;
                    uStack_320 = local_d8;
                    piStack_388 = (int *)CONCAT17(uStack_2c1,uStack_2c8);
                    local_390 = (int *)CONCAT17(uStack_2c9,local_2d0);
                    uStack_378 = CONCAT17(uStack_2b1,uStack_2b8);
                    local_380 = (int *)CONCAT17(local_2b9,uStack_2c0);
                    local_150 = (uint)puVar11;
                    uStack_14c = (undefined4)((ulong)puVar11 >> 0x20);
                    uStack_148 = 0xa0;
                    uStack_147 = 0x21be9;
                    local_140 = SUB81(puVar13,0);
                    uStack_13f = (undefined7)((ulong)puVar13 >> 8);
                    uStack_138 = 0xa0;
                    uStack_137 = 0x21be9;
                    alloc::fmt::format::format_inner(&local_210,&DAT_001e362f,&local_150);
                    piVar9 = piStack_208;
                    piVar7 = local_210;
                    /* try { // try from 021ea05c to 021ea087 has its CatchHandler @ 021ea334 */
                    ed25519_dalek::verifying::VerifyingKey::verify_strict
                              (&local_2d0,&local_390,piStack_208,local_200,local_3d0);
                    if (CONCAT17(uStack_2c9,local_2d0) == 1) {
                      verify_lease::___closure__
                                (&local_150,CONCAT17(uStack_2c1,uStack_2c8),
                                 CONCAT17(local_2b9,uStack_2c0));
                      *param_1 = -0x8000000000000000;
                      param_1[2] = CONCAT71(uStack_147,uStack_148);
                      param_1[1] = CONCAT44(uStack_14c,local_150);
                      param_1[3] = CONCAT71(uStack_13f,local_140);
                      if (piVar7 != (int *)0x0) {
                        __rustc::__rust_dealloc(piVar9,piVar7,1);
                      }
                    }
                    else {
                      if (piVar7 != (int *)0x0) {
                        __rustc::__rust_dealloc(piVar9,piVar7,1);
                      }
                      if ((((int)local_3d8 == 1) && (piStack_408 == (int *)&DAT_00000005)) &&
                         (*piStack_410 == 0x6d75796d && (char)piStack_410[1] == 'i')) {
                        if ((sStack_3f0 == param_5) &&
                           (iVar10 = memcmp(local_3f8,param_4,param_5), iVar10 == 0)) {
                          uVar1 = lStack_3e0 - local_3e8 >> 0x3f ^ 0x8000000000000000;
                          if (!SBORROW8(lStack_3e0,local_3e8)) {
                            uVar1 = lStack_3e0 - local_3e8;
                          }
                          uVar14 = uVar1 * 1000;
                          if (SUB168(SEXT816((long)uVar1) * SEXT816(1000),8) == (long)uVar14 >> 0x3f
                             ) {
                            if ((long)uVar14 < 1) goto LAB_021ea2d8;
                            if (uVar14 < 0x75cd78801) {
                              param_1[5] = sStack_3f0;
                              param_1[4] = (long)local_3f8;
                              param_1[7] = lStack_3e0;
                              param_1[6] = local_3e8;
                              param_1[8] = local_3d8;
                              param_1[9] = uVar14;
                              param_1[1] = (long)piStack_410;
                              *param_1 = local_418;
                              param_1[3] = (long)piStack_400;
                              param_1[2] = (long)piStack_408;
                              if (piVar6 != (int *)0x0) {
                                __rustc::__rust_dealloc(piVar8,piVar6,1);
                              }
                              core::ptr::drop_in_place<umiguri_lib::guard::LeaseHeader>(local_448);
                              local_4a0 = puVar11;
                              goto joined_r0x021e9b84;
                            }
LAB_021ea230:
                            __rustc::__rust_no_alloc_shim_is_unstable_v2();
                            uVar16 = 0x12;
                            puVar11 = (undefined8 *)__rustc::__rust_alloc(0x12,1);
                            if (puVar11 == (undefined8 *)0x0) goto LAB_021ea320;
                            uVar12 = 0xb8b8;
                            puVar13 = (undefined8 *)&DAT_01e6b14c;
                          }
                          else {
                            if (local_3e8 <= lStack_3e0) goto LAB_021ea230;
LAB_021ea2d8:
                            __rustc::__rust_no_alloc_shim_is_unstable_v2();
                            uVar16 = 0x12;
                            puVar11 = (undefined8 *)__rustc::__rust_alloc(0x12,1);
                            if (puVar11 == (undefined8 *)0x0) {
LAB_021ea320:
                    /* try { // try from 021ea320 to 021ea32f has its CatchHandler @ 021ea364 */
                    /* WARNING: Subroutine does not return */
                              alloc::raw_vec::handle_error(1,uVar16);
                            }
                            uVar12 = 0x8895;
                            puVar13 = (undefined8 *)&DAT_01e6b15e;
                          }
                          uVar18 = puVar13[1];
                          uVar16 = *puVar13;
                          *(undefined2 *)(puVar11 + 2) = uVar12;
                          puVar11[1] = uVar18;
                          *puVar11 = uVar16;
                          lVar5 = _UNK_001ec018;
                          lVar19 = _DAT_001ec010;
                          param_1[2] = (long)puVar11;
                          param_1[3] = 0x12;
                          param_1[1] = lVar5;
                          *param_1 = lVar19;
                          goto LAB_021ea0f0;
                        }
                        __rustc::__rust_no_alloc_shim_is_unstable_v2();
                        uVar16 = 0x15;
                        puVar11 = (undefined8 *)__rustc::__rust_alloc(0x15,1);
                        if (puVar11 == (undefined8 *)0x0) goto LAB_021ea320;
                        puVar13 = (undefined8 *)&DAT_01e6b170;
                      }
                      else {
                        __rustc::__rust_no_alloc_shim_is_unstable_v2();
                        uVar16 = 0x15;
                        puVar11 = (undefined8 *)__rustc::__rust_alloc(0x15,1);
                        if (puVar11 == (undefined8 *)0x0) goto LAB_021ea320;
                        puVar13 = (undefined8 *)&DAT_01e6b185;
                      }
                      uVar18 = *puVar13;
                      uVar16 = *(undefined8 *)((long)puVar13 + 0xd);
                      puVar11[1] = puVar13[1];
                      *puVar11 = uVar18;
                      lVar5 = _UNK_001ebc38;
                      lVar19 = _s__001ebc30;
                      *(undefined8 *)((long)puVar11 + 0xd) = uVar16;
                      param_1[2] = (long)puVar11;
                      param_1[3] = 0x15;
                      param_1[1] = lVar5;
                      *param_1 = lVar19;
                    }
                  }
                }
              }
LAB_021ea0f0:
              core::ptr::drop_in_place<umiguri_lib::guard::LeaseClaims>(&local_418);
            }
            if (piVar6 != (int *)0x0) {
              __rustc::__rust_dealloc(piVar8,piVar6,1);
            }
          }
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          puVar11 = (undefined8 *)__rustc::__rust_alloc(0x12,1);
          uVar18 = _UNK_01e6b1a2;
          uVar16 = _DAT_01e6b19a;
          if (puVar11 == (undefined8 *)0x0) {
                    /* try { // try from 021ea2c0 to 021ea2cb has its CatchHandler @ 021ea3c4 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0x12);
          }
          *(undefined2 *)(puVar11 + 2) = 0x8895;
          puVar11[1] = uVar18;
          *puVar11 = uVar16;
          lVar5 = _UNK_001ec018;
          lVar19 = _DAT_001ec010;
          param_1[2] = (long)puVar11;
          param_1[3] = 0x12;
          param_1[1] = lVar5;
          *param_1 = lVar19;
        }
        if (lVar17 != 0) {
          __rustc::__rust_dealloc(piVar3,lVar17,1);
        }
        if (piVar4 == (int *)0x8000000000000000) goto joined_r0x021e9b84;
      }
      if (piVar4 != (int *)0x0) {
        __rustc::__rust_dealloc(local_428,piVar4,1);
      }
      goto joined_r0x021e9b84;
    }
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar15 = 0xf;
    puVar11 = (undefined8 *)__rustc::__rust_alloc(0xf,1);
    if (puVar11 == (undefined8 *)0x0) goto LAB_021ea2a0;
    uVar16 = CONCAT71(_UNK_01e6b1d8,DAT_01e6b1d0._7_1_);
    *puVar11 = CONCAT17(DAT_01e6b1d0._7_1_,(undefined7)DAT_01e6b1d0);
    lVar19 = _UNK_001ed758;
    lVar17 = _DAT_001ed750;
    *(undefined8 *)((long)puVar11 + 7) = uVar16;
    param_1[2] = (long)puVar11;
    param_1[3] = 0xf;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar15 = 0x12;
    puVar11 = (undefined8 *)__rustc::__rust_alloc(0x12,1);
    uVar18 = _UNK_01e6b1b4;
    uVar16 = _DAT_01e6b1ac;
    if (puVar11 == (undefined8 *)0x0) {
LAB_021ea2a0:
                    /* try { // try from 021ea2a0 to 021ea2ab has its CatchHandler @ 021ea3f0 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,uVar15);
    }
    *(undefined2 *)(puVar11 + 2) = 0x8895;
    puVar11[1] = uVar18;
    *puVar11 = uVar16;
    lVar19 = _UNK_001ec018;
    lVar17 = _DAT_001ec010;
    param_1[2] = (long)puVar11;
    param_1[3] = 0x12;
  }
  param_1[1] = lVar19;
  *param_1 = lVar17;
joined_r0x021e9b84:
  if (local_4a8 != 0) {
    __rustc::__rust_dealloc(local_4a0,local_4a8 << 4,8);
  }
  return;
}


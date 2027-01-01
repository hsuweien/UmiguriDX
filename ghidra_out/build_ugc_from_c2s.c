/* build_ugc_from_c2s @ 021aabc0 size=1160 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::build_ugc_from_c2s */

void __rustcall
umiguri_lib::option::build_ugc_from_c2s
          (undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,void *param_5)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  void *__dest;
  void *extraout_x1;
  void *extraout_x1_00;
  void *__child_stack;
  void *__child_stack_00;
  void *__child_stack_01;
  void *__child_stack_02;
  void *extraout_x1_01;
  size_t __n;
  void *extraout_x1_02;
  void *pvVar5;
  void *__child_stack_03;
  void *__child_stack_04;
  int __flags;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_418;
  long local_410;
  long lStack_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  long local_358;
  long lStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  long local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  long local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  size_t sStack_238;
  void *local_230;
  size_t sStack_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  long *local_208;
  long lStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  long local_1c0;
  long local_1b8;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined1 local_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  long *local_150;
  undefined *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  long local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88;
  
  base64::engine::Engine::decode::inner
            (&local_358,&DAT_01e692b4,*(undefined8 *)(param_2 + 0x110),
             *(undefined8 *)(param_2 + 0x118));
  lVar3 = lStack_350;
  lVar2 = local_358;
  if (local_358 == -0x8000000000000000) {
    local_150 = &local_c0;
    uStack_b8 = uStack_348;
    local_c0 = lStack_350;
    puStack_148 = PTR_fmt_024915d0;
    alloc::fmt::format::format_inner(&local_410,&DAT_001dfc34,&local_150);
    *param_1 = 1;
    param_1[2] = lStack_408;
    param_1[1] = local_410;
    param_1[3] = local_400;
  }
  else {
    lStack_408 = lStack_350;
    local_410 = local_358;
                    /* try { // try from 021aac6c to 021aac77 has its CatchHandler @ 021ab118 */
    c2s::decode_text(&local_150,lStack_350,uStack_348);
    uVar8 = local_140;
    puVar4 = puStack_148;
    if (local_150 == (long *)0x1) {
      lStack_350 = (long)puStack_148;
      uStack_348 = local_140;
      local_340 = uStack_138;
    }
    else {
                    /* try { // try from 021aac9c to 021aaca7 has its CatchHandler @ 021ab0ec */
      c2s::parse(&local_358,local_140);
      __flags = (int)uStack_138;
      pvVar5 = extraout_x1;
      if (puVar4 != (undefined *)0x0) {
        __flags = 1;
        __rustc::__rust_dealloc(uVar8,puVar4);
        pvVar5 = extraout_x1_00;
      }
      if (local_358 != -0x8000000000000000) {
        local_410 = local_358;
        uStack_b8 = uStack_348;
        local_c0 = lStack_350;
        uStack_368 = uStack_2b0;
        local_370 = local_2b8;
        local_b0 = local_340;
        uStack_388 = uStack_2d0;
        local_390 = local_2d8;
        uStack_378 = uStack_2c0;
        uStack_380 = local_2c8;
        local_360 = local_2a8;
        uStack_3c8 = uStack_310;
        local_3d0 = local_318;
        uStack_3b8 = uStack_300;
        uStack_3c0 = uStack_308;
        local_3f8 = local_340;
        uStack_3a8 = uStack_2f0;
        local_3b0 = local_2f8;
        uStack_398 = local_2e0;
        uStack_3a0 = uStack_2e8;
        uStack_3e8 = uStack_330;
        local_3f0 = local_338;
        uStack_3d8 = uStack_320;
        uStack_3e0 = uStack_328;
        local_400 = uStack_348;
        lStack_408 = lStack_350;
                    /* try { // try from 021aad7c to 021aad87 has its CatchHandler @ 021ab0e4 */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)(param_2 + 0x18),pvVar5,__flags,param_5,&local_198);
                    /* try { // try from 021aad88 to 021aad93 has its CatchHandler @ 021ab0dc */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)(param_2 + 0x30),__child_stack,__flags,param_5,&local_180);
                    /* try { // try from 021aad94 to 021aad9f has its CatchHandler @ 021ab0d4 */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)(param_2 + 0x48),__child_stack_00,__flags,param_5,&local_168);
                    /* try { // try from 021aada0 to 021aadab has its CatchHandler @ 021ab0cc */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)(param_2 + 0x60),__child_stack_01,__flags,param_5,&local_d8);
        if (*(long *)(param_2 + 0xd0) == 0) {
          lVar7 = -0x8000000000000000;
          pvVar5 = __child_stack_02;
        }
        else {
                    /* try { // try from 021aadb4 to 021aadbf has its CatchHandler @ 021ab0bc */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(param_2 + 0xc0),__child_stack_02,__flags,param_5,&local_358);
          local_418 = lStack_350;
          pvVar5 = extraout_x1_01;
          lVar7 = local_358;
        }
                    /* try { // try from 021aadd4 to 021aaddf has its CatchHandler @ 021ab0c4 */
        <alloc::string::String_as_core::clone::Clone>::clone
                  ((__fn *)(param_2 + 0x78),pvVar5,__flags,param_5,&local_c0);
        uVar1 = *(undefined4 *)(param_2 + 0x140);
        if (*(long *)(param_2 + 0xa0) == 0) {
          uVar1 = 0xffffffff;
        }
                    /* try { // try from 021aadf0 to 021aae13 has its CatchHandler @ 021ab124 */
        auVar9 = core::str::_<impl_str>::trim_matches(*(undefined8 *)(param_2 + 0x98));
        __n = auVar9._8_8_;
        if (-1 < (long)__n) {
          if (__n == 0) {
            __dest = (void *)0x1;
            pvVar5 = (void *)0x0;
          }
          else {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            uVar8 = 1;
            __dest = (void *)__rustc::__rust_alloc(__n,1);
            if (__dest == (void *)0x0) goto LAB_021aae04;
            sVar6 = __n;
            memcpy(__dest,auVar9._0_8_,__n);
            __flags = (int)sVar6;
            pvVar5 = extraout_x1_02;
          }
                    /* try { // try from 021aae60 to 021aae6b has its CatchHandler @ 021ab094 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(param_2 + 0xa8),pvVar5,__flags,param_5,&local_150);
          local_1a8 = 0;
          local_2a8 = uStack_190;
          uStack_2b0 = local_198;
          local_2a0 = local_188;
          uStack_290 = uStack_178;
          local_298 = local_180;
          local_288 = local_170;
          uStack_278 = uStack_160;
          local_280 = local_168;
          local_1b8 = local_418;
          uStack_260 = uStack_d0;
          local_268 = local_d8;
          local_270 = local_158;
          uStack_248 = uStack_b8;
          local_250 = local_c0;
          local_2d8 = 1;
          uStack_2d0 = 0;
          local_2c8 = 0;
          uStack_2c0 = 1;
          local_240 = local_b0;
          local_218 = 1;
          local_1e8 = 1;
          local_258 = local_c8;
          local_1d0 = 8;
          local_2b8 = 0;
          local_220 = 0;
          local_210 = 0;
          local_19c = 0;
          lStack_200 = (long)puStack_148;
          local_208 = local_150;
          local_1a0 = 0xffffffff;
          local_1f8 = local_140;
          local_1f0 = 0;
          local_1e0 = 0;
          local_1d8 = 0;
          local_1c8 = 0;
          local_2e0 = 0;
          local_358 = 2;
                    /* try { // try from 021aaf44 to 021aaf4f has its CatchHandler @ 021ab07c */
          sStack_238 = __n;
          local_230 = __dest;
          sStack_228 = __n;
          local_1c0 = lVar7;
          local_1a4 = uVar1;
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(param_2 + 0xd8),__child_stack_03,__flags,param_5,&local_d8);
          uVar8 = *(undefined8 *)(param_2 + 0x130);
                    /* try { // try from 021aaf54 to 021aaf5f has its CatchHandler @ 021ab060 */
          <alloc::string::String_as_core::clone::Clone>::clone
                    ((__fn *)(param_2 + 0xf0),__child_stack_04,__flags,param_5,&local_c0);
          local_150 = (long *)0x0;
          puStack_148 = (undefined *)0x1;
          uStack_118 = uStack_d0;
          local_120 = local_d8;
          local_130 = 1;
          uStack_128 = 0;
          uStack_100 = uStack_b8;
          local_108 = local_c0;
          uStack_e8 = *(undefined8 *)(param_2 + 0x138);
          local_f8 = local_b0;
          local_b0 = *(undefined8 *)(param_2 + 0xe0);
          uStack_a8 = *(undefined8 *)(param_2 + 0xe8);
          local_110 = local_c8;
          local_88 = *(undefined1 *)(param_2 + 0x144);
          uStack_90 = *(undefined8 *)(param_2 + 0x128);
          local_98 = *(undefined8 *)(param_2 + 0x120);
          local_e0 = 0;
          local_140 = 0;
          uStack_138 = 0;
                    /* try { // try from 021aafc0 to 021aafd7 has its CatchHandler @ 021ab050 */
          local_f0 = uVar8;
          local_c0 = *(long *)(param_2 + 8);
          uStack_b8 = *(undefined8 *)(param_2 + 0x10);
          local_a0 = uVar8;
          ugc::emit_with_meta(param_1,&local_410,&local_358,&local_150,&local_c0);
          if (local_120 != 0) {
            __rustc::__rust_dealloc(uStack_118,local_120,1);
          }
          if (local_108 != 0) {
            __rustc::__rust_dealloc(uStack_100,local_108,1);
          }
                    /* try { // try from 021ab004 to 021ab00b has its CatchHandler @ 021ab04c */
          core::ptr::drop_in_place<umiguri_lib::option::OptionSong>(&local_358);
          core::ptr::drop_in_place<umiguri_lib::option::c2s::Chart>(&local_410);
          if (lVar2 == 0) {
            return;
          }
          __rustc::__rust_dealloc(lVar3,lVar2,1);
          return;
        }
        uVar8 = 0;
LAB_021aae04:
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(uVar8,__n);
      }
    }
    local_b0 = local_340;
    param_1[3] = local_340;
    uStack_b8 = uStack_348;
    local_c0 = lStack_350;
    param_1[2] = uStack_348;
    param_1[1] = lStack_350;
    *param_1 = 1;
    if (lVar2 != 0) {
      __rustc::__rust_dealloc(lVar3,lVar2,1);
      return;
    }
  }
  return;
}


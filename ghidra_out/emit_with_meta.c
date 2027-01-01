/* emit_with_meta @ 0204a914 size=19244 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::emit_with_meta */

void __rustcall
umiguri_lib::option::ugc::emit_with_meta
          (undefined8 *param_1,long param_2,long param_3,long param_4,double ******param_5)

{
  uint *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double *****pppppdVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  bool bVar14;
  undefined1 uVar15;
  uint uVar16;
  long *plVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  byte bVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  long lVar25;
  long lVar26;
  double *******pppppppdVar27;
  long *plVar28;
  double *******pppppppdVar29;
  double *******pppppppdVar30;
  undefined8 *puVar31;
  long lVar32;
  double ******ppppppdVar33;
  double ******ppppppdVar34;
  long lVar35;
  int *piVar36;
  long *plVar37;
  long lVar38;
  double *******pppppppdVar39;
  ulong uVar40;
  double ******ppppppdVar41;
  ulong uVar42;
  long lVar43;
  size_t __n;
  double *******pppppppdVar44;
  double *****pppppdVar45;
  long *plVar46;
  double ******ppppppdVar47;
  double *******pppppppdVar48;
  code *pcVar49;
  double *******pppppppdVar50;
  double *******pppppppdVar51;
  undefined **ppuVar52;
  undefined4 *puVar53;
  undefined *puVar54;
  double *******pppppppdVar55;
  undefined8 uVar56;
  double *******pppppppdVar57;
  double *******pppppppdVar58;
  double *******pppppppdVar59;
  double ******ppppppdVar60;
  double ******ppppppdVar61;
  double *******pppppppdVar62;
  undefined *puVar63;
  double ****ppppdVar64;
  double dVar65;
  undefined8 uVar66;
  byte bVar67;
  byte bVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  long lVar71;
  double ******ppppppdVar72;
  long lVar73;
  long lVar74;
  undefined **local_3b8;
  undefined **local_3b0;
  undefined **local_380;
  undefined **local_378;
  code *local_368;
  undefined8 local_360;
  ulong local_340;
  long local_328;
  long local_320;
  long local_310;
  undefined4 *puStack_308;
  long local_300;
  char local_2f4 [4];
  double *****local_2f0;
  double *****pppppdStack_2e8;
  double *****local_2e0;
  long lStack_2d8;
  double *****local_2d0;
  double *****local_2c8;
  double ******ppppppdStack_2c0;
  long local_2b8;
  undefined4 *local_2b0;
  ulong local_2a8;
  long local_2a0;
  long local_298;
  long lStack_290;
  undefined1 local_288 [8];
  long lStack_280;
  double *******local_278;
  double *******local_270;
  double *******pppppppdStack_268;
  double *******local_260;
  double *******local_250;
  double *******pppppppdStack_248;
  double *******local_240;
  double *******local_230;
  double ******local_228;
  double *******local_220;
  int local_218;
  int local_214;
  int local_210;
  double *******local_208;
  double *******local_200;
  double *******local_1f8;
  double ******local_1f0;
  int local_1e8;
  double *******local_1e0;
  double *******pppppppdStack_1d8;
  double *******local_1d0;
  double ******ppppppdStack_1c8;
  double ******local_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  long local_1a8;
  double *******local_1a0;
  double ******ppppppdStack_198;
  long local_190;
  double *******local_188;
  double *******local_180;
  long local_178;
  double *******local_168;
  double *******local_160;
  double *******local_158;
  double *******local_150;
  double *******pppppppdStack_148;
  double *******local_140;
  double *******pppppppdStack_138;
  double *******local_130;
  double ******ppppppdStack_128;
  undefined8 local_120;
  code *local_118;
  double *******local_110;
  code *local_108;
  double *******pppppppdStack_100;
  undefined *local_f8;
  double *******pppppppdStack_f0;
  code *local_e8;
  double *******local_d8;
  double *******local_d0;
  double *******pppppppdStack_c8;
  double *******local_c0;
  double *******pppppppdStack_b8;
  undefined8 local_b0;
  undefined *puStack_a8;
  double *******local_a0;
  undefined *puStack_98;
  double ******appppppdStack_81 [2];
  double *******local_68;
  
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puStack_308 = (undefined4 *)__rustc::__rust_alloc(0x10000,1);
  uVar56 = DAT_00e95e97;
  if (puStack_308 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,0x10000);
  }
  local_2f4[0] = *(char *)(param_5 + 7);
  lVar35 = *(long *)(param_4 + 0x58);
  local_310 = 0x10000;
  local_2f0 = param_5[2];
  pppppdStack_2e8 = param_5[3];
  lStack_2d8 = *(long *)(param_2 + 0x40);
  if (lVar35 != 0) {
    lStack_2d8 = lVar35;
  }
  ppppdVar64 = *(double *****)(param_4 + 0x68);
  local_2d0 = *(double ******)(param_2 + 0x98);
  puVar20 = (undefined8 *)(param_2 + 0x38);
  if (lVar35 != 0) {
    puVar20 = (undefined8 *)(param_4 + 0x50);
  }
  local_2e0 = (double *****)*puVar20;
  if ((double)ppppdVar64 <= 0.0) {
    ppppdVar64 = (double ****)0x405e000000000000;
  }
  *puStack_308 = 0x52455640;
  if ((double)local_2d0 <= 0.0) {
    local_2d0 = (double *****)ppppdVar64;
  }
  *(undefined8 *)((long)puStack_308 + 7) = uVar56;
  *(undefined4 *)((long)puStack_308 + 3) = 0xa380952;
  *(undefined1 *)((long)puStack_308 + 0xf) = 10;
  uVar56 = DAT_00e95ea0;
  *(undefined1 *)(puStack_308 + 6) = 10;
  local_300 = 0x19;
  local_150 = (double *******)(param_3 + 0xa8);
  *(undefined8 *)(puStack_308 + 4) = uVar56;
  pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204aa1c to 0204b03f has its CatchHandler @ 02050aa8 */
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e93af);
  local_150 = (double *******)(param_3 + 0xc0);
  pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e8d5d);
  local_150 = (double *******)(param_3 + 0xd8);
  pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e85b4);
  local_150 = (double *******)(param_3 + 0xf0);
  pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1ea00c);
  local_150 = (double *******)&local_2e0;
  pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e618a);
  local_150 = (double *******)local_2f4;
  pppppppdStack_148 = (double *******)PTR_fmt_02491478;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e3ce7);
  if ((local_2f4[0] == '\x04') && (*(long *)(param_3 + 0x160) != 0)) {
    local_150 = (double *******)(param_3 + 0x150);
    pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
    core::fmt::write((int)&local_310,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1e3cf2);
  }
  local_150 = (double *******)&local_2f0;
  pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e5b8a);
  puVar63 = PTR_fmt_02491408;
  local_150 = (double *******)(param_5 + 4);
  if (0.0 < (double)*local_150) {
    pppppppdStack_148 = (double *******)PTR_fmt_02491408;
    core::fmt::write((int)&local_310,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1dff2a);
  }
  pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
  local_150 = (double *******)param_5;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e039f);
  local_150 = (double *******)(param_3 + 0x108);
  pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e3cff);
  puVar54 = PTR_fmt_02491480;
  if (*(long *)(param_3 + 0x130) != 0) {
    local_150 = (double *******)(param_3 + 0x1b4);
    pppppppdStack_148 = (double *******)PTR_fmt_02491480;
    local_140 = (double *******)(param_3 + 0x120);
    pppppppdStack_138 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
    core::fmt::write((int)&local_310,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1e1ef9);
  }
  if ((ulong)(local_310 - local_300) < 0xf) {
                    /* try { // try from 0204fee0 to 02050043 has its CatchHandler @ 02050aa8 */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0xf,1,1);
  }
  uVar56 = CONCAT71(_UNK_00e95eb1,DAT_00e95ea9._7_1_);
  *(undefined8 *)((long)puStack_308 + local_300) =
       CONCAT17(DAT_00e95ea9._7_1_,(undefined7)DAT_00e95ea9);
  *(undefined8 *)((long)puStack_308 + local_300 + 7) = uVar56;
  local_300 = local_300 + 0xf;
  if ((ulong)(local_310 - local_300) < 0x10) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x10,1,1);
  }
  uVar56 = _DAT_001ebfa0;
  local_150 = (double *******)&local_2c8;
  ((undefined8 *)((long)puStack_308 + local_300))[1] = _UNK_001ebfa8;
  *(undefined8 *)((long)puStack_308 + local_300) = uVar56;
  local_2c8 = param_5[5];
  ppppppdStack_2c0 = (double ******)param_5[6];
  pppppppdStack_148 = (double *******)puVar63;
  local_140 = &ppppppdStack_2c0;
  local_300 = local_300 + 0x10;
  pppppppdStack_138 = (double *******)puVar63;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0xe95eb8);
  local_d0 = *(double ********)(param_3 + 0x1a0);
  bVar14 = *(long *)(param_3 + 0x198) == -0x8000000000000000;
  if (bVar14) {
    local_d0 = (double *******)0x1;
  }
  pppppppdStack_c8 = (double *******)(double ******)0x0;
  if (!bVar14) {
    pppppppdStack_c8 = (double *******)*(double *******)(param_3 + 0x1a8);
  }
  local_150 = (double *******)&local_d0;
  pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e190b);
  if ((ulong)(local_310 - local_300) < 8) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,8,1,1);
  }
  *(undefined8 *)((long)puStack_308 + local_300) = 0xa09474d49474240;
  local_300 = local_300 + 8;
  if ((ulong)(local_310 - local_300) < 0x16) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x16,1,1);
  }
  uVar66 = _DAT_00e95ed4;
  uVar56 = CONCAT62(DAT_00e95ee2._2_6_,(undefined2)DAT_00e95ee2);
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = CONCAT26((undefined2)DAT_00e95ee2,_UNK_00e95edc);
  *puVar20 = uVar66;
  *(undefined8 *)((long)puVar20 + 0xe) = uVar56;
  local_300 = local_300 + 0x16;
  if ((ulong)(local_310 - local_300) < 0xb) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0xb,1,1);
  }
  *(undefined8 *)((long)puStack_308 + local_300) = DAT_00e95eea;
  *(undefined4 *)((long)puStack_308 + local_300 + 7) = 0xa312d09;
  local_300 = local_300 + 0xb;
  if ((ulong)(local_310 - local_300) < 9) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,9,1,1);
  }
  *(undefined8 *)((long)puStack_308 + local_300) = DAT_00e95ef5;
  *(undefined1 *)((undefined8 *)((long)puStack_308 + local_300) + 1) = 10;
  local_300 = local_300 + 9;
  if ((ulong)(local_310 - local_300) < 0x14) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x14,1,1);
  }
  uVar56 = _DAT_00e95efe;
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = _UNK_00e95f06;
  *puVar20 = uVar56;
  *(undefined4 *)(puVar20 + 2) = 0xa45534c;
  local_300 = local_300 + 0x14;
  if ((ulong)(local_310 - local_300) < 0x14) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x14,1,1);
  }
  uVar56 = _DAT_00e95f12;
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = _UNK_00e95f1a;
  *puVar20 = uVar56;
  *(undefined4 *)(puVar20 + 2) = 0xa45534c;
  local_300 = local_300 + 0x14;
  if ((ulong)(local_310 - local_300) < 0x12) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x12,1,1);
  }
  uVar56 = _DAT_00e95f26;
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = _UNK_00e95f2e;
  *puVar20 = uVar56;
  *(undefined2 *)(puVar20 + 2) = 0xa45;
  local_300 = local_300 + 0x12;
  if ((ulong)(local_310 - local_300) < 0x12) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x12,1,1);
  }
  uVar56 = _DAT_00e95f38;
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = _UNK_00e95f40;
  *puVar20 = uVar56;
  *(undefined2 *)(puVar20 + 2) = 0xa45;
  local_300 = local_300 + 0x12;
  if ((ulong)(local_310 - local_300) < 0x14) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x14,1,1);
  }
  uVar56 = _DAT_00e95f4a;
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = _UNK_00e95f52;
  *puVar20 = uVar56;
  *(undefined4 *)(puVar20 + 2) = 0xa45534c;
  local_300 = local_300 + 0x14;
  if ((ulong)(local_310 - local_300) < 0x17) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0x17,1,1);
  }
  uVar66 = _DAT_00e95f5e;
  uVar56 = CONCAT71(DAT_00e95f6d._1_7_,(undefined1)DAT_00e95f6d);
  puVar20 = (undefined8 *)((long)puStack_308 + local_300);
  puVar20[1] = CONCAT17((undefined1)DAT_00e95f6d,_UNK_00e95f66);
  *puVar20 = uVar66;
  *(undefined8 *)((long)puVar20 + 0xf) = uVar56;
  local_300 = local_300 + 0x17;
  if ((ulong)(local_310 - local_300) < 0xb) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0xb,1,1);
  }
  *(undefined8 *)((long)puStack_308 + local_300) = DAT_00e95f75;
  local_150 = (double *******)&local_2d0;
  *(undefined4 *)((long)puStack_308 + local_300 + 7) = 0xa303834;
  pppppppdStack_148 = (double *******)puVar63;
  local_300 = local_300 + 0xb;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0xe95f80);
  piVar5 = *(int **)(param_2 + 0x68);
  lVar35 = *(long *)(param_2 + 0x70);
  lVar25 = lVar35 * 0x20;
  lVar26 = lVar25;
  piVar13 = piVar5;
  do {
    piVar36 = piVar13;
    if (lVar26 == 0) {
      local_150 = (double *******)(param_2 + 0xb0);
      pppppppdStack_148 = (double *******)puVar54;
      local_140 = (double *******)(param_2 + 0xac);
      pppppppdStack_138 = (double *******)puVar54;
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e26bd);
      break;
    }
    lVar26 = lVar26 + -0x20;
    piVar13 = piVar36 + 8;
  } while ((*piVar36 != 1) || (*(long *)(piVar36 + 4) != 0));
  local_150 = (double *******)(param_2 + 0xa0);
  pppppppdStack_148 = (double *******)PTR_fmt_02491488;
  core::fmt::write((int)&local_310,
                   &PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,0x1e85c1);
  if (*(long *)(param_2 + 0x58) != 0) {
    pppppppdVar51 = *(double ********)(param_2 + 0x50);
    lVar26 = *(long *)(param_2 + 0x58) << 3;
    do {
      pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204b074 to 0204b087 has its CatchHandler @ 02050aac */
      local_150 = (double *******)&local_d0;
      local_d0 = pppppppdVar51;
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e75c5);
      lVar26 = lVar26 + -8;
      pppppppdVar51 = pppppppdVar51 + 1;
    } while (lVar26 != 0);
  }
                    /* try { // try from 0204b094 to 0204b0a7 has its CatchHandler @ 02050aa8 */
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_2b8,piVar5,piVar5 + lVar35 * 8);
                    /* try { // try from 0204b0a8 to 0204b0c3 has its CatchHandler @ 02050988 */
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_2a0,piVar5,piVar5 + lVar35 * 8);
  if (lVar35 != 0) {
    pppppppdVar51 = (double *******)(piVar5 + 2);
    do {
      if (1 < *(int *)(pppppppdVar51 + -1) - 2U) {
        if (*(int *)(pppppppdVar51 + -1) == 0) {
          local_230 = pppppppdVar51 + 1;
          pppppppdVar27 = (double *******)((long)*pppppppdVar51 % 0x780);
          pppppppdStack_148 = (double *******)PTR_fmt_02491488;
          pppppppdStack_138 = (double *******)PTR_fmt_02491488;
          local_208 = (double *******)((long)*pppppppdVar51 / 0x780 + ((long)pppppppdVar27 >> 0x3f))
          ;
          local_d0 = pppppppdVar27 + 0xf0;
          if (-1 < (long)pppppppdVar27) {
            local_d0 = pppppppdVar27;
          }
          ppppppdStack_128 = (double ******)_<&T_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204b168 to 0204b1cf has its CatchHandler @ 02050aa4 */
          local_150 = (double *******)&local_208;
          local_140 = (double *******)&local_d0;
          local_130 = (double *******)&local_230;
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0xe95f94);
        }
        else {
          local_230 = pppppppdVar51 + 1;
          local_208 = (double *******)((long)pppppppdVar51 + -4);
          pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
          pppppppdStack_138 = (double *******)_<&T_as_core::fmt::Display>::fmt;
          ppppppdStack_128 = (double ******)_<&T_as_core::fmt::Display>::fmt;
          local_150 = (double *******)&local_230;
          local_140 = (double *******)&local_208;
          local_130 = (double *******)&local_d0;
          local_d0 = pppppppdVar51;
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0x1ea645);
        }
      }
      lVar25 = lVar25 + -0x20;
      pppppppdVar51 = pppppppdVar51 + 4;
    } while (lVar25 != 0);
  }
  puVar53 = local_2b0;
  __n = local_2a8 * 0x18;
  if (0x555555555555555 < local_2a8) {
    uVar56 = 0;
LAB_0204b1f4:
                    /* try { // try from 0204b1f4 to 0204b1ff has its CatchHandler @ 02050bfc */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar56,__n);
  }
  if (__n == 0) {
    local_340 = 0;
    local_68 = (double *******)&DAT_00000008;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar56 = 8;
    local_68 = (double *******)__rustc::__rust_alloc(__n,8);
    local_340 = local_2a8;
    if (local_68 == (double *******)0x0) goto LAB_0204b1f4;
  }
  if (local_2a8 != 0) {
    memcpy(local_68,puVar53,__n);
    local_150 = appppppdStack_81;
    if (local_2a8 != 1) {
      if (local_2a8 < 0x15) {
        core::slice::sort::shared::smallsort::insertion_sort_shift_left
                  (local_68,local_2a8,1,&local_150);
      }
      else {
                    /* try { // try from 02050208 to 0205022f has its CatchHandler @ 020508d8 */
        core::slice::sort::stable::driftsort_main(local_68,local_2a8,&local_150);
        if (local_2a8 >> 0x3a != 0) {
          uVar56 = 0;
          goto LAB_02050224;
        }
      }
    }
    puVar53 = (undefined4 *)(local_2a8 << 5);
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar56 = 8;
    local_200 = (double *******)__rustc::__rust_alloc(puVar53,8);
    if (local_200 != (double *******)0x0) {
      local_208 = (double *******)(local_2a8 << 1);
      plVar46 = (long *)local_68 + local_2a8 * 3;
      lVar25 = -1;
      local_1f8 = (double *******)0x0;
      plVar17 = (long *)local_68;
      pppppppdVar51 = (double *******)0x0;
      do {
        pppppppdVar27 = local_1f8;
        lVar26 = *plVar17;
        lVar71 = plVar17[2];
        if (local_1f8 == local_208) {
                    /* try { // try from 0204b2d8 to 0204b3f3 has its CatchHandler @ 02050a6c */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        ppppppdVar61 = (double ******)((ulong)pppppppdVar27 | 1);
        pppppppdVar39 = (double *******)0x0;
        pppppppdVar57 = (double *******)((long)pppppppdVar51 + 1);
        local_200[(long)pppppppdVar27 * 2] = (double ******)lVar26;
        (local_200 + (long)pppppppdVar27 * 2)[1] = (double ******)lVar71;
        plVar28 = plVar17 + 1;
        plVar17 = plVar17 + 3;
        lVar26 = *plVar28 + lVar26;
        lVar71 = lVar25;
        plVar37 = (long *)local_68;
        uVar42 = __n;
        plVar28 = (long *)local_68;
LAB_0204b33c:
        plVar28 = plVar28 + 3;
        uVar42 = uVar42 - 0x18;
        plVar2 = plVar37 + 3;
        if (((pppppppdVar39 == pppppppdVar51) || (lVar38 = *plVar37, lVar26 < lVar38)) ||
           (plVar37[1] + lVar38 <= lVar26)) goto LAB_0204b320;
        if (plVar2 == plVar46) goto LAB_0204b3c8;
        uVar42 = uVar42 / 0x18;
        do {
          if ((lVar71 != 0) && (lVar43 = *plVar28, lVar43 <= lVar26)) {
            plVar2 = plVar37;
            if (lVar38 <= lVar43) {
              plVar2 = plVar28;
            }
            lVar32 = lVar38;
            if (lVar38 <= lVar43) {
              lVar32 = lVar43;
            }
            if (lVar26 < plVar28[1] + lVar43) {
              plVar37 = plVar2;
              lVar38 = lVar32;
            }
          }
          uVar42 = uVar42 - 1;
          lVar71 = lVar71 + -1;
          plVar28 = plVar28 + 3;
        } while (uVar42 != 0);
        if (plVar37 == (long *)0x0) {
LAB_0204b3dc:
          lVar71 = 0x3ff0000000000000;
        }
        else {
LAB_0204b3c8:
          lVar71 = plVar37[2];
        }
        if ((double *******)ppppppdVar61 == local_208) {
          local_1f8 = (double *******)ppppppdVar61;
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        local_1f8 = (double *******)((long)pppppppdVar27 + 2);
        lVar25 = lVar25 + 1;
        local_200[(long)ppppppdVar61 * 2] = (double ******)lVar26;
        (local_200 + (long)ppppppdVar61 * 2)[1] = (double ******)lVar71;
        pppppppdVar51 = pppppppdVar57;
        if (plVar17 == plVar46) {
          local_150 = appppppdStack_81;
          if (pppppppdVar27 < (double ******)0x13) {
            core::slice::sort::shared::smallsort::insertion_sort_shift_left
                      (local_200,local_1f8,1,&local_150);
          }
          else {
                    /* try { // try from 0205007c to 02050083 has its CatchHandler @ 02050420 */
            core::slice::sort::stable::driftsort_main(local_200,local_1f8,&local_150);
          }
          goto LAB_0204b438;
        }
      } while( true );
    }
LAB_02050224:
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar56,puVar53);
  }
  local_1f8 = (double *******)0x0;
  local_208 = (double *******)0x0;
  local_200 = (double *******)&DAT_00000008;
  pppppppdVar57 = (double *******)0x0;
LAB_0204b438:
  pppppppdVar27 = local_200;
  pppppppdVar51 = local_208;
  if (local_1f8 != (double *******)0x0) {
    pppppppdVar57 = (double *******)&local_230;
    plVar17 = (long *)(local_200 + (long)local_1f8 * 2);
    pppppppdVar39 = local_200;
    do {
      local_230 = (double *******)((long *)pppppppdVar39)[1];
      pppppppdVar29 = (double *******)((long)*pppppppdVar39 % 0x780);
      pppppppdStack_148 = (double *******)PTR_fmt_02491488;
      pppppppdStack_138 = (double *******)PTR_fmt_02491488;
      local_168 = (double *******)((long)*pppppppdVar39 / 0x780 + ((long)pppppppdVar29 >> 0x3f));
      local_1e0 = pppppppdVar29 + 0xf0;
      if (-1 < (long)pppppppdVar29) {
        local_1e0 = pppppppdVar29;
      }
      ppppppdStack_128 = (double ******)PTR_fmt_02491408;
                    /* try { // try from 0204b4f0 to 0204b4ff has its CatchHandler @ 02050a54 */
      local_150 = (double *******)&local_168;
      local_140 = (double *******)&local_1e0;
      local_130 = pppppppdVar57;
      alloc::fmt::format::format_inner(&local_d0,&DAT_00e95fb5,&local_150);
      pppppppdStack_148 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204b50c to 0204b51f has its CatchHandler @ 02050a38 */
      local_150 = (double *******)&local_d0;
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1dff36);
      if (local_d0 != (double *******)0x0) {
        __rustc::__rust_dealloc(pppppppdStack_c8,local_d0,1);
      }
      pppppppdVar39 = (double *******)((long *)pppppppdVar39 + 2);
    } while (pppppppdVar39 != (double *******)plVar17);
  }
  if (pppppppdVar51 != (double *******)0x0) {
    __rustc::__rust_dealloc(pppppppdVar27,(long)pppppppdVar51 << 4,8);
  }
  puVar54 = PTR_fmt_02491480;
  puVar63 = PTR_fmt_02491408;
  if (local_340 != 0) {
    __rustc::__rust_dealloc(local_68,local_340 * 0x18,8);
  }
  lVar25 = local_298 + lStack_290 * 0x20;
                    /* try { // try from 0204b598 to 0204b5a7 has its CatchHandler @ 02050bfc */
  _<alloc::collections::btree::set::BTreeSet<T>as_core::iter::traits::collect::FromIterator<T>>::
  from_iter(&local_150,local_298,lVar25);
  local_110 = local_140;
  local_360 = 8;
  local_140 = local_150;
  pppppppdStack_138 = pppppppdStack_148;
  local_130 = (double *******)(ulong)(local_150 != (double *******)0x0);
  if (local_150 == (double *******)0x0) {
    local_110 = (double *******)0x0;
  }
  local_120 = local_150;
  local_118 = (code *)pppppppdStack_148;
  pppppppdStack_148 = (double *******)0x0;
  ppppppdStack_128 = (double ******)0x0;
  local_150 = local_130;
  while( true ) {
                    /* try { // try from 0204b5d8 to 0204b613 has its CatchHandler @ 02050990 */
    pcVar49 = <alloc::string::String_as_core::fmt::Display>::fmt;
    alloc::collections::btree::map::IntoIter<K,V,A>::dying_next(&local_d0,&local_150);
    if (local_d0 == (double *******)0x0) break;
    local_270 = (double *******)
                CONCAT44(local_270._4_4_,*(undefined4 *)((long)local_d0 + (long)local_c0 * 4 + 8));
    local_278 = (double *******)&local_270;
    lStack_280 = lVar25;
    _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
              (&local_168,local_288);
    pppppppdVar27 = local_158;
    pppppppdVar51 = local_160;
    if (0x555555555555555 < local_158) {
      uVar56 = 0;
LAB_0204ba44:
                    /* try { // try from 0204ba44 to 0204ba4b has its CatchHandler @ 02050b64 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(uVar56,pppppppdVar57);
    }
    pppppppdVar57 = (double *******)((long)local_158 * 0x18);
    if (pppppppdVar57 == (double *******)0x0) {
      local_68 = (double *******)0x0;
      pppppppdVar39 = (double *******)&DAT_00000008;
    }
    else {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      pppppppdVar39 = (double *******)__rustc::__rust_alloc(pppppppdVar57,8);
      local_68 = pppppppdVar27;
      if (pppppppdVar39 == (double *******)0x0) {
        uVar56 = 8;
        goto LAB_0204ba44;
      }
    }
    if (pppppppdVar27 != (double *******)0x0) {
      memcpy(pppppppdVar39,pppppppdVar51,(size_t)pppppppdVar57);
      local_d0 = appppppdStack_81;
      if (pppppppdVar27 != (double *******)0x1) {
        if (pppppppdVar27 < 0x15) {
          core::slice::sort::shared::smallsort::insertion_sort_shift_left
                    (pppppppdVar39,pppppppdVar27,1,&local_d0);
        }
        else {
                    /* try { // try from 0204ba20 to 0204ba2f has its CatchHandler @ 02050424 */
          core::slice::sort::stable::driftsort_main(pppppppdVar39,pppppppdVar27,&local_d0);
          if ((ulong)pppppppdVar27 >> 0x3a != 0) {
            local_360 = 0;
            pcVar49 = local_368;
            goto LAB_020501e8;
          }
        }
      }
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      local_368 = (code *)__rustc::__rust_alloc((code *)((long)pppppppdVar27 << 5),8);
      pcVar49 = (code *)((long)pppppppdVar27 << 5);
      if (local_368 != (code *)0x0) {
        local_1e0 = (double *******)((long)pppppppdVar27 * 2);
        lVar26 = -1;
        local_1d0 = (double *******)0x0;
        pppppppdVar29 = pppppppdVar39 + (long)pppppppdVar27 * 3;
        lVar71 = 0;
        pppppppdVar57 = pppppppdVar39;
        pppppppdStack_1d8 = (double *******)local_368;
        do {
          pppppppdVar30 = local_1d0;
          ppppppdVar61 = *pppppppdVar57;
          ppppppdVar72 = pppppppdVar57[2];
          if (local_1d0 == local_1e0) {
                    /* try { // try from 0204b708 to 0204b823 has its CatchHandler @ 020509ec */
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e0);
          }
          pppppppdVar62 = (double *******)((ulong)pppppppdVar30 | 1);
          lVar38 = 0;
          *(double *******)((long)pppppppdStack_1d8 + (long)pppppppdVar30 * 0x10) = ppppppdVar61;
          *(double *******)((code *)((long)pppppppdStack_1d8 + (long)pppppppdVar30 * 0x10) + 8) =
               ppppppdVar72;
          pppppppdVar59 = pppppppdVar57 + 1;
          pppppppdVar57 = pppppppdVar57 + 3;
          lVar43 = (long)*pppppppdVar59 + (long)ppppppdVar61;
          lVar32 = lVar26;
          pppppppdVar58 = pppppppdVar39;
          uVar42 = (long)pppppppdVar27 * 0x18;
          pppppppdVar59 = pppppppdVar39;
LAB_0204b76c:
          pppppppdVar59 = pppppppdVar59 + 3;
          uVar42 = uVar42 - 0x18;
          pppppppdVar55 = pppppppdVar58 + 3;
          if (((lVar38 == lVar71) || (ppppppdVar61 = *pppppppdVar58, lVar43 < (long)ppppppdVar61))
             || ((long)pppppppdVar58[1] + (long)ppppppdVar61 <= lVar43)) goto LAB_0204b750;
          if (pppppppdVar55 == pppppppdVar29) goto LAB_0204b7f8;
          uVar42 = uVar42 / 0x18;
          do {
            if ((lVar32 != 0) && (ppppppdVar72 = *pppppppdVar59, (long)ppppppdVar72 <= lVar43)) {
              pppppppdVar55 = pppppppdVar58;
              if ((long)ppppppdVar61 <= (long)ppppppdVar72) {
                pppppppdVar55 = pppppppdVar59;
              }
              ppppppdVar33 = ppppppdVar61;
              if ((long)ppppppdVar61 <= (long)ppppppdVar72) {
                ppppppdVar33 = ppppppdVar72;
              }
              if (lVar43 < (long)pppppppdVar59[1] + (long)ppppppdVar72) {
                pppppppdVar58 = pppppppdVar55;
                ppppppdVar61 = ppppppdVar33;
              }
            }
            uVar42 = uVar42 - 1;
            lVar32 = lVar32 + -1;
            pppppppdVar59 = pppppppdVar59 + 3;
          } while (uVar42 != 0);
          if (pppppppdVar58 == (double *******)0x0) {
LAB_0204b80c:
            ppppppdVar61 = (double ******)0x3ff0000000000000;
          }
          else {
LAB_0204b7f8:
            ppppppdVar61 = pppppppdVar58[2];
          }
          if (pppppppdVar62 == local_1e0) {
            local_1d0 = pppppppdVar62;
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e0);
          }
          local_1d0 = (double *******)((long)pppppppdVar30 + 2);
          lVar26 = lVar26 + 1;
          *(long *)((long)pppppppdStack_1d8 + (long)pppppppdVar62 * 0x10) = lVar43;
          *(double *******)((code *)((long)pppppppdStack_1d8 + (long)pppppppdVar62 * 0x10) + 8) =
               ppppppdVar61;
          lVar71 = lVar71 + 1;
          if (pppppppdVar57 == pppppppdVar29) {
            local_d0 = appppppdStack_81;
            if (pppppppdVar30 < (double *******)0x13) {
              core::slice::sort::shared::smallsort::insertion_sort_shift_left
                        (pppppppdStack_1d8,local_1d0,1,&local_d0);
              puVar54 = PTR_fmt_02491480;
              puVar63 = PTR_fmt_02491408;
            }
            else {
                    /* try { // try from 0204b9f4 to 0204b9fb has its CatchHandler @ 02050428 */
              core::slice::sort::stable::driftsort_main(pppppppdStack_1d8,local_1d0,&local_d0);
              puVar54 = PTR_fmt_02491480;
              puVar63 = PTR_fmt_02491408;
            }
            goto LAB_0204b894;
          }
        } while( true );
      }
LAB_020501e8:
                    /* try { // try from 020501e8 to 020501ef has its CatchHandler @ 020508d0 */
      local_368 = pcVar49;
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(local_360,local_368);
    }
    local_1d0 = (double *******)0x0;
    local_1e0 = (double *******)0x0;
    pppppppdStack_1d8 = (double *******)&DAT_00000008;
    local_368 = (code *)&DAT_00000008;
LAB_0204b894:
    pppppppdVar57 = pppppppdStack_1d8;
    pppppppdVar27 = local_1e0;
    if (local_1d0 != (double *******)0x0) {
      pcVar49 = (code *)((long)pppppppdStack_1d8 + (long)local_1d0 * 0x10);
      pppppppdVar29 = pppppppdStack_1d8;
      do {
        local_188 = *(double ********)((long)pppppppdVar29 + 8);
        local_b0 = (double *******)&local_1a0;
        pppppppdVar30 = (double *******)((long)*pppppppdVar29 % 0x780);
        local_d0 = (double *******)&local_270;
        local_c0 = (double *******)&local_250;
        pppppppdStack_b8 = (double *******)PTR_fmt_02491488;
        local_250 = (double *******)((long)*pppppppdVar29 / 0x780 + ((long)pppppppdVar30 >> 0x3f));
        puStack_a8 = PTR_fmt_02491488;
        local_1a0 = pppppppdVar30 + 0xf0;
        if (-1 < (long)pppppppdVar30) {
          local_1a0 = pppppppdVar30;
        }
        local_a0 = (double *******)&local_188;
                    /* try { // try from 0204b928 to 0204b93b has its CatchHandler @ 020509bc */
        pppppppdStack_c8 = (double *******)puVar54;
        puStack_98 = puVar63;
        alloc::fmt::format::format_inner(&local_230,&DAT_00e95fcc,&local_d0);
        local_d0 = (double *******)&local_230;
        pppppppdStack_c8 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204b944 to 0204b95f has its CatchHandler @ 020509c4 */
        core::fmt::write((int)&local_310,
                         &
                         PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                         ,0x1dff36);
        if (local_230 != (double *******)0x0) {
          __rustc::__rust_dealloc(local_228,local_230,1);
        }
        pppppppdVar29 = (double *******)((long)pppppppdVar29 + 0x10);
      } while (pppppppdVar29 != (double *******)pcVar49);
    }
    if (pppppppdVar27 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdVar57,(long)pppppppdVar27 << 4,8);
    }
    if (local_68 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdVar39,(long)local_68 * 0x18,8);
    }
    pppppppdVar57 = pppppppdVar39;
    if (local_168 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdVar51,(long)local_168 * 0x18,8);
    }
  }
  do {
                    /* try { // try from 0204ba54 to 0204ba5f has its CatchHandler @ 02050984 */
    alloc::collections::btree::map::IntoIter<K,V,A>::dying_next(&local_d0,&local_150);
  } while (local_d0 != (double *******)0x0);
  if ((ulong)(local_310 - local_300) < 0xb) {
                    /* try { // try from 02050150 to 02050163 has its CatchHandler @ 02050bfc */
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,0xb,1,1);
  }
  *(undefined8 *)((long)puStack_308 + local_300) = DAT_00e95faa;
  *(undefined4 *)((long)puStack_308 + local_300 + 7) = 0xa30094c;
  local_300 = local_300 + 0xb;
                    /* try { // try from 0204baac to 0204bac3 has its CatchHandler @ 02050bfc */
  _<alloc::collections::btree::set::BTreeSet<T>as_core::iter::traits::collect::FromIterator<T>>::
  from_iter(&local_1e0,piVar5,piVar5 + lVar35 * 8);
  pppppppdVar27 = *(double ********)(param_2 + 0x80);
  local_68 = *(double ********)(param_2 + 0x88);
  local_320 = (long)local_68 * 0x60;
  pppppppdVar51 = pppppppdVar27 + (long)local_68 * 0xc;
                    /* try { // try from 0204bae4 to 0204baef has its CatchHandler @ 0205067c */
  local_208 = pppppppdVar27;
  local_200 = pppppppdVar51;
  local_1f8 = (double *******)&local_1e0;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_230,&local_208);
  pppppppdVar39 = local_220;
  ppppppdVar61 = local_228;
  pppppppdVar57 = local_230;
  if (local_1e0 == (double *******)0x0) {
    local_110 = (double *******)0x0;
  }
  else {
    pppppppdStack_148 = (double *******)0x0;
    local_140 = local_1e0;
    ppppppdStack_128 = (double ******)0x0;
    local_120 = local_1e0;
    pppppppdStack_138 = pppppppdStack_1d8;
    local_118 = (code *)pppppppdStack_1d8;
    local_110 = local_1d0;
  }
  local_150 = (double *******)(ulong)(local_1e0 != (double *******)0x0);
  local_130 = local_150;
  do {
                    /* try { // try from 0204bb38 to 0204bb43 has its CatchHandler @ 02050980 */
    alloc::collections::btree::map::IntoIter<K,V,A>::dying_next(&local_d0,&local_150);
  } while (local_d0 != (double *******)0x0);
  local_158 = (double *******)0x0;
                    /* try { // try from 0204bb5c to 0204bb67 has its CatchHandler @ 02050674 */
  local_168 = pppppppdVar27;
  local_160 = pppppppdVar51;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_188,&local_168);
                    /* try { // try from 0204bb68 to 0204bb77 has its CatchHandler @ 020507fc */
  plVar17 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  pppppppdVar58 = local_188;
  pppppppdVar59 = _UNK_02435fb8;
  pppppppdVar30 = _DAT_02435fb0;
  pppppppdVar29 = _UNK_02435fa8;
  puVar63 = anon_1f20f9b0bc00780a0d52704628d9bd0f_101_llvm_10626958768261120862;
  if (plVar17 == (long *)0x0) {
                    /* try { // try from 02050318 to 02050323 has its CatchHandler @ 020507fc */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  ppppppdStack_128 = (double ******)plVar17[1];
  local_130 = (double *******)*plVar17;
  *plVar17 = *plVar17 + 1;
  local_1e0 = (double *******)0x0;
  pppppppdStack_1d8 = (double *******)&DAT_00000008;
  pppppppdStack_148 = pppppppdVar29;
  local_150 = (double *******)puVar63;
  pppppppdStack_138 = pppppppdVar59;
  local_140 = pppppppdVar30;
  local_1d0 = (double *******)0x0;
  pppppppdVar62 = pppppppdVar51;
  if (local_178 != 0) {
    local_380 = &PTR_s_src_option_ugc_rs_024360f8;
    pppppppdVar55 = local_180;
LAB_0204bc10:
    pppppppdVar44 = *(double ********)((long)pppppppdVar55 + 8);
    pppppppdVar50 = pppppppdVar44;
    if (local_68 <= pppppppdVar44) goto LAB_02050270;
    pppppppdVar48 = pppppppdVar27 + (long)pppppppdVar44 * 0xc;
    if (*pppppppdVar48 == (double ******)0x7) {
      iVar3 = *(int *)(pppppppdVar48 + 2);
      iVar4 = *(int *)((long)pppppppdVar48 + 0x14);
      local_228 = pppppppdVar48[2];
      pppppppdVar62 = (double *******)pppppppdVar48[1];
      cVar9 = *(char *)((long)pppppppdVar48 + 0x2a);
      local_220 = (double *******)CONCAT71(local_220._1_7_,cVar9);
      local_208 = (double *******)pppppppdVar48[3];
      local_200 = (double *******)pppppppdVar48[4];
      local_1f8 = (double *******)CONCAT71(local_1f8._1_7_,cVar9);
      local_230 = pppppppdVar62;
      if (pppppppdStack_138 != (double *******)0x0) {
                    /* try { // try from 0204bc70 to 0204beaf has its CatchHandler @ 0205097c */
        uVar18 = core::hash::BuildHasher::hash_one(&local_130,&local_230);
        lVar35 = 0;
        bVar22 = (byte)(uVar18 >> 0x39);
        uVar18 = uVar18 & (ulong)pppppppdStack_148;
        uVar56 = *(undefined8 *)((long)local_150 + uVar18);
        uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                          CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                   CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                            CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                     CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                               bVar22),CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                 0x8080808080808080;
        while( true ) {
          while (uVar42 == 0) {
            bVar67 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                         CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                                  CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                           CONCAT14(-((char)((ulong)uVar56 >> 0x20)
                                                                     == -1),CONCAT13(-((char)((ulong
                                                  )uVar56 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar56 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar56 >> 8) ==
                                                                     -1),-((char)uVar56 == -1)))))))
                                        ),1);
            if ((bVar67 & 1) != 0) goto LAB_0204bd74;
            lVar35 = lVar35 + 8;
            uVar18 = uVar18 + lVar35 & (ulong)pppppppdStack_148;
            uVar56 = *(undefined8 *)((long)local_150 + uVar18);
            uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                              CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                       CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                                CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                         CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                                   bVar22),CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                     0x8080808080808080;
          }
          uVar40 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
          uVar40 = (uVar40 & 0xffff0000ffff0000) >> 0x10 | (uVar40 & 0xffff0000ffff) << 0x10;
          uVar40 = uVar18 + ((ulong)LZCOUNT(uVar40 >> 0x20 | uVar40 << 0x20) >> 3) &
                   (ulong)pppppppdStack_148;
          if (((pppppppdVar62 == (double *******)local_150[uVar40 * -7 + -7]) &&
              (iVar3 == *(int *)(local_150 + uVar40 * -7 + -6))) &&
             ((iVar4 == *(int *)((long)local_150 + uVar40 * -0x38 + -0x2c) &&
              (cVar9 == *(char *)(local_150 + uVar40 * -7 + -5))))) break;
          uVar42 = uVar42 - 1 & uVar42;
        }
        if (local_150[uVar40 * -7 + -1] != (double ******)0x0) {
          ppppppdVar60 = local_150[uVar40 * -7 + -2];
          bVar14 = true;
          ppppppdVar72 = (double ******)((long)ppppppdVar60 + 1);
          ppppppdVar33 = (double ******)0x0;
          if (local_150[uVar40 * -7 + -4] <= ppppppdVar72) {
            ppppppdVar33 = local_150[uVar40 * -7 + -4];
          }
          local_150[uVar40 * -7 + -2] = (double ******)((long)ppppppdVar72 - (long)ppppppdVar33);
          local_150[uVar40 * -7 + -1] = (double ******)((long)local_150[uVar40 * -7 + -1] + -1);
          pppppppdVar50 = (double *******)local_150[uVar40 * -7 + -3][(long)ppppppdVar60];
          goto joined_r0x0204bd7c;
        }
LAB_0204bd74:
        bVar14 = false;
        pppppppdVar50 = (double *******)pcVar49;
joined_r0x0204bd7c:
        if (pppppppdStack_138 != (double *******)0x0) {
          uVar18 = core::hash::BuildHasher::hash_one(&local_130,&local_230);
          lVar35 = 0;
          bVar22 = (byte)(uVar18 >> 0x39);
          uVar18 = uVar18 & (ulong)pppppppdStack_148;
          uVar56 = *(undefined8 *)((long)local_150 + uVar18);
          uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                            CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                     CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                              CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                       CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                                 bVar22),CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                   0x8080808080808080;
          while( true ) {
            while (uVar42 == 0) {
              bVar67 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                           CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                                    CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                             CONCAT14(-((char)((ulong)uVar56 >> 0x20
                                                                              ) == -1),
                                                                      CONCAT13(-((char)((ulong)
                                                  uVar56 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar56 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar56 >> 8) ==
                                                                     -1),-((char)uVar56 == -1)))))))
                                          ),1);
              if ((bVar67 & 1) != 0) goto joined_r0x0204be5c;
              lVar35 = lVar35 + 8;
              uVar18 = uVar18 + lVar35 & (ulong)pppppppdStack_148;
              uVar56 = *(undefined8 *)((long)local_150 + uVar18);
              uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                                CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                         CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                                  CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22
                                                            ),CONCAT13(-((byte)((ulong)uVar56 >>
                                                                               0x18) == bVar22),
                                                                       CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                       0x8080808080808080;
            }
            uVar40 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8
            ;
            uVar40 = (uVar40 & 0xffff0000ffff0000) >> 0x10 | (uVar40 & 0xffff0000ffff) << 0x10;
            uVar40 = uVar18 + ((ulong)LZCOUNT(uVar40 >> 0x20 | uVar40 << 0x20) >> 3) &
                     (ulong)pppppppdStack_148;
            if ((((pppppppdVar62 == (double *******)local_150[uVar40 * -7 + -7]) &&
                 (iVar3 == *(int *)(local_150 + uVar40 * -7 + -6))) &&
                (iVar4 == *(int *)((long)local_150 + uVar40 * -0x38 + -0x2c))) &&
               (cVar9 == *(char *)(local_150 + uVar40 * -7 + -5))) break;
            uVar42 = uVar42 - 1 & uVar42;
          }
          if (local_150[uVar40 * -7 + -1] == (double ******)0x0) {
            uVar18 = core::hash::BuildHasher::hash_one(&local_130,&local_230);
            lVar35 = 0;
            bVar22 = (byte)(uVar18 >> 0x39);
            uVar18 = uVar18 & (ulong)pppppppdStack_148;
            uVar56 = *(undefined8 *)((long)local_150 + uVar18);
            uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                              CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                       CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                                CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                         CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                                   bVar22),CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                     0x8080808080808080;
            goto joined_r0x0204bed4;
          }
        }
        goto joined_r0x0204be5c;
      }
      goto LAB_0204c01c;
    }
    goto LAB_0204bc04;
  }
LAB_0204c1e8:
  if (pppppppdVar58 != (double *******)0x0) {
    __rustc::__rust_dealloc(local_180,(long)pppppppdVar58 << 4,8);
  }
  pppppppdVar58 = pppppppdStack_148;
  pppppppdStack_248 = pppppppdStack_1d8;
  local_250 = local_1e0;
  local_240 = local_1d0;
  if (pppppppdStack_148 != (double *******)0x0) {
    pppppppdVar62 = pppppppdStack_138;
    if (pppppppdStack_138 != (double *******)0x0) {
      pppppppdVar50 = local_150 + 1;
      ppppppdVar72 = *local_150;
      uVar42 = CONCAT17(-(-1 < (long)ppppppdVar72),
                        CONCAT16(-(-1 < (char)((ulong)ppppppdVar72 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)ppppppdVar72 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)ppppppdVar72 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)ppppppdVar72 >>
                                                                         0x18)),
                                                            CONCAT12(-(-1 < (char)((ulong)
                                                  ppppppdVar72 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)ppppppdVar72 >> 8)),
                                                           -(-1 < (char)ppppppdVar72)))))))) &
               0x8080808080808080;
      pppppppdVar55 = local_150;
      do {
        while (uVar42 == 0) {
          ppppppdVar72 = *pppppppdVar50;
          pppppppdVar55 = pppppppdVar55 + -0x38;
          pppppppdVar50 = pppppppdVar50 + 1;
          uVar42 = CONCAT17(-(-1 < (long)ppppppdVar72),
                            CONCAT16(-(-1 < (char)((ulong)ppppppdVar72 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)ppppppdVar72 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)ppppppdVar72 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)ppppppdVar72 >>
                                                                             0x18)),
                                                                CONCAT12(-(-1 < (char)((ulong)
                                                  ppppppdVar72 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)ppppppdVar72 >> 8)),
                                                           -(-1 < (char)ppppppdVar72)))))))) &
                   0x8080808080808080;
        }
        uVar18 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        iVar3 = (int)((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3);
        if (pppppppdVar55[(long)-iVar3 * 7 + -4] != (double ******)0x0) {
          __rustc::__rust_dealloc
                    (pppppppdVar55[(long)-iVar3 * 7 + -3],
                     (long)pppppppdVar55[(long)-iVar3 * 7 + -4] << 3,8);
        }
        pppppppdVar62 = (double *******)((long)pppppppdVar62 + -1);
        uVar42 = uVar42 - 1 & uVar42;
      } while (pppppppdVar62 != (double *******)0x0);
    }
    lVar35 = (long)pppppppdVar58 * 0x39 + 0x41;
    if (lVar35 != 0) {
      __rustc::__rust_dealloc(local_150 + (long)pppppppdVar58 * -7 + -7,lVar35,8);
    }
  }
                    /* try { // try from 0204c2c4 to 0204c2d3 has its CatchHandler @ 02050898 */
  plVar17 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  if (plVar17 == (long *)0x0) goto LAB_020502c0;
  ppppppdStack_128 = (double ******)plVar17[1];
  local_130 = (double *******)*plVar17;
  *plVar17 = *plVar17 + 1;
  pppppppdStack_148 = pppppppdVar29;
  local_150 = (double *******)puVar63;
  pppppppdStack_138 = pppppppdVar59;
  local_140 = pppppppdVar30;
  if (local_68 != (double *******)0x0) {
    ppppdVar64 = (double ****)0x0;
    pppppppdVar58 = pppppppdVar27;
LAB_0204c338:
    pppppppdVar62 = pppppppdVar58 + 0xc;
    if (((*pppppppdVar58 < (double ******)0x2) && (*pppppppdVar58 == (double ******)0x1)) &&
       ((pppppppdVar58 = (double *******)pppppppdVar58[1], pppppppdVar58 < local_68 &&
        (pppppppdVar27[(long)pppppppdVar58 * 0xc] < (double ******)0x2)))) {
      local_d0 = pppppppdVar58;
      uVar42 = core::hash::BuildHasher::hash_one(&local_130,&local_d0);
      lVar35 = 0;
      bVar22 = (byte)(uVar42 >> 0x38);
      bVar67 = bVar22 >> 1;
      uVar40 = uVar42 & (ulong)pppppppdStack_148;
      uVar56 = *(undefined8 *)((long)local_150 + uVar40);
      uVar18 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar67),
                        CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar67),
                                 CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar67),
                                          CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar67),
                                                   CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                             bVar67),CONCAT12(-((byte)((ulong)uVar56
                                                                                      >> 0x10) ==
                                                                               bVar67),CONCAT11(-((
                                                  byte)((ulong)uVar56 >> 8) == bVar67),
                                                  -((byte)uVar56 == bVar67)))))))) &
               0x8080808080808080;
      do {
        if (uVar18 == 0) {
LAB_0204c3d4:
          bVar68 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar56 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar56 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar56 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar56 >> 8) ==
                                                                     -1),-((char)uVar56 == -1)))))))
                                      ),1);
          if ((bVar68 & 1) == 0) goto code_r0x0204c3e8;
          if (local_140 == (double *******)0x0) {
            hashbrown::raw::RawTable<T,A>::reserve_rehash(&local_150,1,&local_130,1);
            uVar42 = (ulong)pppppppdStack_148 & uVar42;
            lVar35 = *(long *)((long)local_150 + uVar42);
            uVar18 = CONCAT17(-(lVar35 < 0),
                              CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                         CONCAT13(-((char)((ulong)lVar35 >> 0x18) <
                                                                   '\0'),CONCAT12(-((char)((ulong)
                                                  lVar35 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar35 >> 8) < '\0'),
                                                           -((char)lVar35 < '\0'))))))));
          }
          else {
            uVar42 = (ulong)pppppppdStack_148 & uVar42;
            lVar35 = *(long *)((long)local_150 + uVar42);
            uVar18 = CONCAT17(-(lVar35 < 0),
                              CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                         CONCAT13(-((char)((ulong)lVar35 >> 0x18) <
                                                                   '\0'),CONCAT12(-((char)((ulong)
                                                  lVar35 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar35 >> 8) < '\0'),
                                                           -((char)lVar35 < '\0'))))))));
          }
          if (uVar18 == 0) {
            lVar35 = 8;
            do {
              uVar42 = uVar42 + lVar35;
              lVar35 = lVar35 + 8;
              uVar42 = uVar42 & (ulong)pppppppdStack_148;
              lVar25 = *(long *)((long)local_150 + uVar42);
              uVar18 = CONCAT17(-(lVar25 < 0),
                                CONCAT16(-((char)((ulong)lVar25 >> 0x30) < '\0'),
                                         CONCAT15(-((char)((ulong)lVar25 >> 0x28) < '\0'),
                                                  CONCAT14(-((char)((ulong)lVar25 >> 0x20) < '\0'),
                                                           CONCAT13(-((char)((ulong)lVar25 >> 0x18)
                                                                     < '\0'),CONCAT12(-((char)((
                                                  ulong)lVar25 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar25 >> 8) < '\0'),
                                                           -((char)lVar25 < '\0'))))))));
            } while (uVar18 == 0);
          }
          uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
          uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
          uVar18 = uVar42 + ((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3) &
                   (ulong)pppppppdStack_148;
          uVar42 = (ulong)*(char *)((long)local_150 + uVar18);
          if (-1 < *(char *)((long)local_150 + uVar18)) {
            pppppdVar45 = (double *****)*local_150;
            uVar42 = CONCAT17(-((long)pppppdVar45 < 0),
                              CONCAT16(-((char)((ulong)pppppdVar45 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)pppppdVar45 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)pppppdVar45 >> 0x20) < '\0'
                                                          ),CONCAT13(-((char)((ulong)pppppdVar45 >>
                                                                             0x18) < '\0'),
                                                                     CONCAT12(-((char)((ulong)
                                                  pppppdVar45 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)pppppdVar45 >> 8) < '\0')
                                                           ,-((char)pppppdVar45 < '\0'))))))));
            uVar42 = (uVar42 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar42 & 0x5555555555555555) << 1;
            uVar42 = (uVar42 & 0xcccccccccccccccc) >> 2 | (uVar42 & 0x3333333333333333) << 2;
            uVar42 = (uVar42 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar42 = (uVar42 & 0xff00ff00ff00ff00) >> 8 | (uVar42 & 0xff00ff00ff00ff) << 8;
            uVar42 = (uVar42 & 0xffff0000ffff0000) >> 0x10 | (uVar42 & 0xffff0000ffff) << 0x10;
            uVar18 = (ulong)LZCOUNT(uVar42 >> 0x20 | uVar42 << 0x20) >> 3;
            uVar42 = (ulong)*(byte *)((long)local_150 + uVar18);
          }
          *(byte *)((long)local_150 + uVar18) = bVar22 >> 1;
          ppppppdVar72 = (double ******)local_150 + uVar18 * -4;
          *(byte *)((long)local_150 + (uVar18 - 8 & (ulong)pppppppdStack_148) + 8) = bVar22 >> 1;
          ppppppdVar72[-4] = (double *****)pppppppdVar58;
          ppppppdVar72[-3] = (double *****)0x0;
          ppppppdVar72[-2] = (double *****)0x8;
          ppppppdVar72[-1] = (double *****)0x0;
          local_140 = (double *******)((long)local_140 - (uVar42 & 1));
          pppppppdStack_138 = (double *******)((long)pppppppdStack_138 + 1);
          goto LAB_0204c478;
        }
LAB_0204c3a8:
        uVar10 = (uVar18 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar18 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        ppppppdVar72 = (double ******)
                       (local_150 +
                       (uVar40 + ((ulong)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) >> 3) &
                       (ulong)pppppppdStack_148) * -4);
        if ((double *******)ppppppdVar72[-4] == pppppppdVar58) goto LAB_0204c478;
        uVar18 = uVar18 - 1 & uVar18;
      } while( true );
    }
    goto LAB_0204c328;
  }
  pppppppdVar55 = (double *******)0x0;
  pppppppdVar44 = (double *******)0x0;
  pppppppdVar50 = (double *******)&DAT_00000008;
LAB_0204c528:
  pppppppdStack_138 = pppppppdVar50 + (long)pppppppdVar55 * 5;
                    /* try { // try from 0204c538 to 0204c553 has its CatchHandler @ 02050898 */
  local_150 = pppppppdVar50;
  pppppppdStack_148 = pppppppdVar50;
  local_140 = pppppppdVar44;
  _<alloc::vec::Vec<T,A1>as_alloc::vec::spec_extend::SpecExtend<T,alloc::vec::into_iter::IntoIter<T,A2>>>
  ::spec_extend(&local_250,&local_150);
  plVar17 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  if (plVar17 == (long *)0x0) {
LAB_020502c0:
                    /* try { // try from 020502c0 to 020502cb has its CatchHandler @ 02050898 */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  ppppppdStack_128 = (double ******)plVar17[1];
  local_130 = (double *******)*plVar17;
  *plVar17 = *plVar17 + 1;
  pppppppdStack_148 = pppppppdVar29;
  local_150 = (double *******)puVar63;
  pppppppdStack_138 = pppppppdVar59;
  local_140 = pppppppdVar30;
  if (local_68 != (double *******)0x0) {
    ppppdVar64 = (double ****)0x0;
    pppppppdVar58 = pppppppdVar27;
LAB_0204c5b8:
    pppppppdVar62 = pppppppdVar58 + 0xc;
    if (((*pppppppdVar58 == (double ******)0x9) && (pppppppdVar58[1] == (double ******)0x1)) &&
       ((pppppppdVar58 = (double *******)pppppppdVar58[2], pppppppdVar58 < local_68 &&
        (pppppppdVar27[(long)pppppppdVar58 * 0xc] == (double ******)0x9)))) {
      local_d0 = pppppppdVar58;
      uVar42 = core::hash::BuildHasher::hash_one(&local_130,&local_d0);
      lVar35 = 0;
      bVar22 = (byte)(uVar42 >> 0x38);
      bVar67 = bVar22 >> 1;
      uVar40 = uVar42 & (ulong)pppppppdStack_148;
      uVar56 = *(undefined8 *)((long)local_150 + uVar40);
      uVar18 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar67),
                        CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar67),
                                 CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar67),
                                          CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar67),
                                                   CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                             bVar67),CONCAT12(-((byte)((ulong)uVar56
                                                                                      >> 0x10) ==
                                                                               bVar67),CONCAT11(-((
                                                  byte)((ulong)uVar56 >> 8) == bVar67),
                                                  -((byte)uVar56 == bVar67)))))))) &
               0x8080808080808080;
      do {
        if (uVar18 == 0) {
LAB_0204c65c:
          bVar68 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                       CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                                CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                         CONCAT14(-((char)((ulong)uVar56 >> 0x20) ==
                                                                   -1),CONCAT13(-((char)((ulong)
                                                  uVar56 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar56 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar56 >> 8) ==
                                                                     -1),-((char)uVar56 == -1)))))))
                                      ),1);
          if ((bVar68 & 1) == 0) goto code_r0x0204c670;
          if (local_140 == (double *******)0x0) {
            hashbrown::raw::RawTable<T,A>::reserve_rehash(&local_150,1,&local_130,1);
            uVar42 = (ulong)pppppppdStack_148 & uVar42;
            lVar35 = *(long *)((long)local_150 + uVar42);
            uVar18 = CONCAT17(-(lVar35 < 0),
                              CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                         CONCAT13(-((char)((ulong)lVar35 >> 0x18) <
                                                                   '\0'),CONCAT12(-((char)((ulong)
                                                  lVar35 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar35 >> 8) < '\0'),
                                                           -((char)lVar35 < '\0'))))))));
          }
          else {
            uVar42 = (ulong)pppppppdStack_148 & uVar42;
            lVar35 = *(long *)((long)local_150 + uVar42);
            uVar18 = CONCAT17(-(lVar35 < 0),
                              CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                         CONCAT13(-((char)((ulong)lVar35 >> 0x18) <
                                                                   '\0'),CONCAT12(-((char)((ulong)
                                                  lVar35 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar35 >> 8) < '\0'),
                                                           -((char)lVar35 < '\0'))))))));
          }
          if (uVar18 == 0) {
            lVar35 = 8;
            do {
              uVar42 = uVar42 + lVar35;
              lVar35 = lVar35 + 8;
              uVar42 = uVar42 & (ulong)pppppppdStack_148;
              lVar25 = *(long *)((long)local_150 + uVar42);
              uVar18 = CONCAT17(-(lVar25 < 0),
                                CONCAT16(-((char)((ulong)lVar25 >> 0x30) < '\0'),
                                         CONCAT15(-((char)((ulong)lVar25 >> 0x28) < '\0'),
                                                  CONCAT14(-((char)((ulong)lVar25 >> 0x20) < '\0'),
                                                           CONCAT13(-((char)((ulong)lVar25 >> 0x18)
                                                                     < '\0'),CONCAT12(-((char)((
                                                  ulong)lVar25 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar25 >> 8) < '\0'),
                                                           -((char)lVar25 < '\0'))))))));
            } while (uVar18 == 0);
          }
          uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
          uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
          uVar18 = uVar42 + ((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3) &
                   (ulong)pppppppdStack_148;
          uVar42 = (ulong)*(char *)((long)local_150 + uVar18);
          if (-1 < *(char *)((long)local_150 + uVar18)) {
            pppppdVar45 = (double *****)*local_150;
            uVar42 = CONCAT17(-((long)pppppdVar45 < 0),
                              CONCAT16(-((char)((ulong)pppppdVar45 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)pppppdVar45 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)pppppdVar45 >> 0x20) < '\0'
                                                          ),CONCAT13(-((char)((ulong)pppppdVar45 >>
                                                                             0x18) < '\0'),
                                                                     CONCAT12(-((char)((ulong)
                                                  pppppdVar45 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)pppppdVar45 >> 8) < '\0')
                                                           ,-((char)pppppdVar45 < '\0'))))))));
            uVar42 = (uVar42 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar42 & 0x5555555555555555) << 1;
            uVar42 = (uVar42 & 0xcccccccccccccccc) >> 2 | (uVar42 & 0x3333333333333333) << 2;
            uVar42 = (uVar42 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar42 = (uVar42 & 0xff00ff00ff00ff00) >> 8 | (uVar42 & 0xff00ff00ff00ff) << 8;
            uVar42 = (uVar42 & 0xffff0000ffff0000) >> 0x10 | (uVar42 & 0xffff0000ffff) << 0x10;
            uVar18 = (ulong)LZCOUNT(uVar42 >> 0x20 | uVar42 << 0x20) >> 3;
            uVar42 = (ulong)*(byte *)((long)local_150 + uVar18);
          }
          *(byte *)((long)local_150 + uVar18) = bVar22 >> 1;
          ppppppdVar72 = (double ******)local_150 + uVar18 * -4;
          *(byte *)((long)local_150 + (uVar18 - 8 & (ulong)pppppppdStack_148) + 8) = bVar22 >> 1;
          ppppppdVar72[-4] = (double *****)pppppppdVar58;
          ppppppdVar72[-3] = (double *****)0x0;
          ppppppdVar72[-2] = (double *****)0x8;
          ppppppdVar72[-1] = (double *****)0x0;
          local_140 = (double *******)((long)local_140 - (uVar42 & 1));
          pppppppdStack_138 = (double *******)((long)pppppppdStack_138 + 1);
          goto LAB_0204c700;
        }
LAB_0204c630:
        uVar10 = (uVar18 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar18 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        ppppppdVar72 = (double ******)
                       (local_150 +
                       (uVar40 + ((ulong)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20) >> 3) &
                       (ulong)pppppppdStack_148) * -4);
        if ((double *******)ppppppdVar72[-4] == pppppppdVar58) goto LAB_0204c700;
        uVar18 = uVar18 - 1 & uVar18;
      } while( true );
    }
    goto LAB_0204c5a8;
  }
  pppppppdVar55 = (double *******)0x0;
  pppppppdVar44 = (double *******)0x0;
  pppppppdVar50 = (double *******)&DAT_00000008;
LAB_0204ca10:
  pppppppdStack_138 = pppppppdVar50 + (long)pppppppdVar55 * 5;
                    /* try { // try from 0204ca20 to 0204ca47 has its CatchHandler @ 02050898 */
  local_150 = pppppppdVar50;
  pppppppdStack_148 = pppppppdVar50;
  local_140 = pppppppdVar44;
  _<alloc::vec::Vec<T,A1>as_alloc::vec::spec_extend::SpecExtend<T,alloc::vec::into_iter::IntoIter<T,A2>>>
  ::spec_extend(&local_250,&local_150);
  local_178 = 0;
  local_188 = pppppppdVar27;
  local_180 = pppppppdVar51;
  _<alloc::vec::Vec<T>as_alloc::vec::spec_from_iter_nested::SpecFromIterNested<T,I>>::from_iter
            (&local_1a0,&local_188);
                    /* try { // try from 0204ca48 to 0204ca57 has its CatchHandler @ 02050654 */
  plVar17 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  ppppppdVar72 = ppppppdStack_198;
  pppppppdVar51 = local_1a0;
  if (plVar17 == (long *)0x0) {
                    /* try { // try from 02050344 to 0205034f has its CatchHandler @ 02050654 */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  puStack_a8 = (undefined *)plVar17[1];
  local_b0 = (double *******)*plVar17;
  *plVar17 = *plVar17 + 1;
  local_160 = (double *******)&DAT_00000008;
  pppppppdStack_c8 = pppppppdVar29;
  local_d0 = (double *******)puVar63;
  pppppppdStack_b8 = pppppppdVar59;
  local_c0 = pppppppdVar30;
  local_168 = (double *******)0x0;
  local_158 = (double *******)0x0;
  if (local_190 != 0) {
    ppppppdVar60 = ppppppdStack_198 + local_190 * 2;
    local_378 = &PTR_s_src_option_ugc_rs_02436200;
    ppppppdVar33 = ppppppdStack_198;
    do {
      pppppppdVar55 = (double *******)ppppppdVar33[1];
      pppppppdVar58 = pppppppdVar55;
      if (local_68 <= pppppppdVar55) {
LAB_02050298:
                    /* try { // try from 02050298 to 020502a7 has its CatchHandler @ 02050abc */
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(pppppppdVar58,local_68,local_378);
      }
      pppppppdVar58 = pppppppdVar27 + (long)pppppppdVar55 * 0xc;
      if (*pppppppdVar58 == (double ******)0xb) {
        pppppppdVar50 = (double *******)pppppppdVar58[7];
        ppppppdVar47 = pppppppdVar58[8];
        iVar3 = *(int *)(pppppppdVar58 + 5);
        iVar4 = *(int *)((long)pppppppdVar58 + 0x2c);
        pppppppdVar44 = (double *******)pppppppdVar58[4];
        iVar8 = *(int *)(&DAT_00e96b38 + (ulong)*(byte *)(pppppppdVar58 + 0xb) * 4);
        local_208 = (double *******)pppppppdVar58[6];
        local_200 = (double *******)pppppppdVar58[9];
        local_1f0 = pppppppdVar58[10];
                    /* try { // try from 0204cb64 to 0204cd0b has its CatchHandler @ 02050978 */
        local_230 = pppppppdVar44;
        local_228 = ppppppdVar47;
        local_220 = pppppppdVar50;
        local_218 = iVar3;
        local_214 = iVar4;
        local_210 = iVar8;
        local_1f8 = pppppppdVar50;
        local_1e8 = iVar8;
        puVar19 = (ulong *)hashbrown::map::HashMap<K,V,S,A>::get_mut(&local_d0,&local_230);
        if ((puVar19 == (ulong *)0x0) || (puVar19[3] == 0)) {
          bVar14 = false;
          pppppppdVar58 = pppppppdVar62;
        }
        else {
          uVar40 = puVar19[2];
          bVar14 = true;
          uVar42 = uVar40 + 1;
          uVar18 = 0;
          if (*puVar19 <= uVar42) {
            uVar18 = *puVar19;
          }
          puVar19[2] = uVar42 - uVar18;
          puVar19[3] = puVar19[3] - 1;
          pppppppdVar58 = *(double ********)(puVar19[1] + uVar40 * 8);
        }
        if (pppppppdStack_b8 != (double *******)0x0) {
          puVar19 = (ulong *)core::hash::BuildHasher::hash_one(&local_b0,&local_230);
          lVar35 = 0;
          bVar22 = (byte)((ulong)puVar19 >> 0x39);
          uVar18 = (ulong)puVar19 & (ulong)pppppppdStack_c8;
          uVar56 = *(undefined8 *)((long)local_d0 + uVar18);
          uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                            CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                     CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                              CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                       CONCAT13(-((byte)((ulong)uVar56 >> 0x18) ==
                                                                 bVar22),CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                   0x8080808080808080;
          while( true ) {
            while (uVar42 == 0) {
              bVar67 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                           CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                                    CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                             CONCAT14(-((char)((ulong)uVar56 >> 0x20
                                                                              ) == -1),
                                                                      CONCAT13(-((char)((ulong)
                                                  uVar56 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar56 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar56 >> 8) ==
                                                                     -1),-((char)uVar56 == -1)))))))
                                          ),1);
              if ((bVar67 & 1) != 0) goto LAB_0204ccd8;
              lVar35 = lVar35 + 8;
              puVar19 = (ulong *)(uVar18 + lVar35);
              uVar18 = (ulong)puVar19 & (ulong)pppppppdStack_c8;
              uVar56 = *(undefined8 *)((long)local_d0 + uVar18);
              uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                                CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                                         CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                                  CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22
                                                            ),CONCAT13(-((byte)((ulong)uVar56 >>
                                                                               0x18) == bVar22),
                                                                       CONCAT12(-((byte)((ulong)
                                                  uVar56 >> 0x10) == bVar22),
                                                  CONCAT11(-((byte)((ulong)uVar56 >> 8) == bVar22),
                                                           -((byte)uVar56 == bVar22)))))))) &
                       0x8080808080808080;
            }
            uVar40 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8
            ;
            uVar40 = (uVar40 & 0xffff0000ffff0000) >> 0x10 | (uVar40 & 0xffff0000ffff) << 0x10;
            uVar40 = uVar18 + ((ulong)LZCOUNT(uVar40 >> 0x20 | uVar40 << 0x20) >> 3) &
                     (ulong)pppppppdStack_c8;
            if (((((pppppppdVar44 == (double *******)local_d0[uVar40 * -9 + -9]) &&
                  (iVar3 == *(int *)(local_d0 + uVar40 * -9 + -6))) &&
                 (iVar4 == *(int *)((long)local_d0 + uVar40 * -0x48 + -0x2c))) &&
                ((ppppppdVar47 == local_d0[uVar40 * -9 + -8] &&
                 (iVar8 == *(int *)(local_d0 + uVar40 * -9 + -5))))) &&
               (pppppppdVar50 == (double *******)local_d0[uVar40 * -9 + -7])) break;
            uVar42 = uVar42 - 1 & uVar42;
          }
          if (local_d0[uVar40 * -9 + -1] == (double ******)0x0) {
            uVar16 = hashbrown::map::HashMap<K,V,S,A>::remove((char *)&local_d0);
            puVar19 = (ulong *)(ulong)uVar16;
            if ((local_150 != (double *******)0x8000000000000000) &&
               (local_150 != (double *******)0x0)) {
              puVar19 = (ulong *)__rustc::__rust_dealloc(pppppppdStack_148,(long)local_150 << 3,8);
            }
          }
        }
LAB_0204ccd8:
        pppppppdVar62 = local_158;
        if (bVar14) {
          if (local_158 <= pppppppdVar58) {
            local_68 = local_158;
            local_378 = &PTR_s_src_option_ugc_rs_02436218;
            goto LAB_02050298;
          }
          pppppppdVar62 = local_160 + (long)pppppppdVar58 * 5;
          ppppppdVar47 = pppppppdVar62[2];
          if (ppppppdVar47 == *pppppppdVar62) {
            alloc::raw_vec::RawVec<T,A>::grow_one(pppppppdVar62);
          }
          pppppppdVar62[1][(long)ppppppdVar47] = (double *****)pppppppdVar55;
          pppppppdVar62[2] = (double ******)((long)ppppppdVar47 + 1);
          pppppppdVar62 = pppppppdVar58;
        }
        else {
          __rustc::__rust_no_alloc_shim_is_unstable_v2(puVar19);
          ppppppdVar47 = (double ******)__rustc::__rust_alloc(8,8);
          pppppppdVar58 = local_158;
          if (ppppppdVar47 == (double ******)0x0) {
                    /* try { // try from 02050140 to 0205014b has its CatchHandler @ 02050abc */
                    /* WARNING: Subroutine does not return */
            alloc::alloc::handle_alloc_error(8,8);
          }
          *ppppppdVar47 = (double *****)pppppppdVar55;
          if (local_158 == local_168) {
                    /* try { // try from 0204cd4c to 0204cd53 has its CatchHandler @ 02050698 */
            alloc::raw_vec::RawVec<T,A>::grow_one(&local_168);
          }
          pppppppdVar50 = local_160 + (long)pppppppdVar58 * 5;
          *pppppppdVar50 = (double ******)0x1;
          pppppppdVar50[1] = ppppppdVar47;
          pppppppdVar50[2] = (double ******)0x1;
          pppppppdVar50[3] = (double ******)pppppppdVar55;
          local_158 = (double *******)((long)pppppppdVar58 + 1);
          *(undefined2 *)(pppppppdVar50 + 4) = 0x803;
        }
                    /* try { // try from 0204cd80 to 0204ce73 has its CatchHandler @ 02050978 */
        hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
                  (&local_150,&local_d0,&local_208);
        if ((int)local_120 == 0x110000) {
          ppppppdVar47 = local_150[-4];
          ppppppdVar34 = local_150[-1];
          pppppppdVar58 = local_150;
          if (ppppppdVar34 == ppppppdVar47) {
LAB_0204ce70:
            alloc::collections::vec_deque::VecDeque<T,A>::grow();
            ppppppdVar34 = pppppppdVar58[-1];
            ppppppdVar47 = pppppppdVar58[-4];
          }
        }
        else {
          pppppppdStack_1d8 = pppppppdStack_138;
          local_1e0 = local_140;
          ppppppdStack_1c8 = ppppppdStack_128;
          local_1d0 = local_130;
          ppppppdVar47 = *pppppppdStack_148;
          ppppppdVar34 = pppppppdStack_148[1];
          uVar42 = (ulong)ppppppdVar34 & (ulong)local_150;
          lVar35 = *(long *)((long)ppppppdVar47 + uVar42);
          uVar18 = CONCAT17(-(lVar35 < 0),
                            CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                                     CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                              CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                       CONCAT13(-((char)((ulong)lVar35 >> 0x18) <
                                                                 '\0'),CONCAT12(-((char)((ulong)
                                                  lVar35 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar35 >> 8) < '\0'),
                                                           -((char)lVar35 < '\0'))))))));
          if (uVar18 == 0) {
            lVar35 = 8;
            do {
              uVar42 = uVar42 + lVar35;
              lVar35 = lVar35 + 8;
              uVar42 = uVar42 & (ulong)ppppppdVar34;
              lVar25 = *(long *)((long)ppppppdVar47 + uVar42);
              uVar18 = CONCAT17(-(lVar25 < 0),
                                CONCAT16(-((char)((ulong)lVar25 >> 0x30) < '\0'),
                                         CONCAT15(-((char)((ulong)lVar25 >> 0x28) < '\0'),
                                                  CONCAT14(-((char)((ulong)lVar25 >> 0x20) < '\0'),
                                                           CONCAT13(-((char)((ulong)lVar25 >> 0x18)
                                                                     < '\0'),CONCAT12(-((char)((
                                                  ulong)lVar25 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)lVar25 >> 8) < '\0'),
                                                           -((char)lVar25 < '\0'))))))));
            } while (uVar18 == 0);
          }
          uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
          uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
          uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
          uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
          uVar18 = uVar42 + ((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3) &
                   (ulong)ppppppdVar34;
          uVar42 = (ulong)*(char *)((long)ppppppdVar47 + uVar18);
          if (-1 < *(char *)((long)ppppppdVar47 + uVar18)) {
            pppppdVar45 = *ppppppdVar47;
            uVar42 = CONCAT17(-((long)pppppdVar45 < 0),
                              CONCAT16(-((char)((ulong)pppppdVar45 >> 0x30) < '\0'),
                                       CONCAT15(-((char)((ulong)pppppdVar45 >> 0x28) < '\0'),
                                                CONCAT14(-((char)((ulong)pppppdVar45 >> 0x20) < '\0'
                                                          ),CONCAT13(-((char)((ulong)pppppdVar45 >>
                                                                             0x18) < '\0'),
                                                                     CONCAT12(-((char)((ulong)
                                                  pppppdVar45 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)pppppdVar45 >> 8) < '\0')
                                                           ,-((char)pppppdVar45 < '\0'))))))));
            uVar42 = (uVar42 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar42 & 0x5555555555555555) << 1;
            uVar42 = (uVar42 & 0xcccccccccccccccc) >> 2 | (uVar42 & 0x3333333333333333) << 2;
            uVar42 = (uVar42 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar42 = (uVar42 & 0xff00ff00ff00ff00) >> 8 | (uVar42 & 0xff00ff00ff00ff) << 8;
            uVar42 = (uVar42 & 0xffff0000ffff0000) >> 0x10 | (uVar42 & 0xffff0000ffff) << 0x10;
            uVar18 = (ulong)LZCOUNT(uVar42 >> 0x20 | uVar42 << 0x20) >> 3;
            uVar42 = (ulong)*(byte *)((long)ppppppdVar47 + uVar18);
          }
          bVar22 = (byte)((ulong)local_150 >> 0x38);
          *(byte *)((long)ppppppdVar47 + uVar18) = bVar22 >> 1;
          *(byte *)((long)ppppppdVar47 + (uVar18 - 8 & (ulong)ppppppdVar34) + 8) = bVar22 >> 1;
          pppppppdVar58 = (double *******)(ppppppdVar47 + uVar18 * -9);
          pppppppdStack_148[2] = (double ******)((long)pppppppdStack_148[2] - (uVar42 & 1));
          pppppppdVar58[-8] = (double ******)pppppppdStack_138;
          pppppppdVar58[-9] = (double ******)local_140;
          *(int *)(pppppppdVar58 + -5) = (int)local_120;
          *(undefined4 *)((long)pppppppdVar58 + -0x24) = local_120._4_4_;
          pppppppdVar58[-4] = (double ******)0x0;
          pppppppdVar58[-3] = (double ******)0x8;
          pppppppdVar58[-6] = ppppppdStack_128;
          pppppppdVar58[-7] = (double ******)local_130;
          pppppppdVar58[-2] = (double ******)0x0;
          pppppppdVar58[-1] = (double ******)0x0;
          pppppppdStack_148[3] = (double ******)((long)pppppppdStack_148[3] + 1);
          ppppppdVar47 = pppppppdVar58[-4];
          ppppppdVar34 = pppppppdVar58[-1];
          if (ppppppdVar34 == ppppppdVar47) goto LAB_0204ce70;
        }
        pppppppdVar58[-1] = (double ******)((long)ppppppdVar34 + 1);
        ppppppdVar41 = (double ******)0x0;
        if (ppppppdVar47 <= (double ******)((long)pppppppdVar58[-2] + (long)ppppppdVar34)) {
          ppppppdVar41 = ppppppdVar47;
        }
        pppppppdVar58[-3][((long)pppppppdVar58[-2] + (long)ppppppdVar34) - (long)ppppppdVar41] =
             (double *****)pppppppdVar62;
      }
      ppppppdVar33 = ppppppdVar33 + 2;
    } while (ppppppdVar33 != ppppppdVar60);
  }
  if (pppppppdVar51 != (double *******)0x0) {
    __rustc::__rust_dealloc(ppppppdVar72,(long)pppppppdVar51 << 4,8);
  }
  pppppppdVar55 = pppppppdStack_c8;
  pppppppdVar62 = local_158;
  pppppppdVar58 = local_160;
  pppppppdVar51 = local_168;
  if (pppppppdStack_c8 != (double *******)0x0) {
    if (pppppppdStack_b8 != (double *******)0x0) {
      ppppppdVar72 = (double ******)(local_d0 + 1);
      pppppdVar45 = (double *****)*local_d0;
      uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                        CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >> 0x18
                                                                         )),
                                                            CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
               0x8080808080808080;
      pppppppdVar50 = local_d0;
      pppppppdVar44 = pppppppdStack_b8;
      do {
        while (uVar42 == 0) {
          pppppdVar45 = *ppppppdVar72;
          pppppppdVar50 = (double *******)((double ******)pppppppdVar50 + -0x48);
          ppppppdVar72 = ppppppdVar72 + 1;
          uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                            CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >>
                                                                             0x18)),
                                                                CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
                   0x8080808080808080;
        }
        uVar18 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        iVar3 = (int)((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3);
        if (((double ******)pppppppdVar50)[(long)-iVar3 * 9 + -4] != (double *****)0x0) {
          __rustc::__rust_dealloc
                    (((double ******)pppppppdVar50)[(long)-iVar3 * 9 + -3],
                     (long)((double ******)pppppppdVar50)[(long)-iVar3 * 9 + -4] << 3,8);
        }
        pppppppdVar44 = (double *******)((long)pppppppdVar44 + -1);
        uVar42 = uVar42 - 1 & uVar42;
      } while (pppppppdVar44 != (double *******)0x0);
    }
    lVar35 = (long)pppppppdVar55 * 0x49 + 0x51;
    if (lVar35 != 0) {
      __rustc::__rust_dealloc(local_d0 + (long)pppppppdVar55 * -9 + -9,lVar35,8);
    }
  }
  local_150 = pppppppdVar58;
  pppppppdStack_148 = pppppppdVar58;
  pppppppdStack_138 = pppppppdVar58 + (long)pppppppdVar62 * 5;
  local_140 = pppppppdVar51;
                    /* try { // try from 0204cfa8 to 0204cfb3 has its CatchHandler @ 02050898 */
  _<alloc::vec::Vec<T,A1>as_alloc::vec::spec_extend::SpecExtend<T,alloc::vec::into_iter::IntoIter<T,A2>>>
  ::spec_extend(&local_250,&local_150);
  lVar35 = (long)local_68 * 0x10;
  pppppppdStack_268 = pppppppdStack_248;
  local_270 = local_250;
  local_260 = local_240;
  if (local_68 == (double *******)0x0) {
    lVar25 = 8;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    lVar25 = __rustc::__rust_alloc_zeroed(lVar35,8);
    if (lVar25 == 0) {
                    /* try { // try from 02050374 to 0205037f has its CatchHandler @ 02050604 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(8,lVar35);
    }
  }
  pppppppdVar58 = local_260;
  pppppppdVar51 = pppppppdStack_268;
  if (local_260 != (double *******)0x0) {
    lVar26 = 0;
    pppppppdVar62 = pppppppdStack_268;
    do {
      if (pppppppdVar62[2] != (double ******)0x0) {
        lVar71 = (long)pppppppdVar62[2] << 3;
        ppppppdVar72 = pppppppdVar62[1];
        do {
          pppppppdVar55 = (double *******)*ppppppdVar72;
          if (local_68 <= pppppppdVar55) {
                    /* try { // try from 020501a4 to 020501b3 has its CatchHandler @ 02050998 */
                    /* WARNING: Subroutine does not return */
            core::panicking::panic_bounds_check
                      (pppppppdVar55,local_68,&PTR_s_src_option_ugc_rs_02436068);
          }
          puVar20 = (undefined8 *)(lVar25 + (long)pppppppdVar55 * 0x10);
          lVar71 = lVar71 + -8;
          *puVar20 = 1;
          puVar20[1] = lVar26;
          ppppppdVar72 = ppppppdVar72 + 1;
        } while (lVar71 != 0);
      }
      pppppppdVar62 = pppppppdVar62 + 5;
      lVar26 = lVar26 + 1;
    } while (pppppppdVar62 != pppppppdStack_268 + (long)local_260 * 5);
  }
  if (local_68 == (double *******)0x0) {
    lVar26 = 1;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    lVar26 = __rustc::__rust_alloc_zeroed(local_68,1);
    if (lVar26 == 0) {
                    /* try { // try from 02050384 to 0205038f has its CatchHandler @ 02050998 */
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,local_68);
    }
  }
  pppppppdVar62 = pppppppdVar51 + 2;
  for (lVar71 = (long)pppppppdVar58 * 0x28; lVar71 != 0; lVar71 = lVar71 + -0x28) {
    if ((*(char *)(pppppppdVar51 + 4) == '\0') && (*pppppppdVar62 != (double ******)0x0)) {
      pppppppdVar58 = (double *******)pppppppdVar62[-1][(long)*pppppppdVar62 + -1];
      if (local_68 <= pppppppdVar58) {
                    /* try { // try from 02050248 to 02050257 has its CatchHandler @ 02050868 */
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check
                  (pppppppdVar58,local_68,&PTR_s_src_option_ugc_rs_02436050);
      }
      *(undefined1 *)(lVar26 + (long)pppppppdVar58) = 1;
    }
    pppppppdVar51 = pppppppdVar51 + 5;
    pppppppdVar62 = pppppppdVar62 + 5;
  }
  if (local_68 == (double *******)0x0) {
    pppppppdVar51 = (double *******)0x0;
    puVar20 = (undefined8 *)&DAT_00000008;
    local_328 = 1;
    goto LAB_0204d1fc;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar20 = (undefined8 *)__rustc::__rust_alloc(lVar35,8);
  if (puVar20 == (undefined8 *)0x0) {
                    /* try { // try from 02050394 to 0205039f has its CatchHandler @ 02050868 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(8,lVar35);
  }
  if (local_68 < (double *******)0x4) {
    pppppppdVar51 = (double *******)0x0;
LAB_0204d1a8:
    pppppppdVar58 = pppppppdVar27 + (long)pppppppdVar51 * 0xc;
    puVar21 = puVar20 + (long)pppppppdVar51 * 2 + 1;
    do {
      puVar21[-1] = pppppppdVar51;
      *puVar21 = pppppppdVar58;
      pppppppdVar51 = (double *******)((long)pppppppdVar51 + 1);
      puVar21 = puVar21 + 2;
      pppppppdVar58 = pppppppdVar58 + 0xc;
    } while (local_68 != pppppppdVar51);
  }
  else {
    pppppppdVar51 = (double *******)((ulong)local_68 & 0x1fffffffffffffc);
    plVar17 = puVar20 + 4;
    uVar42 = (ulong)local_68 & 0x1fffffffffffffc;
    lVar71 = _DAT_001ebdb0;
    lVar38 = _UNK_001ebdb8;
    do {
      uVar42 = uVar42 - 4;
      lVar73 = lVar71 + 2;
      lVar74 = lVar38 + 2;
      lVar43 = lVar71 * 0xc;
      lVar32 = lVar38 * 0xc;
      plVar17[-4] = lVar71;
      plVar17[-3] = (long)(pppppppdVar27 + lVar43);
      plVar17[-2] = lVar38;
      plVar17[-1] = (long)(pppppppdVar27 + lVar32);
      lVar71 = lVar71 + 4;
      lVar38 = lVar38 + 4;
      *plVar17 = lVar73;
      plVar17[1] = (long)(pppppppdVar27 + lVar43 + 0x18);
      plVar17[2] = lVar74;
      plVar17[3] = (long)(pppppppdVar27 + lVar32 + 0x18);
      plVar17 = plVar17 + 8;
    } while (uVar42 != 0);
    if (local_68 != pppppppdVar51) goto LAB_0204d1a8;
  }
  local_150 = appppppdStack_81;
  if (local_68 != (double *******)0x1) {
    if (&DAT_00000014 < local_68) {
                    /* try { // try from 020503e8 to 020503fb has its CatchHandler @ 020505f8 */
      core::slice::sort::stable::driftsort_main(puVar20,local_68,&local_150);
    }
    else {
      lVar71 = lVar35 + -0x10;
      puVar21 = puVar20;
      do {
        puVar21 = puVar21 + 2;
        core::slice::sort::shared::smallsort::insert_tail(puVar20,puVar21);
        lVar71 = lVar71 + -0x10;
      } while (lVar71 != 0);
    }
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  local_328 = __rustc::__rust_alloc_zeroed(local_68,1);
  pppppppdVar51 = local_68;
  if (local_328 == 0) {
                    /* try { // try from 020503a4 to 020503af has its CatchHandler @ 020505f8 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,local_68);
  }
LAB_0204d1fc:
                    /* try { // try from 0204d1fc to 0204d213 has its CatchHandler @ 02050644 */
  plVar17 = (long *)std::sys::thread_local::os::Storage<T,_>::get
                              (PTR___RUST_STD_INTERNAL_VAL_024913f8,0);
  if (plVar17 == (long *)0x0) {
                    /* try { // try from 02050354 to 0205035f has its CatchHandler @ 02050644 */
                    /* WARNING: Subroutine does not return */
    std::thread::local::panic_access_error
              (&anon_10eebb2ab336f94775f5be43949c9691_177_llvm_9204698946334214418);
  }
  puStack_a8 = (undefined *)plVar17[1];
  local_b0 = (double *******)*plVar17;
  *plVar17 = *plVar17 + 1;
  pppppppdStack_c8 = pppppppdVar29;
  local_d0 = (double *******)puVar63;
  pppppppdStack_b8 = pppppppdVar59;
  local_c0 = pppppppdVar30;
  if (local_68 == (double *******)0x0) {
LAB_0204f8c0:
    if (pppppppdVar51 != (double *******)0x0) {
      __rustc::__rust_dealloc(puVar20,(long)pppppppdVar51 << 4,8);
    }
    param_1[2] = puStack_308;
    param_1[1] = local_310;
    param_1[3] = local_300;
    *param_1 = 0;
    if ((pppppppdStack_c8 != (double *******)0x0) &&
       (lVar71 = (long)pppppppdStack_c8 * 9 + 0x11, lVar71 != 0)) {
      __rustc::__rust_dealloc(local_d0 + (-1 - (long)pppppppdStack_c8),lVar71,8);
    }
    if (local_68 != (double *******)0x0) {
      __rustc::__rust_dealloc(local_328,local_68,1);
      __rustc::__rust_dealloc(lVar26,local_68,1);
      __rustc::__rust_dealloc(lVar25,lVar35,8);
    }
    pppppppdVar51 = pppppppdStack_268;
    if (local_260 != (double *******)0x0) {
      pppppppdVar27 = pppppppdStack_268 + 1;
      pppppppdVar39 = local_260;
      do {
        if (pppppppdVar27[-1] != (double ******)0x0) {
          __rustc::__rust_dealloc(*pppppppdVar27,(long)pppppppdVar27[-1] << 3,8);
        }
        pppppppdVar39 = (double *******)((long)pppppppdVar39 + -1);
        pppppppdVar27 = pppppppdVar27 + 5;
      } while (pppppppdVar39 != (double *******)0x0);
    }
    if (local_270 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdVar51,(long)local_270 * 0x28,8);
    }
    if (pppppppdVar57 != (double *******)0x0) {
      __rustc::__rust_dealloc(ppppppdVar61,(long)pppppppdVar57 << 5,8);
    }
    if (local_2a0 != 0) {
      __rustc::__rust_dealloc(local_298,local_2a0 << 5,8);
    }
    if (local_2b8 != 0) {
      uVar56 = 8;
      lVar35 = local_2b8 * 0x18;
LAB_0204feb8:
      __rustc::__rust_dealloc(local_2b0,lVar35,uVar56);
    }
    return;
  }
  local_3b8 = &PTR_s_src_option_ugc_rs_02436098;
  local_3b0 = &PTR_s_src_option_ugc_rs_02436008;
  iVar3 = 0;
  lVar71 = (long)pppppppdVar39 << 5;
  puVar21 = puVar20;
LAB_0204d290:
  pppppppdVar29 = pppppppdStack_268;
  puVar19 = (ulong *)puVar21[1];
  if (*puVar19 == 0xc) goto LAB_0204d284;
  pppppppdVar59 = (double *******)*puVar21;
  pppppppdVar30 = pppppppdVar59;
  if (local_68 <= pppppppdVar59) {
LAB_020502b0:
                    /* try { // try from 020502b0 to 020502bb has its CatchHandler @ 020508e0 */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_bounds_check(pppppppdVar30,local_68,local_3b0);
  }
  puVar1 = (uint *)(lVar25 + (long)pppppppdVar59 * 0x10);
  if ((*puVar1 & 1) == 0) {
    uVar15 = plan_air_action(puVar19,pppppppdVar27,local_68,lVar26,local_68,local_328,local_68,
                             &local_d0);
    emit_air_parent(&local_310,puVar19,pppppppdVar27,local_68,uVar15);
    lVar35 = *puVar19 - 2;
    if (*puVar19 < 2) {
      lVar35 = 8;
    }
    uStack_1b8 = ((long *)((long)puVar19 + *(long *)(&DAT_00e96c28 + lVar35 * 8)))[1];
    ppppppdVar72 = *(double *******)((long)puVar19 + *(long *)(&DAT_00e96c28 + lVar35 * 8));
    uVar16 = (uint)uStack_1b8;
    local_208 = (double *******)CONCAT44(local_208._4_4_,(uint)uStack_1b8);
    lVar25 = (long)ppppppdVar72 % 0x780;
    local_1b0 = (long)ppppppdVar72 / 0x780 + (lVar25 >> 0x3f);
    local_1a8 = lVar25 + 0x780;
    if (-1 < lVar25) {
      local_1a8 = lVar25;
    }
    local_1c0 = ppppppdVar72;
    if ((uint)uStack_1b8 < 0x24) {
      base36(&local_1a0,uStack_1b8 & 0xffffffff);
    }
    else {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
      alloc::fmt::format::format_inner(&local_1a0,&DAT_001df762,&local_150);
    }
    iVar4 = uStack_1b8._4_4_;
                    /* try { // try from 0204d534 to 0204d53f has its CatchHandler @ 02050690 */
    base36(&local_188,uStack_1b8._4_4_);
    if (pppppppdVar39 != (double *******)0x0) {
      pppppppdVar39 = (double *******)0x0;
      lVar25 = (long)ppppppdVar72 * 2 + 5;
      ppppppdVar61 = ppppppdVar61 + 3;
      do {
        if (((((int)(uint)pppppppdVar39 < (int)*(uint *)(ppppppdVar61 + -1)) &&
             (lVar25 + (long)ppppppdVar61[-3] * -2 < 0 ==
              SBORROW8(lVar25,(long)ppppppdVar61[-3] * 2))) &&
            (lVar25 + (long)ppppppdVar61[-2] * -2 < 0 != SBORROW8(lVar25,(long)ppppppdVar61[-2] * 2)
            )) && (*(int *)((long)ppppppdVar61 + -4) <= (int)uVar16)) {
          uVar7 = (uint)pppppppdVar39;
          if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar61 + *(int *)((long)ppppppdVar61 + -4)) {
            uVar7 = *(uint *)(ppppppdVar61 + -1);
          }
          pppppppdVar39 = (double *******)(ulong)uVar7;
        }
        lVar71 = lVar71 + -0x20;
        ppppppdVar61 = ppppppdVar61 + 4;
      } while (lVar71 != 0);
    }
    local_208 = (double *******)CONCAT44(local_208._4_4_,(int)pppppppdVar39);
    if (iVar3 != (int)pppppppdVar39) {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204d5dc to 0204d667 has its CatchHandler @ 0205081c */
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e0d6d);
    }
                    /* WARNING: Could not recover jumptable at 0x0204d614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0204d618 + (ulong)*(ushort *)(&UNK_00e95b5a + lVar35 * 2) * 4))();
    return;
  }
  pppppppdVar30 = *(double ********)(puVar1 + 2);
  if (local_260 <= pppppppdVar30) {
    local_3b0 = &PTR_s_src_option_ugc_rs_02436020;
    local_68 = local_260;
    goto LAB_020502b0;
  }
  if ((double *******)pppppppdStack_268[(long)pppppppdVar30 * 5 + 3] != pppppppdVar59)
  goto LAB_0204d284;
  uVar15 = 8;
  pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
  if ((*pppppppdVar59 < (double ******)0xb) &&
     ((1L << ((ulong)*pppppppdVar59 & 0x3f) & 0x603U) != 0)) {
                    /* try { // try from 0204d314 to 0204d52f has its CatchHandler @ 020508a0 */
    uVar15 = plan_air_action(pppppppdVar59,pppppppdVar27,local_68,lVar26,local_68,local_328,local_68
                             ,&local_d0);
  }
  emit_air_parent(&local_310,pppppppdVar59,pppppppdVar27,local_68,uVar15);
  bVar22 = *(byte *)(pppppppdVar29 + (long)pppppppdVar30 * 5 + 4);
  if (1 < bVar22) {
    if (bVar22 == 2) {
      pppppppdVar59 = (double *******)pppppppdVar29[(long)pppppppdVar30 * 5 + 3];
      if (local_68 <= pppppppdVar59) {
        local_3b8 = &PTR_s_src_option_ugc_rs_02436158;
        goto LAB_02050334;
      }
      pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
      if (*pppppppdVar59 != (double ******)0x9) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar56 = 0x25;
        puVar21 = (undefined8 *)__rustc::__rust_alloc(0x25,1);
        if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
        puVar31 = (undefined8 *)&DAT_00e96064;
LAB_0204fc90:
        uVar66 = *puVar31;
        uVar70 = puVar31[3];
        uVar69 = puVar31[2];
        uVar56 = *(undefined8 *)((long)puVar31 + 0x1d);
        puVar21[1] = puVar31[1];
        *puVar21 = uVar66;
        puVar21[3] = uVar70;
        puVar21[2] = uVar69;
        *(undefined8 *)((long)puVar21 + 0x1d) = uVar56;
        uVar56 = 0x25;
        goto LAB_0204fd88;
      }
      pppppppdVar62 = (double *******)pppppppdVar59[6];
      pppppppdVar58 = (double *******)((long)pppppppdVar62 % 0x780);
      local_188 = (double *******)((long)pppppppdVar62 / 0x780 + ((long)pppppppdVar58 >> 0x3f));
      local_168 = pppppppdVar58 + 0xf0;
      if (-1 < (long)pppppppdVar58) {
        local_168 = pppppppdVar58;
      }
      uVar16 = *(uint *)(pppppppdVar59 + 7);
      iVar4 = *(int *)((long)pppppppdVar59 + 0x3c);
      ppppppdVar72 = pppppppdVar59[7];
      pppppppdVar58 = pppppppdVar39;
      if (pppppppdVar39 != (double *******)0x0) {
        pppppppdVar58 = (double *******)0x0;
        lVar38 = (long)pppppppdVar62 * 2 + 5;
        ppppppdVar33 = ppppppdVar61 + 3;
        lVar43 = lVar71;
        do {
          if ((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar33 + -1)) &&
              (lVar38 + (long)ppppppdVar33[-3] * -2 < 0 ==
               SBORROW8(lVar38,(long)ppppppdVar33[-3] * 2))) &&
             ((lVar38 + (long)ppppppdVar33[-2] * -2 < 0 !=
               SBORROW8(lVar38,(long)ppppppdVar33[-2] * 2) &&
              (*(int *)((long)ppppppdVar33 + -4) <= (int)uVar16)))) {
            uVar7 = (uint)pppppppdVar58;
            if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar33 + *(int *)((long)ppppppdVar33 + -4)) {
              uVar7 = *(uint *)(ppppppdVar33 + -1);
            }
            pppppppdVar58 = (double *******)(ulong)uVar7;
          }
          lVar43 = lVar43 + -0x20;
          ppppppdVar33 = ppppppdVar33 + 4;
        } while (lVar43 != 0);
      }
      local_208._0_4_ = (int)pppppppdVar58;
      if (iVar3 != (int)local_208) {
        local_150 = (double *******)&local_208;
        pppppppdStack_148 = (double *******)PTR_fmt_02491480;
        core::fmt::write((int)&local_310,
                         &
                         PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                         ,0x1e0d6d);
        iVar3 = (int)local_208;
      }
      local_150 = pppppppdVar62;
      pppppppdStack_148 = (double *******)ppppppdVar72;
      emit_air_carrier(&local_310,&local_150,uVar15);
      local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
      if (uVar16 < 0x24) {
        base36(&local_230,uVar16);
      }
      else {
        local_150 = (double *******)&local_208;
        pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204e204 to 0204e217 has its CatchHandler @ 020508a0 */
        alloc::fmt::format::format_inner(&local_230,&DAT_001df762,&local_150);
      }
                    /* try { // try from 0204e218 to 0204e223 has its CatchHandler @ 020505d4 */
      base36(&local_208,iVar4);
      local_150 = (double *******)&local_188;
      local_140 = (double *******)&local_168;
      local_1e0 = (double *******)
                  CONCAT44(local_1e0._4_4_,
                           *(undefined4 *)
                            (&DAT_00e96b78 + (ulong)*(byte *)((long)pppppppdVar59 + 0x49) * 4));
      local_130 = (double *******)&local_230;
      pppppppdStack_138 = (double *******)PTR_fmt_02491488;
      pppppppdStack_148 = (double *******)PTR_fmt_02491488;
      local_120 = (double *******)&local_208;
      local_110 = (double *******)&local_1e0;
      ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
      local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
      local_108 = (code *)PTR_fmt_02491490;
                    /* try { // try from 0204e27c to 0204e297 has its CatchHandler @ 020505d0 */
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e4703);
      if (local_208 != (double *******)0x0) {
        __rustc::__rust_dealloc(local_200,local_208,1);
      }
      if (local_230 != (double *******)0x0) {
        __rustc::__rust_dealloc(local_228,local_230,1);
      }
      ppppppdVar72 = pppppppdVar29[(long)pppppppdVar30 * 5 + 2];
      if (ppppppdVar72 != (double ******)0x0) {
        ppppppdVar33 = (double ******)0x0;
        ppppppdVar47 = pppppppdVar29[(long)pppppppdVar30 * 5 + 1];
        ppppppdVar60 = ppppppdVar47;
        do {
          ppppppdVar34 = ppppppdVar60 + 1;
          pppppppdVar59 = (double *******)*ppppppdVar60;
          if (local_68 <= pppppppdVar59) {
            local_3b8 = &PTR_s_src_option_ugc_rs_02436170;
            goto LAB_02050334;
          }
          pppppppdVar58 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
          if (*pppppppdVar58 != (double ******)0x9) {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            uVar56 = 0x28;
            puVar21 = (undefined8 *)__rustc::__rust_alloc(0x28,1);
            uVar11 = _UNK_00e96054;
            uVar70 = _DAT_00e9604c;
            uVar69 = _UNK_00e96044;
            uVar66 = _DAT_00e9603c;
            if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
            puVar21[4] = DAT_00e9605c;
            uVar56 = 0x28;
            puVar21[1] = uVar69;
            *puVar21 = uVar66;
            puVar21[3] = uVar11;
            puVar21[2] = uVar70;
            goto LAB_0204fd88;
          }
          ppppppdVar33 = (double ******)((long)ppppppdVar33 + 1);
          if (ppppppdVar33 < ppppppdVar72) {
            pppppppdVar59 = (double *******)ppppppdVar47[(long)ppppppdVar33];
            if (local_68 <= pppppppdVar59) {
              local_3b8 = &PTR_s_src_option_ugc_rs_02436188;
              goto LAB_02050334;
            }
            pppppppdVar55 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
            lVar38 = (long)*pppppppdVar55 + -2;
            if (*pppppppdVar55 < (double ******)0x2) {
              lVar38 = 8;
            }
            pppppppdVar59 =
                 (double *******)((long)pppppppdVar55 + *(long *)(&DAT_00e96c28 + lVar38 * 8) + 8);
            puVar53 = (undefined4 *)
                      ((long)pppppppdVar55 + *(long *)(&DAT_00e96c28 + lVar38 * 8) + 0xc);
          }
          else {
            pppppppdVar59 = pppppppdVar58 + 7;
            puVar53 = (undefined4 *)((long)pppppppdVar58 + 0x3c);
          }
          ppppppdVar60 = pppppppdVar58[8];
          pppppppdVar55 = pppppppdVar39;
          if (pppppppdVar39 != (double *******)0x0) {
            pppppppdVar55 = (double *******)0x0;
            lVar38 = (long)ppppppdVar60 * 2 + 5;
            ppppppdVar41 = ppppppdVar61 + 3;
            lVar43 = lVar71;
            do {
              if ((((int)(uint)pppppppdVar55 < (int)*(uint *)(ppppppdVar41 + -1)) &&
                  (lVar38 + (long)ppppppdVar41[-3] * -2 < 0 ==
                   SBORROW8(lVar38,(long)ppppppdVar41[-3] * 2))) &&
                 ((lVar38 + (long)ppppppdVar41[-2] * -2 < 0 !=
                   SBORROW8(lVar38,(long)ppppppdVar41[-2] * 2) &&
                  (*(int *)((long)ppppppdVar41 + -4) <= (int)uVar16)))) {
                uVar7 = (uint)pppppppdVar55;
                if ((int)(iVar4 + uVar16) <=
                    *(int *)ppppppdVar41 + *(int *)((long)ppppppdVar41 + -4)) {
                  uVar7 = *(uint *)(ppppppdVar41 + -1);
                }
                pppppppdVar55 = (double *******)(ulong)uVar7;
              }
              lVar43 = lVar43 + -0x20;
              ppppppdVar41 = ppppppdVar41 + 4;
            } while (lVar43 != 0);
          }
          uVar7 = *(uint *)pppppppdVar59;
          uVar24 = *puVar53;
          if (iVar3 != (int)pppppppdVar55) {
            local_150 = (double *******)&local_208;
            pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204e430 to 0204e4bb has its CatchHandler @ 020507f8 */
            local_208._0_4_ = (int)pppppppdVar55;
            core::fmt::write((int)&local_310,
                             &
                             PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                             ,0x1e0d6d);
            iVar3 = (int)local_208;
          }
          local_1e0 = (double *******)((long)ppppppdVar60 - (long)pppppppdVar62);
          local_208 = (double *******)CONCAT44(local_208._4_4_,uVar7);
          uVar23 = 99;
          if (*(char *)(pppppppdVar58 + 9) != '\0') {
            uVar23 = 0x73;
          }
          local_1a0 = (double *******)CONCAT44(local_1a0._4_4_,uVar23);
          if (uVar7 < 0x24) {
            base36(&local_230,uVar7);
          }
          else {
            local_150 = (double *******)&local_208;
            pppppppdStack_148 = (double *******)PTR_fmt_02491480;
            alloc::fmt::format::format_inner(&local_230,&DAT_001df762,&local_150);
          }
                    /* try { // try from 0204e4bc to 0204e4c7 has its CatchHandler @ 020507c0 */
          base36(&local_208,uVar24);
          local_150 = (double *******)&local_1e0;
          local_140 = (double *******)&local_1a0;
          pppppppdStack_148 = (double *******)PTR_fmt_02491488;
          local_130 = (double *******)&local_230;
          pppppppdStack_138 = (double *******)PTR_fmt_02491490;
          local_120 = (double *******)&local_208;
          local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
          ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204e504 to 0204e51f has its CatchHandler @ 020507a4 */
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0x1e5529);
          if (local_208 != (double *******)0x0) {
            __rustc::__rust_dealloc(local_200,local_208,1);
          }
          if (local_230 != (double *******)0x0) {
            __rustc::__rust_dealloc(local_228,local_230,1);
          }
          ppppppdVar60 = ppppppdVar34;
        } while (ppppppdVar34 != ppppppdVar47 + (long)ppppppdVar72);
      }
    }
    else {
      pppppppdVar59 = (double *******)pppppppdVar29[(long)pppppppdVar30 * 5 + 3];
      if (local_68 <= pppppppdVar59) {
        local_3b8 = &PTR_s_src_option_ugc_rs_024361a0;
        goto LAB_02050334;
      }
      pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
      if (*pppppppdVar59 != (double ******)0xb) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        uVar56 = 0x26;
        puVar21 = (undefined8 *)__rustc::__rust_alloc(0x26,1);
        if (puVar21 == (undefined8 *)0x0) {
LAB_020503b4:
                    /* try { // try from 020503b4 to 020503bf has its CatchHandler @ 020508e0 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,uVar56);
        }
        puVar31 = (undefined8 *)&DAT_00e960b2;
        goto LAB_02050128;
      }
      local_d8 = pppppppdVar59 + 1;
      uVar16 = *(uint *)(pppppppdVar59 + 5);
      iVar4 = *(int *)((long)pppppppdVar59 + 0x2c);
      ppppppdVar72 = pppppppdVar59[4];
      pppppppdVar58 = pppppppdVar39;
      if (pppppppdVar39 != (double *******)0x0) {
        pppppppdVar58 = (double *******)0x0;
        lVar38 = (long)ppppppdVar72 * 2 + 5;
        ppppppdVar33 = ppppppdVar61 + 3;
        lVar43 = lVar71;
        do {
          if ((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar33 + -1)) &&
              (lVar38 + (long)ppppppdVar33[-3] * -2 < 0 ==
               SBORROW8(lVar38,(long)ppppppdVar33[-3] * 2))) &&
             ((lVar38 + (long)ppppppdVar33[-2] * -2 < 0 !=
               SBORROW8(lVar38,(long)ppppppdVar33[-2] * 2) &&
              (*(int *)((long)ppppppdVar33 + -4) <= (int)uVar16)))) {
            uVar7 = (uint)pppppppdVar58;
            if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar33 + *(int *)((long)ppppppdVar33 + -4)) {
              uVar7 = *(uint *)(ppppppdVar33 + -1);
            }
            pppppppdVar58 = (double *******)(ulong)uVar7;
          }
          lVar43 = lVar43 + -0x20;
          ppppppdVar33 = ppppppdVar33 + 4;
        } while (lVar43 != 0);
      }
      local_208 = (double *******)CONCAT44(local_208._4_4_,(int)pppppppdVar58);
      if (iVar3 != (int)pppppppdVar58) {
        local_150 = (double *******)&local_208;
        pppppppdStack_148 = (double *******)PTR_fmt_02491480;
        core::fmt::write((int)&local_310,
                         &
                         PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                         ,0x1e0d6d);
        iVar3 = (int)local_208;
      }
      local_150 = (double *******)&local_d8;
      pppppppdStack_148 = (double *******)_<&T_as_core::fmt::Display>::fmt;
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e3634);
      if ((long)pppppppdVar59[7] < 0x7fffffff) {
                    /* try { // try from 0204e904 to 0204e90b has its CatchHandler @ 020508a0 */
        <i64_as_alloc::string::SpecToString>::spec_to_string(&local_168);
      }
      else {
        __rustc::__rust_no_alloc_shim_is_unstable_v2();
        pppppppdVar58 = (double *******)__rustc::__rust_alloc(1,1);
        uVar56 = 1;
        if (pppppppdVar58 == (double *******)0x0) goto LAB_020503b4;
        local_168 = (double *******)0x1;
        *(undefined1 *)pppppppdVar58 = 0x24;
        local_158 = (double *******)0x1;
        local_160 = pppppppdVar58;
      }
      local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
      pppppppdVar58 = (double *******)((long)ppppppdVar72 % 0x780);
      local_1c0 = (double ******)((long)ppppppdVar72 / 0x780 + ((long)pppppppdVar58 >> 0x3f));
      local_250 = pppppppdVar58 + 0xf0;
      if (-1 < (long)pppppppdVar58) {
        local_250 = pppppppdVar58;
      }
      if (uVar16 < 0x24) {
                    /* try { // try from 0204e950 to 0204e95b has its CatchHandler @ 020505a0 */
        base36(&local_1e0,uVar16);
      }
      else {
        local_150 = (double *******)&local_208;
        pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204ec40 to 0204ec53 has its CatchHandler @ 020505a0 */
        alloc::fmt::format::format_inner(&local_1e0,&DAT_001df762,&local_150);
      }
                    /* try { // try from 0204ec54 to 0204ec5f has its CatchHandler @ 0205059c */
      base36(&local_230,iVar4);
      dVar65 = (double)(long)(double)pppppppdVar59[8];
      if (dVar65 <= 0.0) {
        dVar65 = 0.0;
      }
                    /* try { // try from 0204ec70 to 0204ec77 has its CatchHandler @ 02050598 */
      base36(&local_150,(int)dVar65);
      local_188 = (double *******)&local_150;
      local_180 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204ec8c to 0204ec9f has its CatchHandler @ 02050594 */
      alloc::fmt::format::format_inner(&local_208,&DAT_001eeb70,&local_188);
      if (local_150 != (double *******)0x0) {
        __rustc::__rust_dealloc(pppppppdStack_148,local_150,1);
      }
      local_150 = &local_1c0;
      local_140 = (double *******)&local_250;
      local_188 = (double *******)
                  CONCAT44(local_188._4_4_,
                           *(undefined4 *)
                            (&DAT_00e96b38 + (ulong)*(byte *)(pppppppdVar59 + 0xb) * 4));
      local_130 = (double *******)&local_1e0;
      pppppppdStack_148 = (double *******)PTR_fmt_02491488;
      pppppppdStack_138 = (double *******)PTR_fmt_02491488;
      local_120 = (double *******)&local_230;
      ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
      local_110 = (double *******)&local_208;
      local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
      pppppppdStack_100 = (double *******)&local_188;
      local_108 = <alloc::string::String_as_core::fmt::Display>::fmt;
      pppppppdStack_f0 = (double *******)&local_168;
      local_e8 = <alloc::string::String_as_core::fmt::Display>::fmt;
      local_f8 = PTR_fmt_02491490;
                    /* try { // try from 0204ed1c to 0204ed37 has its CatchHandler @ 02050584 */
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e1f09);
      if (local_208 != (double *******)0x0) {
        __rustc::__rust_dealloc(local_200,local_208,1);
      }
      if (local_230 != (double *******)0x0) {
        __rustc::__rust_dealloc(local_228,local_230,1);
      }
      if (local_1e0 != (double *******)0x0) {
        __rustc::__rust_dealloc(pppppppdStack_1d8,local_1e0,1);
      }
      ppppppdVar33 = pppppppdVar29[(long)pppppppdVar30 * 5 + 2];
      if (ppppppdVar33 != (double ******)0x0) {
        ppppppdVar47 = pppppppdVar29[(long)pppppppdVar30 * 5 + 1];
        ppppppdVar60 = ppppppdVar47;
        do {
          ppppppdVar34 = ppppppdVar60 + 1;
          pppppppdVar59 = (double *******)*ppppppdVar60;
          if (local_68 <= pppppppdVar59) {
                    /* try { // try from 020502f4 to 02050303 has its CatchHandler @ 020507d4 */
                    /* WARNING: Subroutine does not return */
            core::panicking::panic_bounds_check
                      (pppppppdVar59,local_68,&PTR_s_src_option_ugc_rs_024361b8);
          }
          pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
          if (*pppppppdVar59 != (double ******)0xb) {
            __rustc::__rust_no_alloc_shim_is_unstable_v2();
            puVar21 = (undefined8 *)__rustc::__rust_alloc(0x29,1);
            uVar69 = _UNK_00e960aa;
            uVar66 = _DAT_00e96099;
            uVar56 = _DAT_00e96089;
            if (puVar21 == (undefined8 *)0x0) {
                    /* try { // try from 02050410 to 0205041b has its CatchHandler @ 020507d4 */
                    /* WARNING: Subroutine does not return */
              alloc::raw_vec::handle_error(1,0x29);
            }
            uVar70 = CONCAT71(_DAT_00e960a2,UNK_00e960a1);
            uVar11 = CONCAT17(UNK_00e960a9,_DAT_00e960a2);
            puVar21[1] = _UNK_00e96091;
            *puVar21 = uVar56;
            puVar21[3] = uVar70;
            puVar21[2] = uVar66;
            *(undefined8 *)((long)puVar21 + 0x21) = uVar69;
            *(undefined8 *)((long)puVar21 + 0x19) = uVar11;
            if (local_168 != (double *******)0x0) {
              __rustc::__rust_dealloc(local_160,local_168,1);
            }
            uVar56 = 0x29;
            goto LAB_0204fd88;
          }
          uVar16 = *(uint *)(pppppppdVar59 + 10);
          iVar4 = *(int *)((long)pppppppdVar59 + 0x54);
          ppppppdVar60 = pppppppdVar59[6];
          pppppppdVar58 = pppppppdVar39;
          if (pppppppdVar39 != (double *******)0x0) {
            pppppppdVar58 = (double *******)0x0;
            lVar38 = (long)ppppppdVar60 * 2 + 5;
            ppppppdVar41 = ppppppdVar61 + 3;
            lVar43 = lVar71;
            do {
              if (((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar41 + -1)) &&
                   (lVar38 + (long)ppppppdVar41[-3] * -2 < 0 ==
                    SBORROW8(lVar38,(long)ppppppdVar41[-3] * 2))) &&
                  (lVar38 + (long)ppppppdVar41[-2] * -2 < 0 !=
                   SBORROW8(lVar38,(long)ppppppdVar41[-2] * 2))) &&
                 (*(int *)((long)ppppppdVar41 + -4) <= (int)uVar16)) {
                uVar7 = (uint)pppppppdVar58;
                if ((int)(iVar4 + uVar16) <=
                    *(int *)ppppppdVar41 + *(int *)((long)ppppppdVar41 + -4)) {
                  uVar7 = *(uint *)(ppppppdVar41 + -1);
                }
                pppppppdVar58 = (double *******)(ulong)uVar7;
              }
              lVar43 = lVar43 + -0x20;
              ppppppdVar41 = ppppppdVar41 + 4;
            } while (lVar43 != 0);
          }
          if (iVar3 != (int)pppppppdVar58) {
            local_150 = (double *******)&local_208;
            pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204ee5c to 0204eecb has its CatchHandler @ 020507dc */
            local_208._0_4_ = (int)pppppppdVar58;
            core::fmt::write((int)&local_310,
                             &
                             PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                             ,0x1e0d6d);
            iVar3 = (int)local_208;
          }
          local_1a0 = (double *******)((long)ppppppdVar60 - (long)ppppppdVar72);
          local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
          if (uVar16 < 0x24) {
            base36(&local_1e0,uVar16);
          }
          else {
            local_150 = (double *******)&local_208;
            pppppppdStack_148 = (double *******)PTR_fmt_02491480;
            alloc::fmt::format::format_inner(&local_1e0,&DAT_001df762,&local_150);
          }
                    /* try { // try from 0204eecc to 0204eed7 has its CatchHandler @ 02050720 */
          base36(&local_230,iVar4);
          dVar65 = (double)(long)(double)pppppppdVar59[9];
          if (dVar65 <= 0.0) {
            dVar65 = 0.0;
          }
                    /* try { // try from 0204eee8 to 0204eeef has its CatchHandler @ 02050704 */
          base36(&local_150,(int)dVar65);
          local_188 = (double *******)&local_150;
          local_180 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204ef04 to 0204ef17 has its CatchHandler @ 020506e8 */
          alloc::fmt::format::format_inner(&local_208,&DAT_001eeb70,&local_188);
          if (local_150 != (double *******)0x0) {
            __rustc::__rust_dealloc(pppppppdStack_148,local_150,1);
          }
          local_150 = (double *******)&local_1a0;
          local_140 = (double *******)&local_1e0;
          pppppppdStack_148 = (double *******)PTR_fmt_02491488;
          local_130 = (double *******)&local_230;
          local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
          pppppppdStack_138 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
          local_120 = (double *******)&local_208;
          ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204ef60 to 0204ef7b has its CatchHandler @ 020506d4 */
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0x1e93bb);
          if (local_208 != (double *******)0x0) {
            __rustc::__rust_dealloc(local_200,local_208,1);
          }
          if (local_230 != (double *******)0x0) {
            __rustc::__rust_dealloc(local_228,local_230,1);
          }
          if (local_1e0 != (double *******)0x0) {
            __rustc::__rust_dealloc(pppppppdStack_1d8,local_1e0,1);
          }
          ppppppdVar60 = ppppppdVar34;
        } while (ppppppdVar34 != ppppppdVar47 + (long)ppppppdVar33);
      }
      if (local_168 != (double *******)0x0) {
        __rustc::__rust_dealloc(local_160,local_168,1);
      }
    }
LAB_0204efd0:
    if (pppppppdVar29[(long)pppppppdVar30 * 5 + 2] != (double ******)0x0) {
      lVar38 = (long)pppppppdVar29[(long)pppppppdVar30 * 5 + 2] << 3;
      ppppppdVar72 = pppppppdVar29[(long)pppppppdVar30 * 5 + 1];
      do {
        pppppppdVar30 = (double *******)*ppppppdVar72;
        if (local_68 <= pppppppdVar30) {
          local_3b0 = &PTR_s_src_option_ugc_rs_02436038;
          goto LAB_020502b0;
        }
        lVar38 = lVar38 + -8;
        *(undefined1 *)(local_328 + (long)pppppppdVar30) = 1;
        ppppppdVar72 = ppppppdVar72 + 1;
      } while (lVar38 != 0);
    }
    goto LAB_0204d284;
  }
  if (bVar22 != 0) {
    pppppppdVar59 = (double *******)pppppppdVar29[(long)pppppppdVar30 * 5 + 3];
    if (local_68 <= pppppppdVar59) {
      local_3b8 = &PTR_s_src_option_ugc_rs_024361d0;
      goto LAB_02050334;
    }
    pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
    if ((double ******)0x1 < *pppppppdVar59) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      uVar56 = 0x26;
      puVar21 = (undefined8 *)__rustc::__rust_alloc(0x26,1);
      if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
      puVar31 = (undefined8 *)&DAT_00e96101;
LAB_02050128:
      uVar66 = *puVar31;
      uVar70 = puVar31[3];
      uVar69 = puVar31[2];
      uVar56 = *(undefined8 *)((long)puVar31 + 0x1e);
      puVar21[1] = puVar31[1];
      *puVar21 = uVar66;
      puVar21[3] = uVar70;
      puVar21[2] = uVar69;
      *(undefined8 *)((long)puVar21 + 0x1e) = uVar56;
      uVar56 = 0x26;
      goto LAB_0204fd88;
    }
    pppppppdVar62 = (double *******)pppppppdVar59[5];
    pppppppdVar58 = (double *******)((long)pppppppdVar62 % 0x780);
    local_250 = (double *******)((long)pppppppdVar62 / 0x780 + ((long)pppppppdVar58 >> 0x3f));
    local_1a0 = pppppppdVar58 + 0xf0;
    if (-1 < (long)pppppppdVar58) {
      local_1a0 = pppppppdVar58;
    }
    uVar16 = *(uint *)(pppppppdVar59 + 6);
    iVar4 = *(int *)((long)pppppppdVar59 + 0x34);
    ppppppdVar72 = pppppppdVar59[6];
    pppppppdVar58 = pppppppdVar39;
    if (pppppppdVar39 != (double *******)0x0) {
      pppppppdVar58 = (double *******)0x0;
      lVar38 = (long)pppppppdVar62 * 2 + 5;
      ppppppdVar33 = ppppppdVar61 + 3;
      lVar43 = lVar71;
      do {
        if (((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar33 + -1)) &&
             (lVar38 + (long)ppppppdVar33[-3] * -2 < 0 ==
              SBORROW8(lVar38,(long)ppppppdVar33[-3] * 2))) &&
            (lVar38 + (long)ppppppdVar33[-2] * -2 < 0 != SBORROW8(lVar38,(long)ppppppdVar33[-2] * 2)
            )) && (*(int *)((long)ppppppdVar33 + -4) <= (int)uVar16)) {
          uVar7 = (uint)pppppppdVar58;
          if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar33 + *(int *)((long)ppppppdVar33 + -4)) {
            uVar7 = *(uint *)(ppppppdVar33 + -1);
          }
          pppppppdVar58 = (double *******)(ulong)uVar7;
        }
        lVar43 = lVar43 + -0x20;
        ppppppdVar33 = ppppppdVar33 + 4;
      } while (lVar43 != 0);
    }
    local_208._0_4_ = (int)pppppppdVar58;
    if (iVar3 != (int)local_208) {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e0d6d);
      iVar3 = (int)local_208;
    }
    local_150 = pppppppdVar62;
    pppppppdStack_148 = (double *******)ppppppdVar72;
    emit_air_carrier(&local_310,&local_150,uVar15);
    local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
    if (uVar16 < 0x24) {
      base36(&local_1e0,uVar16);
    }
    else {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204e568 to 0204e57b has its CatchHandler @ 020508a0 */
      alloc::fmt::format::format_inner(&local_1e0,&DAT_001df762,&local_150);
    }
                    /* try { // try from 0204e57c to 0204e587 has its CatchHandler @ 020505cc */
    base36(&local_230,iVar4);
    dVar65 = (double)(long)(double)pppppppdVar59[8];
    if (dVar65 <= 0.0) {
      dVar65 = 0.0;
    }
                    /* try { // try from 0204e598 to 0204e59f has its CatchHandler @ 020505c8 */
    base36(&local_150,(int)dVar65);
    local_168 = (double *******)&local_150;
    local_160 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204e5b4 to 0204e5c7 has its CatchHandler @ 020505c4 */
    alloc::fmt::format::format_inner(&local_208,&DAT_001eeb70,&local_168);
    if (local_150 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdStack_148,local_150,1);
    }
    local_150 = (double *******)&local_250;
    local_140 = (double *******)&local_1a0;
    local_168 = (double *******)
                CONCAT44(local_168._4_4_,
                         *(undefined4 *)
                          (&DAT_00e96b78 + (ulong)*(byte *)((long)pppppppdVar59 + 0x59) * 4));
    local_130 = (double *******)&local_1e0;
    pppppppdStack_148 = (double *******)PTR_fmt_02491488;
    pppppppdStack_138 = (double *******)PTR_fmt_02491488;
    local_120 = (double *******)&local_230;
    pppppppdStack_100 = (double *******)&local_168;
    ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
    local_110 = (double *******)&local_208;
    local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_108 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_f8 = PTR_fmt_02491490;
                    /* try { // try from 0204e63c to 0204e657 has its CatchHandler @ 020505b4 */
    core::fmt::write((int)&local_310,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1e6ebd);
    if (local_208 != (double *******)0x0) {
      __rustc::__rust_dealloc(local_200,local_208,1);
    }
    if (local_230 != (double *******)0x0) {
      __rustc::__rust_dealloc(local_228,local_230,1);
    }
    if (local_1e0 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdStack_1d8,local_1e0,1);
    }
    ppppppdVar72 = pppppppdVar29[(long)pppppppdVar30 * 5 + 2];
    if (ppppppdVar72 != (double ******)0x0) {
      ppppppdVar60 = pppppppdVar29[(long)pppppppdVar30 * 5 + 1];
      ppppppdVar33 = ppppppdVar60;
      do {
        ppppppdVar47 = ppppppdVar33 + 1;
        pppppppdVar59 = (double *******)*ppppppdVar33;
        if (local_68 <= pppppppdVar59) {
          local_3b8 = &PTR_s_src_option_ugc_rs_024361e8;
          goto LAB_02050334;
        }
        pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
        if ((double ******)0x1 < *pppppppdVar59) {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar56 = 0x29;
          puVar21 = (undefined8 *)__rustc::__rust_alloc(0x29,1);
          uVar70 = _UNK_00e960f9;
          uVar69 = _DAT_00e960e8;
          uVar66 = _DAT_00e960d8;
          if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
          uVar11 = CONCAT71(_DAT_00e960f1,UNK_00e960f0);
          uVar12 = CONCAT17(UNK_00e960f8,_DAT_00e960f1);
          uVar56 = 0x29;
          puVar21[1] = _UNK_00e960e0;
          *puVar21 = uVar66;
          puVar21[3] = uVar11;
          puVar21[2] = uVar69;
          *(undefined8 *)((long)puVar21 + 0x21) = uVar70;
          *(undefined8 *)((long)puVar21 + 0x19) = uVar12;
          goto LAB_0204fd88;
        }
        uVar16 = *(uint *)(pppppppdVar59 + 10);
        iVar4 = *(int *)((long)pppppppdVar59 + 0x54);
        ppppppdVar33 = pppppppdVar59[7];
        pppppppdVar58 = pppppppdVar39;
        if (pppppppdVar39 != (double *******)0x0) {
          pppppppdVar58 = (double *******)0x0;
          lVar38 = (long)ppppppdVar33 * 2 + 5;
          ppppppdVar34 = ppppppdVar61 + 3;
          lVar43 = lVar71;
          do {
            if ((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar34 + -1)) &&
                (lVar38 + (long)ppppppdVar34[-3] * -2 < 0 ==
                 SBORROW8(lVar38,(long)ppppppdVar34[-3] * 2))) &&
               ((lVar38 + (long)ppppppdVar34[-2] * -2 < 0 !=
                 SBORROW8(lVar38,(long)ppppppdVar34[-2] * 2) &&
                (*(int *)((long)ppppppdVar34 + -4) <= (int)uVar16)))) {
              uVar7 = (uint)pppppppdVar58;
              if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar34 + *(int *)((long)ppppppdVar34 + -4))
              {
                uVar7 = *(uint *)(ppppppdVar34 + -1);
              }
              pppppppdVar58 = (double *******)(ulong)uVar7;
            }
            lVar43 = lVar43 + -0x20;
            ppppppdVar34 = ppppppdVar34 + 4;
          } while (lVar43 != 0);
        }
        if (iVar3 != (int)pppppppdVar58) {
          local_150 = (double *******)&local_208;
          pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204e77c to 0204e803 has its CatchHandler @ 020507f4 */
          local_208._0_4_ = (int)pppppppdVar58;
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0x1e0d6d);
          iVar3 = (int)local_208;
        }
        local_188 = (double *******)((long)ppppppdVar33 - (long)pppppppdVar62);
        local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
        uVar24 = 99;
        if (*(char *)(pppppppdVar59 + 0xb) != '\0') {
          uVar24 = 0x73;
        }
        local_1c0 = (double ******)CONCAT44(local_1c0._4_4_,uVar24);
        if (uVar16 < 0x24) {
          base36(&local_1e0,uVar16);
        }
        else {
          local_150 = (double *******)&local_208;
          pppppppdStack_148 = (double *******)PTR_fmt_02491480;
          alloc::fmt::format::format_inner(&local_1e0,&DAT_001df762,&local_150);
        }
                    /* try { // try from 0204e804 to 0204e80f has its CatchHandler @ 02050790 */
        base36(&local_230,iVar4);
        dVar65 = (double)(long)(double)pppppppdVar59[9];
        if (dVar65 <= 0.0) {
          dVar65 = 0.0;
        }
                    /* try { // try from 0204e820 to 0204e827 has its CatchHandler @ 02050774 */
        base36(&local_150,(int)dVar65);
        local_168 = (double *******)&local_150;
        local_160 = (double *******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204e83c to 0204e84f has its CatchHandler @ 02050758 */
        alloc::fmt::format::format_inner(&local_208,&DAT_001eeb70,&local_168);
        if (local_150 != (double *******)0x0) {
          __rustc::__rust_dealloc(pppppppdStack_148,local_150,1);
        }
        local_150 = (double *******)&local_188;
        local_140 = &local_1c0;
        pppppppdStack_148 = (double *******)PTR_fmt_02491488;
        local_130 = (double *******)&local_1e0;
        pppppppdStack_138 = (double *******)PTR_fmt_02491490;
        local_120 = (double *******)&local_230;
        local_108 = <alloc::string::String_as_core::fmt::Display>::fmt;
        ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
        local_110 = (double *******)&local_208;
        local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204e8a8 to 0204e8c3 has its CatchHandler @ 02050744 */
        core::fmt::write((int)&local_310,
                         &
                         PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                         ,0x1e4712);
        if (local_208 != (double *******)0x0) {
          __rustc::__rust_dealloc(local_200,local_208,1);
        }
        if (local_230 != (double *******)0x0) {
          __rustc::__rust_dealloc(local_228,local_230,1);
        }
        if (local_1e0 != (double *******)0x0) {
          __rustc::__rust_dealloc(pppppppdStack_1d8,local_1e0,1);
        }
        ppppppdVar33 = ppppppdVar47;
      } while (ppppppdVar47 != ppppppdVar60 + (long)ppppppdVar72);
    }
    goto LAB_0204efd0;
  }
  pppppppdVar59 = (double *******)pppppppdVar29[(long)pppppppdVar30 * 5 + 3];
  if (local_68 <= pppppppdVar59) {
LAB_02050334:
                    /* try { // try from 02050334 to 0205033f has its CatchHandler @ 020508e0 */
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_bounds_check(pppppppdVar59,local_68,local_3b8);
  }
  pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
  if (*pppppppdVar59 == (double ******)0x7) {
    ppppppdVar72 = pppppppdVar59[1];
    pppppppdVar58 = (double *******)((long)ppppppdVar72 % 0x780);
    local_188 = (double *******)((long)ppppppdVar72 / 0x780 + ((long)pppppppdVar58 >> 0x3f));
    local_168 = pppppppdVar58 + 0xf0;
    if (-1 < (long)pppppppdVar58) {
      local_168 = pppppppdVar58;
    }
    uVar16 = *(uint *)(pppppppdVar59 + 2);
    iVar4 = *(int *)((long)pppppppdVar59 + 0x14);
    pppppppdVar58 = pppppppdVar39;
    if (pppppppdVar39 != (double *******)0x0) {
      pppppppdVar58 = (double *******)0x0;
      lVar38 = (long)ppppppdVar72 * 2 + 5;
      ppppppdVar33 = ppppppdVar61 + 3;
      lVar43 = lVar71;
      do {
        if ((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar33 + -1)) &&
            (lVar38 + (long)ppppppdVar33[-3] * -2 < 0 == SBORROW8(lVar38,(long)ppppppdVar33[-3] * 2)
            )) && ((lVar38 + (long)ppppppdVar33[-2] * -2 < 0 !=
                    SBORROW8(lVar38,(long)ppppppdVar33[-2] * 2) &&
                   (*(int *)((long)ppppppdVar33 + -4) <= (int)uVar16)))) {
          uVar7 = (uint)pppppppdVar58;
          if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar33 + *(int *)((long)ppppppdVar33 + -4)) {
            uVar7 = *(uint *)(ppppppdVar33 + -1);
          }
          pppppppdVar58 = (double *******)(ulong)uVar7;
        }
        lVar43 = lVar43 + -0x20;
        ppppppdVar33 = ppppppdVar33 + 4;
      } while (lVar43 != 0);
    }
    local_208 = (double *******)CONCAT44(local_208._4_4_,(int)pppppppdVar58);
    if (iVar3 != (int)pppppppdVar58) {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204d908 to 0204daf7 has its CatchHandler @ 020508a0 */
      core::fmt::write((int)&local_310,
                       &
                       PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                       ,0x1e0d6d);
      iVar3 = (int)local_208;
    }
    if ((*(byte *)((long)pppppppdVar59 + 0x2a) & 1) != 0) {
      if ((ulong)(local_310 - local_300) < 8) {
                    /* try { // try from 0204f884 to 0204f897 has its CatchHandler @ 020508a0 */
        alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(&local_310,local_300,8,1,1);
      }
      *(undefined8 *)((long)puStack_308 + local_300) = 0xa4c434e53324340;
      local_300 = local_300 + 8;
    }
    local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
    if (uVar16 < 0x24) {
      base36(&local_1e0,uVar16);
    }
    else {
      local_150 = (double *******)&local_208;
      pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204e1b8 to 0204e1cb has its CatchHandler @ 020508a0 */
      alloc::fmt::format::format_inner(&local_1e0,&DAT_001df762,&local_150);
    }
                    /* try { // try from 0204e1cc to 0204e1d7 has its CatchHandler @ 020505d8 */
    base36(&local_230,iVar4);
    uVar42 = (ulong)*(byte *)((long)pppppppdVar29 + (long)pppppppdVar30 * 0x28 + 0x21);
    if (uVar42 == 8) {
      local_208 = (double *******)0x0;
      local_200 = (double *******)0x1;
      local_1f8 = (double *******)0x0;
    }
    else {
      local_1a0 = (double *******)
                  CONCAT44(local_1a0._4_4_,*(undefined4 *)(&DAT_001f2a28 + uVar42 * 4));
      local_150 = (double *******)&local_1a0;
      pppppppdStack_148 = (double *******)PTR_fmt_02491490;
                    /* try { // try from 0204e984 to 0204e997 has its CatchHandler @ 02050430 */
      alloc::fmt::format::format_inner(&local_208,&DAT_001e4f2d,&local_150);
    }
    local_150 = (double *******)&local_188;
    local_140 = (double *******)&local_168;
    local_130 = (double *******)&local_1e0;
    pppppppdStack_148 = (double *******)PTR_fmt_02491488;
    local_120 = (double *******)&local_230;
    pppppppdStack_138 = (double *******)PTR_fmt_02491488;
    ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
    local_110 = (double *******)&local_208;
    local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_108 = <alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204e9d4 to 0204e9ef has its CatchHandler @ 020505a4 */
    core::fmt::write((int)&local_310,
                     &
                     PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                     ,0x1e551a);
    if (local_208 != (double *******)0x0) {
      __rustc::__rust_dealloc(local_200,local_208,1);
    }
    if (local_230 != (double *******)0x0) {
      __rustc::__rust_dealloc(local_228,local_230,1);
    }
    if (local_1e0 != (double *******)0x0) {
      __rustc::__rust_dealloc(pppppppdStack_1d8,local_1e0,1);
    }
    ppppppdVar33 = pppppppdVar29[(long)pppppppdVar30 * 5 + 2];
    if (ppppppdVar33 != (double ******)0x0) {
      ppppppdVar47 = pppppppdVar29[(long)pppppppdVar30 * 5 + 1];
      ppppppdVar60 = ppppppdVar47;
      do {
        ppppppdVar34 = ppppppdVar60 + 1;
        pppppppdVar59 = (double *******)*ppppppdVar60;
        if (local_68 <= pppppppdVar59) {
          local_3b8 = &PTR_s_src_option_ugc_rs_024360b0;
          goto LAB_02050334;
        }
        pppppppdVar59 = pppppppdVar27 + (long)pppppppdVar59 * 0xc;
        if (*pppppppdVar59 != (double ******)0x7) {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          uVar56 = 0x25;
          puVar21 = (undefined8 *)__rustc::__rust_alloc(0x25,1);
          if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
          puVar31 = (undefined8 *)&DAT_00e95ff5;
          goto LAB_0204fc90;
        }
        uVar16 = *(uint *)(pppppppdVar59 + 4);
        iVar4 = *(int *)((long)pppppppdVar59 + 0x24);
        ppppppdVar60 = pppppppdVar59[3];
        pppppppdVar58 = pppppppdVar39;
        if (pppppppdVar39 != (double *******)0x0) {
          pppppppdVar58 = (double *******)0x0;
          lVar38 = (long)ppppppdVar60 * 2 + 5;
          ppppppdVar41 = ppppppdVar61 + 3;
          lVar43 = lVar71;
          do {
            if (((((int)(uint)pppppppdVar58 < (int)*(uint *)(ppppppdVar41 + -1)) &&
                 (lVar38 + (long)ppppppdVar41[-3] * -2 < 0 ==
                  SBORROW8(lVar38,(long)ppppppdVar41[-3] * 2))) &&
                (lVar38 + (long)ppppppdVar41[-2] * -2 < 0 !=
                 SBORROW8(lVar38,(long)ppppppdVar41[-2] * 2))) &&
               (*(int *)((long)ppppppdVar41 + -4) <= (int)uVar16)) {
              uVar7 = (uint)pppppppdVar58;
              if ((int)(iVar4 + uVar16) <= *(int *)ppppppdVar41 + *(int *)((long)ppppppdVar41 + -4))
              {
                uVar7 = *(uint *)(ppppppdVar41 + -1);
              }
              pppppppdVar58 = (double *******)(ulong)uVar7;
            }
            lVar43 = lVar43 + -0x20;
            ppppppdVar41 = ppppppdVar41 + 4;
          } while (lVar43 != 0);
        }
        if (iVar3 != (int)pppppppdVar58) {
          local_150 = (double *******)&local_208;
          pppppppdStack_148 = (double *******)PTR_fmt_02491480;
                    /* try { // try from 0204eb14 to 0204eb9b has its CatchHandler @ 020507f0 */
          local_208._0_4_ = (int)pppppppdVar58;
          core::fmt::write((int)&local_310,
                           &
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                           ,0x1e0d6d);
          iVar3 = (int)local_208;
        }
        local_1e0 = (double *******)((long)ppppppdVar60 - (long)ppppppdVar72);
        local_208 = (double *******)CONCAT44(local_208._4_4_,uVar16);
        uVar24 = 99;
        if (*(char *)((long)pppppppdVar59 + 0x29) != '\0') {
          uVar24 = 0x73;
        }
        local_1a0 = (double *******)CONCAT44(local_1a0._4_4_,uVar24);
        if (uVar16 < 0x24) {
          base36(&local_230,uVar16);
        }
        else {
          local_150 = (double *******)&local_208;
          pppppppdStack_148 = (double *******)PTR_fmt_02491480;
          alloc::fmt::format::format_inner(&local_230,&DAT_001df762,&local_150);
        }
                    /* try { // try from 0204eb9c to 0204eba7 has its CatchHandler @ 02050740 */
        base36(&local_208,iVar4);
        local_150 = (double *******)&local_1e0;
        local_140 = (double *******)&local_1a0;
        pppppppdStack_148 = (double *******)PTR_fmt_02491488;
        local_130 = (double *******)&local_230;
        pppppppdStack_138 = (double *******)PTR_fmt_02491490;
        local_120 = (double *******)&local_208;
        local_118 = <alloc::string::String_as_core::fmt::Display>::fmt;
        ppppppdStack_128 = (double ******)<alloc::string::String_as_core::fmt::Display>::fmt;
                    /* try { // try from 0204ebe4 to 0204ebff has its CatchHandler @ 0205073c */
        core::fmt::write((int)&local_310,
                         &
                         PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                         ,0x1e5529);
        if (local_208 != (double *******)0x0) {
          __rustc::__rust_dealloc(local_200,local_208,1);
        }
        if (local_230 != (double *******)0x0) {
          __rustc::__rust_dealloc(local_228,local_230,1);
        }
        ppppppdVar60 = ppppppdVar34;
      } while (ppppppdVar34 != ppppppdVar47 + (long)ppppppdVar33);
    }
    goto LAB_0204efd0;
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  uVar56 = 0x22;
  puVar21 = (undefined8 *)__rustc::__rust_alloc(0x22,1);
  uVar11 = _UNK_00e96032;
  uVar70 = _DAT_00e9602a;
  uVar69 = _UNK_00e96022;
  uVar66 = _DAT_00e9601a;
  if (puVar21 == (undefined8 *)0x0) goto LAB_020503b4;
  *(undefined2 *)(puVar21 + 4) = 0x6863;
  uVar56 = 0x22;
  puVar21[1] = uVar69;
  *puVar21 = uVar66;
  puVar21[3] = uVar11;
  puVar21[2] = uVar70;
LAB_0204fd88:
  param_1[2] = puVar21;
  param_1[3] = uVar56;
  *param_1 = 1;
  param_1[1] = uVar56;
  if (pppppppdVar51 != (double *******)0x0) {
    __rustc::__rust_dealloc(puVar20,(long)pppppppdVar51 << 4,8);
  }
  if ((pppppppdStack_c8 != (double *******)0x0) &&
     (lVar71 = (long)pppppppdStack_c8 * 9 + 0x11, lVar71 != 0)) {
    __rustc::__rust_dealloc(local_d0 + (-1 - (long)pppppppdStack_c8),lVar71,8);
  }
  __rustc::__rust_dealloc(local_328,local_68,1);
  __rustc::__rust_dealloc(lVar26,local_68,1);
  __rustc::__rust_dealloc(lVar25,lVar35,8);
  pppppppdVar51 = pppppppdStack_268;
  if (local_260 != (double *******)0x0) {
    pppppppdVar27 = pppppppdStack_268 + 1;
    pppppppdVar39 = local_260;
    do {
      if (pppppppdVar27[-1] != (double ******)0x0) {
        __rustc::__rust_dealloc(*pppppppdVar27,(long)pppppppdVar27[-1] << 3,8);
      }
      pppppppdVar39 = (double *******)((long)pppppppdVar39 + -1);
      pppppppdVar27 = pppppppdVar27 + 5;
    } while (pppppppdVar39 != (double *******)0x0);
  }
  if (local_270 != (double *******)0x0) {
    __rustc::__rust_dealloc(pppppppdVar51,(long)local_270 * 0x28,8);
  }
  if (pppppppdVar57 != (double *******)0x0) {
    __rustc::__rust_dealloc(ppppppdVar61,(long)pppppppdVar57 << 5,8);
  }
  if (local_2a0 != 0) {
    __rustc::__rust_dealloc(local_298,local_2a0 << 5,8);
  }
  if (local_2b8 != 0) {
    __rustc::__rust_dealloc(local_2b0,local_2b8 * 0x18,8);
  }
  if (local_310 == 0) {
    return;
  }
  uVar56 = 1;
  local_2b0 = puStack_308;
  lVar35 = local_310;
  goto LAB_0204feb8;
LAB_0204b320:
  pppppppdVar39 = (double *******)((long)pppppppdVar39 + 1);
  lVar71 = lVar71 + -1;
  plVar37 = plVar2;
  if (plVar2 == plVar46) goto LAB_0204b3dc;
  goto LAB_0204b33c;
joined_r0x0204bed4:
  if (uVar42 == 0) {
    bVar67 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                                 CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                          CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                   CONCAT14(-((char)((ulong)uVar56 >> 0x20) == -1),
                                                            CONCAT13(-((char)((ulong)uVar56 >> 0x18)
                                                                      == -1),CONCAT12(-((char)((
                                                  ulong)uVar56 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar56 >> 8) == -1),
                                                           -((char)uVar56 == -1)))))))),1);
    if ((bVar67 & 1) != 0) goto joined_r0x0204be5c;
    lVar35 = lVar35 + 8;
    uVar18 = uVar18 + lVar35 & (ulong)pppppppdStack_148;
    uVar56 = *(undefined8 *)((long)local_150 + uVar18);
    uVar42 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar22),
                      CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar22),
                               CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar22),
                                        CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar22),
                                                 CONCAT13(-((byte)((ulong)uVar56 >> 0x18) == bVar22)
                                                          ,CONCAT12(-((byte)((ulong)uVar56 >> 0x10)
                                                                     == bVar22),
                                                                    CONCAT11(-((byte)((ulong)uVar56
                                                                                     >> 8) == bVar22
                                                                              ),-((byte)uVar56 ==
                                                                                 bVar22)))))))) &
             0x8080808080808080;
    goto joined_r0x0204bed4;
  }
  uVar40 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
  uVar40 = (uVar40 & 0xffff0000ffff0000) >> 0x10 | (uVar40 & 0xffff0000ffff) << 0x10;
  uVar40 = uVar18 + ((ulong)LZCOUNT(uVar40 >> 0x20 | uVar40 << 0x20) >> 3) &
           (ulong)pppppppdStack_148;
  if (((pppppppdVar62 == (double *******)local_150[uVar40 * -7 + -7]) &&
      (iVar3 == *(int *)(local_150 + uVar40 * -7 + -6))) &&
     ((iVar4 == *(int *)((long)local_150 + uVar40 * -0x38 + -0x2c) &&
      (cVar9 == *(char *)(local_150 + uVar40 * -7 + -5))))) goto LAB_0204bf68;
  uVar42 = uVar42 - 1 & uVar42;
  goto joined_r0x0204bed4;
LAB_0204bf68:
  lVar35 = ((long)(uVar40 * 0x38) >> 3) * 0x6db6db6db6db6db7;
  uVar56 = *(undefined8 *)((long)local_150 + lVar35);
  uVar42 = CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                    CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                             CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                      CONCAT14(-((char)((ulong)uVar56 >> 0x20) == -1),
                                               CONCAT13(-((char)((ulong)uVar56 >> 0x18) == -1),
                                                        CONCAT12(-((char)((ulong)uVar56 >> 0x10) ==
                                                                  -1),CONCAT11(-((char)((ulong)
                                                  uVar56 >> 8) == -1),-((char)uVar56 == -1))))))));
  puVar20 = (undefined8 *)((long)local_150 + (lVar35 - 8U & (ulong)pppppppdStack_148));
  uVar56 = *puVar20;
  uVar42 = (uVar42 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar42 & 0x5555555555555555) << 1;
  uVar42 = (uVar42 & 0xcccccccccccccccc) >> 2 | (uVar42 & 0x3333333333333333) << 2;
  uVar42 = (uVar42 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar42 = (uVar42 & 0xff00ff00ff00ff00) >> 8 | (uVar42 & 0xff00ff00ff00ff) << 8;
  uVar42 = (uVar42 & 0xffff0000ffff0000) >> 0x10 | (uVar42 & 0xffff0000ffff) << 0x10;
  if (((ulong)LZCOUNT(uVar42 >> 0x20 | uVar42 << 0x20) >> 3) +
      ((ulong)LZCOUNT(CONCAT17(-((char)((ulong)uVar56 >> 0x38) == -1),
                               CONCAT16(-((char)((ulong)uVar56 >> 0x30) == -1),
                                        CONCAT15(-((char)((ulong)uVar56 >> 0x28) == -1),
                                                 CONCAT14(-((char)((ulong)uVar56 >> 0x20) == -1),
                                                          CONCAT13(-((char)((ulong)uVar56 >> 0x18)
                                                                    == -1),CONCAT12(-((char)((ulong)
                                                  uVar56 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar56 >> 8) == -1),
                                                           -((char)uVar56 == -1))))))))) >> 3) < 8)
  {
    local_140 = (double *******)((long)local_140 + 1);
    uVar15 = 0xff;
  }
  else {
    uVar15 = 0x80;
  }
  *(undefined1 *)((long)local_150 + lVar35) = uVar15;
  *(undefined1 *)(puVar20 + 1) = uVar15;
  pppppppdStack_138 = (double *******)((long)pppppppdStack_138 + -1);
  if (((ulong)local_150[uVar40 * -7 + -4] & 0x7fffffffffffffff) != 0) {
    __rustc::__rust_dealloc(local_150[uVar40 * -7 + -3],(long)local_150[uVar40 * -7 + -4] << 3,8);
  }
joined_r0x0204be5c:
  if (bVar14) {
    if (local_1d0 <= pppppppdVar50) {
      local_380 = &PTR_s_src_option_ugc_rs_02436110;
      local_68 = local_1d0;
LAB_02050270:
                    /* try { // try from 02050270 to 0205027f has its CatchHandler @ 02050af4 */
                    /* WARNING: Subroutine does not return */
      core::panicking::panic_bounds_check(pppppppdVar50,local_68,local_380);
    }
    pppppppdVar48 = pppppppdStack_1d8 + (long)pppppppdVar50 * 5;
    pppppppdVar62 = (double *******)pppppppdVar48[2];
    if (pppppppdVar62 == (double *******)*pppppppdVar48) {
      alloc::raw_vec::RawVec<T,A>::grow_one(pppppppdVar48);
    }
    pppppppdVar48[1][(long)pppppppdVar62] = (double *****)pppppppdVar44;
    pppppppdVar48[2] = (double ******)((long)pppppppdVar62 + 1);
    pcVar49 = (code *)pppppppdVar50;
  }
  else {
LAB_0204c01c:
    pppppppdVar62 = local_1d0;
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    ppppppdVar72 = (double ******)__rustc::__rust_alloc(8,8);
    pppppppdVar50 = local_1d0;
    if (ppppppdVar72 == (double ******)0x0) {
                    /* try { // try from 0205006c to 02050077 has its CatchHandler @ 02050af4 */
                    /* WARNING: Subroutine does not return */
      alloc::alloc::handle_alloc_error(8,8);
    }
    *ppppppdVar72 = (double *****)pppppppdVar44;
    uVar15 = *(undefined1 *)(pppppppdVar48 + 5);
    if (local_1d0 == local_1e0) {
                    /* try { // try from 0204c050 to 0204c057 has its CatchHandler @ 02050850 */
      alloc::raw_vec::RawVec<T,A>::grow_one(&local_1e0);
    }
    pppppppdVar48 = pppppppdStack_1d8 + (long)pppppppdVar50 * 5;
    *pppppppdVar48 = (double ******)0x1;
    pppppppdVar48[1] = ppppppdVar72;
    pppppppdVar48[2] = (double ******)0x1;
    pppppppdVar48[3] = (double ******)pppppppdVar44;
    local_1d0 = (double *******)((long)pppppppdVar50 + 1);
    *(undefined1 *)(pppppppdVar48 + 4) = 0;
    *(undefined1 *)((long)pppppppdVar48 + 0x21) = uVar15;
    pcVar49 = (code *)pppppppdVar62;
  }
                    /* try { // try from 0204c088 to 0204c197 has its CatchHandler @ 0205097c */
  hashbrown::rustc_entry::_<impl_hashbrown::map::HashMap<K,V,S,A>>::rustc_entry
            (&local_d0,&local_150,&local_208);
  if ((char)local_b0 == '\x02') {
    ppppppdVar72 = local_d0[-4];
    ppppppdVar33 = local_d0[-1];
    pppppppdVar50 = local_d0;
    if (ppppppdVar33 != ppppppdVar72) goto LAB_0204bbe4;
  }
  else {
    uVar24 = local_b0._1_4_;
    ppppppdStack_198 = (double ******)pppppppdStack_b8;
    local_1a0 = local_c0;
    local_250._0_7_ = (undefined7)((ulong)local_b0 >> 8);
    pppppdVar45 = (double *****)*pppppppdStack_c8;
    pppppdVar6 = (double *****)pppppppdStack_c8[1];
    uVar42 = (ulong)pppppdVar6 & (ulong)local_d0;
    lVar35 = *(long *)((long)pppppdVar45 + uVar42);
    uVar18 = CONCAT17(-(lVar35 < 0),
                      CONCAT16(-((char)((ulong)lVar35 >> 0x30) < '\0'),
                               CONCAT15(-((char)((ulong)lVar35 >> 0x28) < '\0'),
                                        CONCAT14(-((char)((ulong)lVar35 >> 0x20) < '\0'),
                                                 CONCAT13(-((char)((ulong)lVar35 >> 0x18) < '\0'),
                                                          CONCAT12(-((char)((ulong)lVar35 >> 0x10) <
                                                                    '\0'),CONCAT11(-((char)((ulong)
                                                  lVar35 >> 8) < '\0'),-((char)lVar35 < '\0'))))))))
    ;
    if (uVar18 == 0) {
      lVar35 = 8;
      do {
        uVar42 = uVar42 + lVar35;
        lVar35 = lVar35 + 8;
        uVar42 = uVar42 & (ulong)pppppdVar6;
        lVar25 = *(long *)((long)pppppdVar45 + uVar42);
        uVar18 = CONCAT17(-(lVar25 < 0),
                          CONCAT16(-((char)((ulong)lVar25 >> 0x30) < '\0'),
                                   CONCAT15(-((char)((ulong)lVar25 >> 0x28) < '\0'),
                                            CONCAT14(-((char)((ulong)lVar25 >> 0x20) < '\0'),
                                                     CONCAT13(-((char)((ulong)lVar25 >> 0x18) < '\0'
                                                               ),CONCAT12(-((char)((ulong)lVar25 >>
                                                                                  0x10) < '\0'),
                                                                          CONCAT11(-((char)((ulong)
                                                  lVar25 >> 8) < '\0'),-((char)lVar25 < '\0'))))))))
        ;
      } while (uVar18 == 0);
    }
    uVar18 = (uVar18 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar18 & 0x5555555555555555) << 1;
    uVar18 = (uVar18 & 0xcccccccccccccccc) >> 2 | (uVar18 & 0x3333333333333333) << 2;
    uVar18 = (uVar18 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar18 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar18 = (uVar18 & 0xff00ff00ff00ff00) >> 8 | (uVar18 & 0xff00ff00ff00ff) << 8;
    uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
    uVar18 = uVar42 + ((ulong)LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) >> 3) & (ulong)pppppdVar6;
    uVar42 = (ulong)*(char *)((long)pppppdVar45 + uVar18);
    if (-1 < *(char *)((long)pppppdVar45 + uVar18)) {
      ppppdVar64 = *pppppdVar45;
      uVar42 = CONCAT17(-((long)ppppdVar64 < 0),
                        CONCAT16(-((char)((ulong)ppppdVar64 >> 0x30) < '\0'),
                                 CONCAT15(-((char)((ulong)ppppdVar64 >> 0x28) < '\0'),
                                          CONCAT14(-((char)((ulong)ppppdVar64 >> 0x20) < '\0'),
                                                   CONCAT13(-((char)((ulong)ppppdVar64 >> 0x18) <
                                                             '\0'),CONCAT12(-((char)((ulong)
                                                  ppppdVar64 >> 0x10) < '\0'),
                                                  CONCAT11(-((char)((ulong)ppppdVar64 >> 8) < '\0'),
                                                           -((char)ppppdVar64 < '\0'))))))));
      uVar42 = (uVar42 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar42 & 0x5555555555555555) << 1;
      uVar42 = (uVar42 & 0xcccccccccccccccc) >> 2 | (uVar42 & 0x3333333333333333) << 2;
      uVar42 = (uVar42 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar42 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar42 = (uVar42 & 0xff00ff00ff00ff00) >> 8 | (uVar42 & 0xff00ff00ff00ff) << 8;
      uVar42 = (uVar42 & 0xffff0000ffff0000) >> 0x10 | (uVar42 & 0xffff0000ffff) << 0x10;
      uVar18 = (ulong)LZCOUNT(uVar42 >> 0x20 | uVar42 << 0x20) >> 3;
      uVar42 = (ulong)*(byte *)((long)pppppdVar45 + uVar18);
    }
    bVar22 = (byte)((ulong)local_d0 >> 0x38);
    *(byte *)((long)pppppdVar45 + uVar18) = bVar22 >> 1;
    *(byte *)((long)pppppdVar45 + (uVar18 - 8 & (ulong)pppppdVar6) + 8) = bVar22 >> 1;
    pppppppdVar50 = (double *******)(pppppdVar45 + uVar18 * -7);
    pppppppdStack_c8[2] = (double ******)((long)pppppppdStack_c8[2] - (uVar42 & 1));
    pppppppdVar50[-6] = (double ******)pppppppdStack_b8;
    pppppppdVar50[-7] = (double ******)local_c0;
    *(char *)(pppppppdVar50 + -5) = (char)local_b0;
    *(undefined4 *)((long)pppppppdVar50 + -0x27) = uVar24;
    pppppppdVar50[-4] = (double ******)0x0;
    pppppppdVar50[-3] = (double ******)0x8;
    pppppppdVar50[-2] = (double ******)0x0;
    pppppppdVar50[-1] = (double ******)0x0;
    *(undefined4 *)((long)pppppppdVar50 + -0x24) = local_b0._4_4_;
    pppppppdStack_c8[3] = (double ******)((long)pppppppdStack_c8[3] + 1);
    ppppppdVar72 = pppppppdVar50[-4];
    ppppppdVar33 = pppppppdVar50[-1];
    if (ppppppdVar33 != ppppppdVar72) goto LAB_0204bbe4;
  }
  alloc::collections::vec_deque::VecDeque<T,A>::grow();
  ppppppdVar33 = pppppppdVar50[-1];
  ppppppdVar72 = pppppppdVar50[-4];
LAB_0204bbe4:
  pppppppdVar50[-1] = (double ******)((long)ppppppdVar33 + 1);
  ppppppdVar60 = (double ******)0x0;
  if (ppppppdVar72 <= (double ******)((long)pppppppdVar50[-2] + (long)ppppppdVar33)) {
    ppppppdVar60 = ppppppdVar72;
  }
  pppppppdVar50[-3][((long)pppppppdVar50[-2] + (long)ppppppdVar33) - (long)ppppppdVar60] =
       (double *****)pcVar49;
LAB_0204bc04:
  pppppppdVar55 = (double *******)((long)pppppppdVar55 + 0x10);
  if (pppppppdVar55 == (double *******)((long)local_180 + local_178 * 0x10)) goto LAB_0204c1e8;
  goto LAB_0204bc10;
code_r0x0204c3e8:
  lVar35 = lVar35 + 8;
  uVar40 = uVar40 + lVar35 & (ulong)pppppppdStack_148;
  uVar56 = *(undefined8 *)((long)local_150 + uVar40);
  uVar18 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar67),
                    CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar67),
                             CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar67),
                                      CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar67),
                                               CONCAT13(-((byte)((ulong)uVar56 >> 0x18) == bVar67),
                                                        CONCAT12(-((byte)((ulong)uVar56 >> 0x10) ==
                                                                  bVar67),CONCAT11(-((byte)((ulong)
                                                  uVar56 >> 8) == bVar67),-((byte)uVar56 == bVar67))
                                                  )))))) & 0x8080808080808080;
  if (uVar18 != 0) goto LAB_0204c3a8;
  goto LAB_0204c3d4;
LAB_0204c478:
  pppppdVar45 = ppppppdVar72[-1];
  if (pppppdVar45 == ppppppdVar72[-3]) {
                    /* try { // try from 0204c48c to 0204c4a7 has its CatchHandler @ 020506d0 */
    alloc::raw_vec::RawVec<T,A>::grow_one();
  }
  ppppppdVar72[-2][(long)pppppdVar45] = ppppdVar64;
  ppppppdVar72[-1] = (double *****)((long)pppppdVar45 + 1);
LAB_0204c328:
  ppppdVar64 = (double ****)((long)ppppdVar64 + 1);
  pppppppdVar58 = pppppppdVar62;
  if (pppppppdVar62 == pppppppdVar51) goto LAB_0204c504;
  goto LAB_0204c338;
LAB_0204c504:
  if ((long)local_68 < 0) {
    uVar56 = 0;
LAB_0204c510:
                    /* try { // try from 0204c510 to 0204c517 has its CatchHandler @ 02050b28 */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(uVar56,local_68);
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  lVar35 = __rustc::__rust_alloc_zeroed(local_68,1);
  uVar56 = 1;
  if (lVar35 == 0) goto LAB_0204c510;
  pppppppdVar55 = (double *******)0x0;
  pppppppdVar62 = (double *******)0x0;
  pppppppdVar50 = (double *******)&DAT_00000008;
  ppuVar52 = &PTR_s_src_option_ugc_rs_02436140;
  pppppppdVar58 = pppppppdVar27 + 1;
  local_208 = (double *******)0x0;
  local_200 = (double *******)&DAT_00000008;
  local_1f8 = (double *******)0x0;
  lVar25 = local_320;
  do {
    if (pppppppdVar58[-1] < (double ******)0x2) {
      if (local_68 <= pppppppdVar62) goto LAB_02050234;
      if (((*(byte *)(lVar35 + (long)pppppppdVar62) & 1) == 0) &&
         (((pppppppdVar58[-1] != (double ******)0x1 || (local_68 <= *pppppppdVar58)) ||
          ((double ******)0x1 < pppppppdVar27[(long)*pppppppdVar58 * 0xc])))) {
                    /* try { // try from 0204fad0 to 0204faeb has its CatchHandler @ 0205063c */
        make_parent_chain(&local_d0,pppppppdVar62,&local_150,lVar35,local_68,1);
        pppppppdVar55 = local_1f8;
        if (local_1f8 == local_208) {
                    /* try { // try from 0204fafc to 0204fb03 has its CatchHandler @ 02050610 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        pppppppdVar50 = local_200 + (long)pppppppdVar55 * 5;
        pppppppdVar55 = (double *******)((long)pppppppdVar55 + 1);
        pppppppdVar50[1] = (double ******)pppppppdStack_c8;
        *pppppppdVar50 = (double ******)local_d0;
        pppppppdVar50[3] = (double ******)pppppppdStack_b8;
        pppppppdVar50[2] = (double ******)local_c0;
        pppppppdVar50[4] = (double ******)local_b0;
        pppppppdVar50 = local_200;
        local_1f8 = pppppppdVar55;
      }
    }
    lVar25 = lVar25 + -0x60;
    pppppppdVar58 = pppppppdVar58 + 0xc;
    pppppppdVar62 = (double *******)((long)pppppppdVar62 + 1);
  } while (lVar25 != 0);
  pppppppdVar62 = (double *******)0x0;
  ppuVar52 = &PTR_s_src_option_ugc_rs_02436128;
  lVar25 = local_320;
  pppppppdVar58 = pppppppdVar27;
  do {
    if (*pppppppdVar58 < (double ******)0x2) {
      if (local_68 <= pppppppdVar62) {
LAB_02050234:
                    /* try { // try from 02050234 to 02050243 has its CatchHandler @ 02050878 */
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(pppppppdVar62,local_68,ppuVar52);
      }
      if ((*(byte *)(lVar35 + (long)pppppppdVar62) & 1) == 0) {
                    /* try { // try from 0204fb74 to 0204fb8f has its CatchHandler @ 02050650 */
        make_parent_chain(&local_d0,pppppppdVar62,&local_150,lVar35,local_68,1);
        pppppppdVar55 = local_1f8;
        if (local_1f8 == local_208) {
                    /* try { // try from 0204fba0 to 0204fba7 has its CatchHandler @ 02050614 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        pppppppdVar50 = local_200 + (long)pppppppdVar55 * 5;
        pppppppdVar55 = (double *******)((long)pppppppdVar55 + 1);
        pppppppdVar50[1] = (double ******)pppppppdStack_c8;
        *pppppppdVar50 = (double ******)local_d0;
        pppppppdVar50[3] = (double ******)pppppppdStack_b8;
        pppppppdVar50[2] = (double ******)local_c0;
        pppppppdVar50[4] = (double ******)local_b0;
        pppppppdVar50 = local_200;
        local_1f8 = pppppppdVar55;
      }
    }
    pppppppdVar44 = local_208;
    lVar25 = lVar25 + -0x60;
    pppppppdVar62 = (double *******)((long)pppppppdVar62 + 1);
    pppppppdVar58 = pppppppdVar58 + 0xc;
  } while (lVar25 != 0);
  __rustc::__rust_dealloc(lVar35,local_68,1);
  pppppppdVar62 = pppppppdStack_148;
  if (pppppppdStack_148 != (double *******)0x0) {
    if (pppppppdStack_138 != (double *******)0x0) {
      ppppppdVar72 = (double ******)(local_150 + 1);
      pppppdVar45 = (double *****)*local_150;
      uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                        CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >> 0x18
                                                                         )),
                                                            CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
               0x8080808080808080;
      pppppppdVar58 = local_150;
      pppppppdVar48 = pppppppdStack_138;
      do {
        while (uVar42 == 0) {
          pppppdVar45 = *ppppppdVar72;
          pppppppdVar58 = (double *******)((double ******)pppppppdVar58 + -0x20);
          ppppppdVar72 = ppppppdVar72 + 1;
          uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                            CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >>
                                                                             0x18)),
                                                                CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
                   0x8080808080808080;
        }
        uVar18 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) & 0x78;
        lVar35 = *(long *)((long)pppppppdVar58 + uVar18 * -4 + -0x18);
        if (lVar35 != 0) {
          __rustc::__rust_dealloc
                    (*(undefined8 *)((long)pppppppdVar58 + uVar18 * -4 + -0x10),lVar35 << 3,8);
        }
        pppppppdVar48 = (double *******)((long)pppppppdVar48 + -1);
        uVar42 = uVar42 - 1 & uVar42;
      } while (pppppppdVar48 != (double *******)0x0);
    }
    lVar35 = (long)pppppppdVar62 * 0x21 + 0x29;
    if (lVar35 != 0) {
      __rustc::__rust_dealloc(local_150 + (long)pppppppdVar62 * -4 + -4,lVar35,8);
    }
  }
  goto LAB_0204c528;
code_r0x0204c670:
  lVar35 = lVar35 + 8;
  uVar40 = uVar40 + lVar35 & (ulong)pppppppdStack_148;
  uVar56 = *(undefined8 *)((long)local_150 + uVar40);
  uVar18 = CONCAT17(-((byte)((ulong)uVar56 >> 0x38) == bVar67),
                    CONCAT16(-((byte)((ulong)uVar56 >> 0x30) == bVar67),
                             CONCAT15(-((byte)((ulong)uVar56 >> 0x28) == bVar67),
                                      CONCAT14(-((byte)((ulong)uVar56 >> 0x20) == bVar67),
                                               CONCAT13(-((byte)((ulong)uVar56 >> 0x18) == bVar67),
                                                        CONCAT12(-((byte)((ulong)uVar56 >> 0x10) ==
                                                                  bVar67),CONCAT11(-((byte)((ulong)
                                                  uVar56 >> 8) == bVar67),-((byte)uVar56 == bVar67))
                                                  )))))) & 0x8080808080808080;
  if (uVar18 != 0) goto LAB_0204c630;
  goto LAB_0204c65c;
LAB_0204c700:
  pppppdVar45 = ppppppdVar72[-1];
  if (pppppdVar45 == ppppppdVar72[-3]) {
                    /* try { // try from 0204c714 to 0204c72f has its CatchHandler @ 02050634 */
    alloc::raw_vec::RawVec<T,A>::grow_one();
  }
  ppppppdVar72[-2][(long)pppppdVar45] = ppppdVar64;
  ppppppdVar72[-1] = (double *****)((long)pppppdVar45 + 1);
LAB_0204c5a8:
  ppppdVar64 = (double ****)((long)ppppdVar64 + 1);
  pppppppdVar58 = pppppppdVar62;
  if (pppppppdVar62 == pppppppdVar51) goto LAB_0204c78c;
  goto LAB_0204c5b8;
LAB_0204c78c:
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  lVar35 = __rustc::__rust_alloc_zeroed(local_68,1);
  if (lVar35 == 0) {
                    /* try { // try from 02050364 to 0205036f has its CatchHandler @ 0205060c */
                    /* WARNING: Subroutine does not return */
    alloc::raw_vec::handle_error(1,local_68);
  }
  pppppppdVar55 = (double *******)0x0;
  pppppppdVar62 = (double *******)0x0;
  pppppppdVar50 = (double *******)&DAT_00000008;
  ppuVar52 = &PTR_s_src_option_ugc_rs_02436140;
  pppppppdVar58 = pppppppdVar27 + 2;
  local_208 = (double *******)0x0;
  local_200 = (double *******)&DAT_00000008;
  local_1f8 = (double *******)0x0;
  lVar25 = local_320;
  do {
    if (pppppppdVar58[-2] == (double ******)0x9) {
      if (local_68 <= pppppppdVar62) goto LAB_020501c4;
      if (((*(byte *)(lVar35 + (long)pppppppdVar62) & 1) == 0) &&
         (((pppppppdVar58[-1] != (double ******)0x1 || (local_68 <= *pppppppdVar58)) ||
          (pppppppdVar27[(long)*pppppppdVar58 * 0xc] != (double ******)0x9)))) {
                    /* try { // try from 0204c85c to 0204c877 has its CatchHandler @ 020507d8 */
        make_parent_chain(&local_d0,pppppppdVar62,&local_150,lVar35,local_68,2);
        pppppppdVar55 = local_1f8;
        if (local_1f8 == local_208) {
                    /* try { // try from 0204c888 to 0204c88f has its CatchHandler @ 02050640 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        pppppppdVar50 = local_200 + (long)pppppppdVar55 * 5;
        pppppppdVar55 = (double *******)((long)pppppppdVar55 + 1);
        pppppppdVar50[1] = (double ******)pppppppdStack_c8;
        *pppppppdVar50 = (double ******)local_d0;
        pppppppdVar50[3] = (double ******)pppppppdStack_b8;
        pppppppdVar50[2] = (double ******)local_c0;
        pppppppdVar50[4] = (double ******)local_b0;
        pppppppdVar50 = local_200;
        local_1f8 = pppppppdVar55;
      }
    }
    lVar25 = lVar25 + -0x60;
    pppppppdVar58 = pppppppdVar58 + 0xc;
    pppppppdVar62 = (double *******)((long)pppppppdVar62 + 1);
  } while (lVar25 != 0);
  pppppppdVar62 = (double *******)0x0;
  ppuVar52 = &PTR_s_src_option_ugc_rs_02436128;
  pppppppdVar58 = pppppppdVar27;
  do {
    if (*pppppppdVar58 == (double ******)0x9) {
      if (local_68 <= pppppppdVar62) {
LAB_020501c4:
                    /* try { // try from 020501c4 to 020501d3 has its CatchHandler @ 020508a4 */
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(pppppppdVar62,local_68,ppuVar52);
      }
      if ((*(byte *)(lVar35 + (long)pppppppdVar62) & 1) == 0) {
                    /* try { // try from 0204c908 to 0204c923 has its CatchHandler @ 0205084c */
        make_parent_chain(&local_d0,pppppppdVar62,&local_150,lVar35,local_68,2);
        pppppppdVar55 = local_1f8;
        if (local_1f8 == local_208) {
                    /* try { // try from 0204c934 to 0204c93b has its CatchHandler @ 020506b0 */
          alloc::raw_vec::RawVec<T,A>::grow_one(&local_208);
        }
        pppppppdVar50 = local_200 + (long)pppppppdVar55 * 5;
        pppppppdVar55 = (double *******)((long)pppppppdVar55 + 1);
        pppppppdVar50[1] = (double ******)pppppppdStack_c8;
        *pppppppdVar50 = (double ******)local_d0;
        pppppppdVar50[3] = (double ******)pppppppdStack_b8;
        pppppppdVar50[2] = (double ******)local_c0;
        pppppppdVar50[4] = (double ******)local_b0;
        pppppppdVar50 = local_200;
        local_1f8 = pppppppdVar55;
      }
    }
    pppppppdVar44 = local_208;
    pppppppdVar62 = (double *******)((long)pppppppdVar62 + 1);
    local_320 = local_320 + -0x60;
    pppppppdVar58 = pppppppdVar58 + 0xc;
  } while (local_320 != 0);
  __rustc::__rust_dealloc(lVar35,local_68,1);
  pppppppdVar62 = pppppppdStack_148;
  if (pppppppdStack_148 != (double *******)0x0) {
    if (pppppppdStack_138 != (double *******)0x0) {
      ppppppdVar72 = (double ******)(local_150 + 1);
      pppppdVar45 = (double *****)*local_150;
      uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                        CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                 CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                          CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                   CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >> 0x18
                                                                         )),
                                                            CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
               0x8080808080808080;
      pppppppdVar58 = local_150;
      pppppppdVar48 = pppppppdStack_138;
      do {
        while (uVar42 == 0) {
          pppppdVar45 = *ppppppdVar72;
          pppppppdVar58 = (double *******)((double ******)pppppppdVar58 + -0x20);
          ppppppdVar72 = ppppppdVar72 + 1;
          uVar42 = CONCAT17(-(-1 < (long)pppppdVar45),
                            CONCAT16(-(-1 < (char)((ulong)pppppdVar45 >> 0x30)),
                                     CONCAT15(-(-1 < (char)((ulong)pppppdVar45 >> 0x28)),
                                              CONCAT14(-(-1 < (char)((ulong)pppppdVar45 >> 0x20)),
                                                       CONCAT13(-(-1 < (char)((ulong)pppppdVar45 >>
                                                                             0x18)),
                                                                CONCAT12(-(-1 < (char)((ulong)
                                                  pppppdVar45 >> 0x10)),
                                                  CONCAT11(-(-1 < (char)((ulong)pppppdVar45 >> 8)),
                                                           -(-1 < (char)pppppdVar45)))))))) &
                   0x8080808080808080;
        }
        uVar18 = (uVar42 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar42 >> 7 & 0xff00ff00ff00ff) << 8;
        uVar18 = (uVar18 & 0xffff0000ffff0000) >> 0x10 | (uVar18 & 0xffff0000ffff) << 0x10;
        uVar18 = LZCOUNT(uVar18 >> 0x20 | uVar18 << 0x20) & 0x78;
        lVar35 = *(long *)((long)pppppppdVar58 + uVar18 * -4 + -0x18);
        if (lVar35 != 0) {
          __rustc::__rust_dealloc
                    (*(undefined8 *)((long)pppppppdVar58 + uVar18 * -4 + -0x10),lVar35 << 3,8);
        }
        pppppppdVar48 = (double *******)((long)pppppppdVar48 + -1);
        uVar42 = uVar42 - 1 & uVar42;
      } while (pppppppdVar48 != (double *******)0x0);
    }
    lVar35 = (long)pppppppdVar62 * 0x21 + 0x29;
    if (lVar35 != 0) {
      __rustc::__rust_dealloc(local_150 + (long)pppppppdVar62 * -4 + -4,lVar35,8);
    }
  }
  goto LAB_0204ca10;
LAB_0204d284:
  puVar21 = puVar21 + 2;
  if (puVar21 == puVar20 + (long)local_68 * 2) goto LAB_0204f8c0;
  goto LAB_0204d290;
LAB_0204b750:
  lVar38 = lVar38 + 1;
  lVar32 = lVar32 + -1;
  pppppppdVar58 = pppppppdVar55;
  if (pppppppdVar55 == pppppppdVar29) goto LAB_0204b80c;
  goto LAB_0204b76c;
}


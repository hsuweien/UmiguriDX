/* init @ 021cac8c size=1116 */

/* WARNING: Unknown calling convention: __rustcall -- yet parameter storage is locked */
/* umiguri_lib::diag::init */

int __rustcall umiguri_lib::diag::init(EVP_PKEY_CTX *ctx)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  char *pcVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  long lVar12;
  char *pcVar13;
  undefined **ppuVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  long local_140;
  long lStack_138;
  undefined1 *local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [16];
  undefined **local_f8;
  code *pcStack_f0;
  undefined1 **local_e8;
  code *pcStack_e0;
  undefined8 *local_d8;
  undefined *puStack_d0;
  long *local_c8;
  undefined *puStack_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  
  auVar15 = std::panicking::take_hook();
  local_108 = auVar15;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  pauVar10 = (undefined1 (*) [16])__rustc::__rust_alloc(0x10,8);
  if (pauVar10 == (undefined1 (*) [16])0x0) {
                    /* try { // try from 021cb0dc to 021cb0e7 has its CatchHandler @ 021cb20c */
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x10);
  }
  *pauVar10 = auVar15;
  std::panicking::set_hook
            (pauVar10,&
                      PTR_drop_in_place<umiguri_lib::diag::install_panic_hook::__closure__>_0243eea8
            );
  paths::data_root(local_108);
  uVar4 = local_108._8_8_;
                    /* try { // try from 021cacec to 021cad03 has its CatchHandler @ 021cb15c */
  <std::path::[16]::std::path::Path>::_join(&local_b8,local_108._8_8_,local_f8,"logs",4);
  if (local_108._0_8_ != 0) {
    __rustc::__rust_dealloc(uVar4,local_108._0_8_,1);
  }
  uVar6 = uStack_a8;
  uVar4 = local_b0;
  local_108._0_5_ = 0x1000001ff;
                    /* try { // try from 021cad2c to 021cad5f has its CatchHandler @ 021cb1b0 */
  lVar11 = <std::fs::[F]::std::fs::DirBuilder>::_create(local_108,local_b0,uStack_a8);
  if (lVar11 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  <std::path::[16]::std::path::Path>::_join(&local_a0,uVar4,uVar6,&DAT_01e69788,0x11);
  uVar6 = uStack_90;
  lVar11 = local_98;
                    /* try { // try from 021cad64 to 021cad73 has its CatchHandler @ 021cb154 */
  <alloc::string::alloc::string::String>::from_utf8_lossy(&local_88,local_98,uStack_90);
  pcVar8 = local_80;
                    /* try { // try from 021cad78 to 021cad83 has its CatchHandler @ 021cb13c */
  <&[u8]as<alloc::ffi::c_str::alloc::ffi::c_str::CString>::new::SpecNewImpl>::spec_new_impl
            (local_108,local_80,local_78);
  ppuVar14 = local_f8;
  pcVar13 = (char *)local_108._8_8_;
  puVar3 = PTR_fmt_02491548;
  if (local_108._0_8_ == 0x8000000000000000) {
    if (0 < (long)local_88) {
      __rustc::__rust_dealloc(pcVar8,local_88,1);
    }
    iVar9 = open(pcVar13,0x441,0x1a4);
    if (-1 < iVar9) {
                    /* try { // try from 021cadcc to 021cae6f has its CatchHandler @ 021cb17c */
      auVar16 = <std::time::[5]::std::time::SystemTime>::now();
      local_88 = auVar16._0_8_;
      local_80 = (char *)CONCAT44(local_80._4_4_,auVar16._8_4_);
      <std::time::[5]::std::time::SystemTime>::duration_since(local_108,&local_88,0,0);
      if ((local_108._0_8_ & 1) == 0) {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = local_108._8_8_;
        lStack_68 = SUB168(auVar15 * ZEXT816(1000),8);
        uVar1 = ((ulong)local_f8 & 0xffffffff) / 1000000;
        local_70 = local_108._8_8_ * 1000 + uVar1;
        if (CARRY8(local_108._8_8_ * 1000,uVar1)) {
          lStack_68 = lStack_68 + 1;
        }
      }
      else {
        local_70 = 0;
        lStack_68 = 0;
      }
      local_88 = &local_70;
      local_80 = puVar3;
      alloc::fmt::format::format_inner(local_108,&DAT_01e69877,&local_88);
      uVar5 = local_108._8_8_;
                    /* try { // try from 021cae74 to 021cae83 has its CatchHandler @ 021cb0ec */
      lVar12 = std::fs::write::inner(lVar11,uVar6,local_108._8_8_,local_f8);
      if (local_108._0_8_ != 0) {
        __rustc::__rust_dealloc(uVar5,local_108._0_8_,1);
      }
      if (lVar12 != 0) {
                    /* try { // try from 021caea0 to 021caea7 has its CatchHandler @ 021cb17c */
        core::ptr::drop_in_place<std::io::error::Error>(lVar12);
      }
      signals::FD = iVar9;
      signal(6,signals::on_signal);
      signal(0xb,signals::on_signal);
      signal(7,signals::on_signal);
      signal(4,signals::on_signal);
    }
    *pcVar13 = '\0';
    if (ppuVar14 == (undefined **)0x0) goto LAB_021caf00;
  }
  else {
    if (local_108._0_8_ != 0) {
      __rustc::__rust_dealloc(local_108._8_8_,local_108._0_8_,1);
    }
    pcVar13 = pcVar8;
    ppuVar14 = (undefined **)local_88;
    if ((long)local_88 < 1) goto LAB_021caf00;
  }
  __rustc::__rust_dealloc(pcVar13,ppuVar14,1);
LAB_021caf00:
  if (local_a0 != 0) {
    __rustc::__rust_dealloc(lVar11,local_a0,1);
  }
  if (local_b8 != 0) {
    __rustc::__rust_dealloc(uVar4,local_b8,1);
  }
  paths::data_root(&local_b8);
                    /* try { // try from 021caf30 to 021caf37 has its CatchHandler @ 021cb134 */
  paths::data_root(local_108);
  uVar4 = local_108._8_8_;
                    /* try { // try from 021caf3c to 021caf53 has its CatchHandler @ 021cb124 */
  <std::path::[16]::std::path::Path>::_join(&local_a0,local_108._8_8_,local_f8,"logs",4);
  if (local_108._0_8_ != 0) {
    __rustc::__rust_dealloc(uVar4,local_108._0_8_,1);
  }
  local_108._0_5_ = 0x1000001ff;
                    /* try { // try from 021caf7c to 021cb05f has its CatchHandler @ 021cb1d8 */
  lVar11 = <std::fs::[F]::std::fs::DirBuilder>::_create(local_108,local_98,uStack_90);
  if (lVar11 != 0) {
    core::ptr::drop_in_place<std::io::error::Error>();
  }
  auVar16 = <std::time::[5]::std::time::SystemTime>::now();
  local_88 = auVar16._0_8_;
  local_80 = (char *)CONCAT44(local_80._4_4_,auVar16._8_4_);
  <std::time::[5]::std::time::SystemTime>::duration_since(local_108,&local_88,0,0);
  if ((local_108._0_8_ & 1) == 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_108._8_8_;
    lStack_138 = SUB168(auVar2 * ZEXT816(1000),8);
    local_140 = local_108._8_8_ * 1000 + (ulong)(uint)local_f8 / 1000000;
    if (CARRY8(local_108._8_8_ * 1000,(ulong)(uint)local_f8 / 1000000)) {
      lStack_138 = lStack_138 + 1;
    }
  }
  else {
    local_140 = 0;
    lStack_138 = 0;
  }
  local_70 = local_98;
  lStack_68 = uStack_90;
  local_128 = &DAT_01e697fa;
  uStack_120 = 7;
  local_118 = local_b0;
  uStack_110 = uStack_a8;
  local_108._8_8_ = puVar3;
  local_f8 = &PTR_DAT_0243ee88;
  pcStack_f0 = _<&T_as_core::fmt::Display>::fmt;
  local_e8 = &local_128;
  pcStack_e0 = _<&T_as_core::fmt::Display>::fmt;
  local_d8 = &local_118;
  puStack_d0 = PTR_fmt_02491468;
  local_c8 = &local_70;
  puStack_c0 = PTR_fmt_02491468;
  local_108._0_8_ = &local_140;
  alloc::fmt::format::format_inner(&local_88,&DAT_001e81a2,local_108);
  pcVar13 = local_80;
  plVar7 = local_88;
                    /* try { // try from 021cb068 to 021cb07b has its CatchHandler @ 021cb108 */
  line(&DAT_01e6977e,10,local_80,local_78);
  if (plVar7 != (long *)0x0) {
    __rustc::__rust_dealloc(pcVar13,plVar7,1);
  }
                    /* try { // try from 021cb090 to 021cb093 has its CatchHandler @ 021cb1d8 */
  iVar9 = trim_to_limit();
  if (local_a0 != 0) {
    iVar9 = __rustc::__rust_dealloc(local_98,local_a0,1);
  }
  if (local_b8 != 0) {
    iVar9 = __rustc::__rust_dealloc(local_b0,local_b8,1);
  }
  return iVar9;
}


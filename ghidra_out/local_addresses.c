/* local_addresses @ 0212f5ec size=652 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::multiplayer::local_addresses */

void __rustcall
umiguri_lib::multiplayer::local_addresses(undefined8 *param_1,undefined8 param_2,short param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  short sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  short local_94;
  undefined1 local_8c;
  uint local_8b;
  undefined1 *local_87;
  uint local_7f;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined1 uStack_41;
  
  <std::net::udp::std::net::udp::UdpSocket>::local_addr(&local_b0,param_2);
  uVar8 = local_a0;
  sVar7 = (short)local_b0;
  if ((short)local_b0 == 2) {
    core::ptr::drop_in_place<std::io::error::Error>(&local_a8);
LAB_0212f638:
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 8;
    return;
  }
  sVar3 = local_b0._6_2_;
  if (((ulong)local_b0 & 1) == 0) {
    if ((local_b0._2_4_ == 0) || ((local_b0._2_4_ & 0xff) == 0x7f)) goto LAB_0212f638;
  }
  else if (((local_a8 == (undefined1 *)0x0 && local_a0 == 0) && (ulong)local_b0 >> 0x20 == 0) ||
          (((ulong)local_b0 >> 0x20 == 0 && ((ulong)local_a8 & 0xffffffff) == 0) &&
           ((ulong)local_a8 >> 0x20 | (ulong)local_a0 << 0x20) == 0x100000000000000))
  goto LAB_0212f638;
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar10 = (undefined8 *)__rustc::__rust_alloc(0x38,8);
  if (puVar10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    alloc::alloc::handle_alloc_error(8,0x38);
  }
  if (((ulong)local_b0 & 1) == 0) {
    local_a0 = 0x60000020;
    uStack_9c = 0;
    local_78 = 0;
    uStack_70 = 1;
    local_8b = local_b0._2_4_;
    local_8c = 0;
    local_68 = 0;
    local_a8 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212f764 to 0212f76f has its CatchHandler @ 0212f898 */
    local_b0 = &local_78;
    iVar9 = <core::net::ip_addr::IpAddr_as_core::fmt::Display>::fmt(&local_8c,&local_b0);
    uVar6 = local_68;
    uVar5 = uStack_70;
    uVar4 = local_78;
    if (iVar9 != 0) {
                    /* try { // try from 0212f85c to 0212f87f has its CatchHandler @ 0212f898 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,&uStack_41,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    if (param_3 == 0) {
      pcVar1 = "ipv40017";
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar11 = (undefined4 *)__rustc::__rust_alloc(4,1);
      goto joined_r0x0212f814;
    }
  }
  else {
    local_a0 = 0x60000020;
    uStack_9c = 0;
    local_8b = (uint)((ulong)local_b0 >> 0x20);
    local_8c = 1;
    local_78 = 0;
    uStack_70 = 1;
    local_87 = local_a8;
    local_7f = uVar8;
    local_68 = 0;
    local_a8 = &anon_f62b03319300c3ba281e5f793f7ff6f5_321_llvm_7723267163924275956;
                    /* try { // try from 0212f6f8 to 0212f703 has its CatchHandler @ 0212f89c */
    local_b0 = &local_78;
    iVar9 = <core::net::ip_addr::IpAddr_as_core::fmt::Display>::fmt(&local_8c,&local_b0);
    uVar6 = local_68;
    uVar5 = uStack_70;
    uVar4 = local_78;
    if (iVar9 != 0) {
                    /* try { // try from 0212f834 to 0212f857 has its CatchHandler @ 0212f89c */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedly",0x37,&uStack_41,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_335_llvm_7723267163924275956,
                 &anon_f62b03319300c3ba281e5f793f7ff6f5_324_llvm_7723267163924275956);
    }
    if (param_3 == 0) {
      pcVar1 = 
      "ipv6micatridzdotxlArsmt;ltriFourcupoacE;mdasforkNegageqqkcy;alepCaylprecsup3PscrCacupfr;HaceodotSqrtwreaegsdNotNUpArlessNtilWopfbempgsimyacycolorlm;Darrnumefilixcaptpri"
      ;
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar11 = (undefined4 *)__rustc::__rust_alloc(4,1);
      sVar3 = local_94;
      goto joined_r0x0212f814;
    }
  }
  uVar6 = local_68;
  uVar5 = uStack_70;
  uVar4 = local_78;
  pcVar1 = 
  "ipv6micatridzdotxlArsmt;ltriFourcupoacE;mdasforkNegageqqkcy;alepCaylprecsup3PscrCacupfr;HaceodotSqrtwreaegsdNotNUpArlessNtilWopfbempgsimyacycolorlm;Darrnumefilixcaptpri"
  ;
  if (sVar7 != 1) {
    pcVar1 = "ipv40017";
  }
  __rustc::__rust_no_alloc_shim_is_unstable_v2();
  puVar11 = (undefined4 *)__rustc::__rust_alloc(4,1);
  sVar3 = param_3;
joined_r0x0212f814:
  if (puVar11 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)pcVar1;
    *puVar10 = uVar4;
    puVar10[1] = uVar5;
    *(short *)(puVar10 + 6) = sVar3;
    *puVar11 = uVar2;
    puVar10[2] = uVar6;
    puVar10[3] = 4;
    puVar10[4] = puVar11;
    puVar10[5] = 4;
    *param_1 = 1;
    param_1[1] = puVar10;
    param_1[2] = 1;
    return;
  }
                    /* try { // try from 0212f818 to 0212f823 has its CatchHandler @ 0212f884 */
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(1,4);
}


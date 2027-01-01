/* fs_write @ 021e87d0 size=776 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::fs_write */

void __rustcall umiguri_lib::fs::fs_write(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  long local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long *local_80;
  undefined **local_78;
  undefined1 *puStack_70;
  undefined1 uStack_61;
  
  lVar1 = param_2[1];
                    /* try { // try from 021e8800 to 021e880b has its CatchHandler @ 021e8b18 */
  paths::write_path(&local_d8,lVar1,param_2[2]);
  lVar2 = param_3[1];
                    /* try { // try from 021e8810 to 021e8827 has its CatchHandler @ 021e8b10 */
  base64::engine::Engine::decode::inner
            (&local_b0,&anon_10eebb2ab336f94775f5be43949c9691_33_llvm_9204698946334214418,lVar2,
             param_3[2]);
  lVar7 = lStack_a0;
  lVar4 = lStack_a8;
  lVar8 = local_b0;
  uVar3 = local_d0;
  if (local_b0 == -0x8000000000000000) {
    local_98 = 0;
    lStack_90 = 1;
    lStack_b8 = lStack_a0;
    local_c0 = lStack_a8;
    local_78 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
    puStack_70 = &DAT_60000020;
    local_80 = &local_98;
    local_88 = 0;
                    /* try { // try from 021e8864 to 021e886f has its CatchHandler @ 021e8b84 */
    iVar5 = _<base64::decode::DecodeError_as_core::fmt::Display>::fmt(&local_c0,&local_80);
    if (iVar5 != 0) {
                    /* try { // try from 021e8a6c to 021e8a8f has its CatchHandler @ 021e8b84 */
                    /* WARNING: Subroutine does not return */
      core::result::unwrap_failed
                ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                 ,0x37,&uStack_61,
                 &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                 &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
    }
    param_1[1] = lStack_90;
    *param_1 = local_98;
    param_1[2] = local_88;
LAB_021e8884:
    if (local_d8 != 0) {
      __rustc::__rust_dealloc(local_d0,local_d8,1);
    }
    lVar8 = *param_3;
  }
  else {
                    /* try { // try from 021e88ec to 021e891f has its CatchHandler @ 021e8b20 */
    auVar9 = <std::path::[16]::std::path::Path>::parent(local_d0,uStack_c8);
    if (auVar9._0_8_ != 0) {
      local_80 = (long *)CONCAT35(local_80._5_3_,0x1000001ff);
      lVar6 = <std::fs::[F]::std::fs::DirBuilder>::_create(&local_80,auVar9._0_8_,auVar9._8_8_);
      if (lVar6 != 0) {
        local_98 = 0;
        lStack_90 = 1;
        local_78 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
        puStack_70 = &DAT_60000020;
        local_80 = &local_98;
        local_88 = 0;
                    /* try { // try from 021e8950 to 021e895b has its CatchHandler @ 021e8b54 */
        local_c0 = lVar6;
        iVar5 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_c0,&local_80);
        if (iVar5 != 0) {
                    /* try { // try from 021e8a94 to 021e8ab7 has its CatchHandler @ 021e8b54 */
                    /* WARNING: Subroutine does not return */
          core::result::unwrap_failed
                    ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                     ,0x37,&uStack_61,
                     &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                     &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
        }
        lStack_a8 = lStack_90;
        local_b0 = local_98;
        lStack_a0 = local_88;
                    /* try { // try from 021e8970 to 021e8977 has its CatchHandler @ 021e8b20 */
        core::ptr::drop_in_place<std::io::error::Error>(lVar6);
        param_1[1] = lStack_a8;
        *param_1 = local_b0;
        param_1[2] = lStack_a0;
        if (lVar8 != 0) {
          __rustc::__rust_dealloc(lVar4,lVar8,1);
        }
        goto LAB_021e8884;
      }
    }
                    /* try { // try from 021e89a4 to 021e89b7 has its CatchHandler @ 021e8af0 */
    lVar7 = std::fs::write::inner(uVar3,uStack_c8,lVar4,lVar7);
    if (lVar8 != 0) {
      __rustc::__rust_dealloc(lVar4,lVar8,1);
    }
    if (lVar7 == 0) {
      *param_1 = -0x8000000000000000;
    }
    else {
      local_98 = 0;
      lStack_90 = 1;
      local_78 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
      puStack_70 = &DAT_60000020;
      local_80 = &local_98;
      local_88 = 0;
                    /* try { // try from 021e89fc to 021e8a07 has its CatchHandler @ 021e8b28 */
      local_c0 = lVar7;
      iVar5 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_c0,&local_80);
      if (iVar5 != 0) {
                    /* try { // try from 021e8abc to 021e8adf has its CatchHandler @ 021e8b28 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                   ,0x37,&uStack_61,
                   &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                   &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
      }
      lStack_a8 = lStack_90;
      local_b0 = local_98;
      lStack_a0 = local_88;
                    /* try { // try from 021e8a1c to 021e8a23 has its CatchHandler @ 021e8ae4 */
      core::ptr::drop_in_place<std::io::error::Error>(lVar7);
      param_1[1] = lStack_a8;
      *param_1 = local_b0;
      param_1[2] = lStack_a0;
    }
    if (local_d8 != 0) {
      __rustc::__rust_dealloc(uVar3,local_d8,1);
    }
    lVar8 = *param_3;
  }
  if (lVar8 != 0) {
    __rustc::__rust_dealloc(lVar2,lVar8,1);
  }
  if (*param_2 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_2,1);
  }
  return;
}


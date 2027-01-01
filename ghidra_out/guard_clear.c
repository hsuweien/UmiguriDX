/* guard_clear @ 021e9368 size=332 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::guard_clear */

void __rustcall umiguri_lib::guard::guard_clear(long *param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *local_80;
  undefined **ppuStack_78;
  undefined1 *local_70;
  long lStack_68;
  long local_60;
  long local_58;
  long lStack_50;
  long local_48;
  undefined1 uStack_21;
  
                    /* try { // try from 021e9388 to 021e9393 has its CatchHandler @ 021e94d8 */
  state_path(&local_80,param_2);
  puVar2 = local_70;
  ppuVar1 = ppuStack_78;
  if (local_80 == (long *)0x1) {
    *param_1 = (long)ppuStack_78;
    param_1[1] = (long)local_70;
    param_1[2] = lStack_68;
    core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
    return;
  }
                    /* try { // try from 021e93c8 to 021e93cf has its CatchHandler @ 021e94bc */
  lVar5 = std::sys::fs::remove_file(local_70);
  if (ppuVar1 != (undefined **)0x0) {
    __rustc::__rust_dealloc(puVar2,ppuVar1,1);
  }
  if (lVar5 == 0) {
    *param_1 = -0x8000000000000000;
  }
  else {
    cVar3 = <std::io::error::[5]::std::io::error::Error>::kind(lVar5);
    if (cVar3 == '\0') {
      *param_1 = -0x8000000000000000;
      core::ptr::drop_in_place<std::io::error::Error>(lVar5);
    }
    else {
      local_58 = 0;
      lStack_50 = 1;
      local_70 = &DAT_60000020;
      local_80 = &local_58;
      local_48 = 0;
      ppuStack_78 = &anon_10eebb2ab336f94775f5be43949c9691_178_llvm_9204698946334214418;
                    /* try { // try from 021e9428 to 021e9433 has its CatchHandler @ 021e94e0 */
      local_60 = lVar5;
      iVar4 = <std::io::error::Error_as_core::fmt::Display>::fmt(&local_60,&local_80);
      if (iVar4 != 0) {
                    /* try { // try from 021e9490 to 021e94b3 has its CatchHandler @ 021e94e0 */
                    /* WARNING: Subroutine does not return */
        core::result::unwrap_failed
                  ("a Display implementation returned an error unexpectedlyCreateWebviewCreateWindowInvalidWindowLabelFailedToSendMessageFailedToReceiveMessageInvalidIconFailedToGetMonitorFailedToGetCursorPositionInvalidHeaderNameInvalidHeaderValueInvalidStatusCodeInvalidMethodEventLoopClosedInvalidProxyUrlWindowNotFoundWebviewRuntimeNotInstalled"
                   ,0x37,&uStack_21,
                   &anon_10eebb2ab336f94775f5be43949c9691_183_llvm_9204698946334214418,
                   &anon_10eebb2ab336f94775f5be43949c9691_181_llvm_9204698946334214418);
      }
      param_1[1] = lStack_50;
      *param_1 = local_58;
      param_1[2] = local_48;
                    /* try { // try from 021e9448 to 021e946f has its CatchHandler @ 021e94b8 */
      core::ptr::drop_in_place<std::io::error::Error>(lVar5);
    }
  }
  core::ptr::drop_in_place<tauri::app::AppHandle>(param_2);
  return;
}


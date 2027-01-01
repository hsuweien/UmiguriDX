/* has_all_files_access @ 020536a0 size=560 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::has_all_files_access */

ulong __rustcall umiguri_lib::android::has_all_files_access(void)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  ulong uVar4;
  long local_b8;
  undefined1 *local_b0;
  undefined1 local_a8;
  undefined1 *local_a0;
  byte local_98;
  char local_68;
  undefined7 uStack_67;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_18;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_68);
  puVar2 = local_60;
  lVar1 = CONCAT71(uStack_67,local_68);
  if (lVar1 == -0x8000000000000000) {
    uVar3 = 0;
    goto LAB_0205393c;
  }
  if (local_50 == 0) {
    local_68 = '\a';
    local_60 = &DAT_00e96133;
    local_58 = 0x15;
                    /* try { // try from 020537a0 to 020537b3 has its CatchHandler @ 02053988 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
LAB_020537b4:
    uVar3 = 0;
  }
  else {
    local_b8 = local_50;
                    /* try { // try from 020536e8 to 020536f3 has its CatchHandler @ 02053988 */
    jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_68,&local_b8);
    if (local_68 != '\x0f') {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
      goto LAB_020537b4;
    }
    local_18 = local_48;
    local_b0 = local_60;
    local_a8 = (undefined1)local_58;
                    /* try { // try from 02053714 to 02053743 has its CatchHandler @ 02053974 */
    jni::wrapper::jnienv::JNIEnv::call_method
              (&local_a0,&local_b0,&local_18,&DAT_001ed0b0,0x10,&DAT_00e964da,3,8,0);
    if ((char)local_a0 == '\x0f') {
                    /* WARNING: Could not recover jumptable at 0x02053778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_0205377c + (ulong)(&BYTE_00e95be4)[local_98] * 4))("objectshortint");
      return uVar4;
    }
                    /* try { // try from 020537bc to 0205387f has its CatchHandler @ 02053974 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_a0);
    jni::wrapper::jnienv::JNIEnv::exception_clear(&local_68,&local_b0);
    if (local_68 != '\x0f') {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
    }
    jni::wrapper::jnienv::JNIEnv::find_class(&local_68,&local_b0,&DAT_00e96478,0x16);
    if (local_68 == '\x0f') {
      local_a0 = local_60;
      jni::wrapper::jnienv::JNIEnv::call_static_method
                (&local_68,&local_b0,&local_a0,&DAT_00e964dd,0x18,&DAT_00e964da,3,8,0);
      if (local_68 == '\x0f') {
        if ((char)local_60 == '\n') goto LAB_02053880;
        uVar3 = has_all_files_access::___closure__((ulong)local_60 & 0xff,local_60._1_1_);
        uVar3 = uVar3 & 0xff;
      }
      else {
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
LAB_02053880:
        uVar3 = 0;
      }
                    /* try { // try from 02053884 to 0205388b has its CatchHandler @ 02053988 */
      _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_b0);
    }
    else {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
      uVar3 = 0;
                    /* try { // try from 02053908 to 0205390f has its CatchHandler @ 02053988 */
      _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_b0);
    }
  }
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(puVar2,lVar1,1);
    return (ulong)(uVar3 & 1);
  }
LAB_0205393c:
  return (ulong)(uVar3 & 1);
}


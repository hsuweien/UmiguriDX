/* android_files_dir @ 02052f64 size=368 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::android_files_dir */

void __rustcall umiguri_lib::android::android_files_dir(undefined8 *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  long local_f0;
  undefined1 *local_e8;
  undefined1 local_e0;
  char local_90;
  undefined7 uStack_8f;
  undefined1 *local_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_90);
  puVar2 = local_88;
  lVar1 = CONCAT71(uStack_8f,local_90);
  if (lVar1 == -0x8000000000000000) {
    *param_1 = 0x8000000000000000;
  }
  else {
    if (local_78 == 0) {
      local_90 = '\a';
      local_88 = &DAT_00e96133;
      local_80 = 0x15;
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
    }
    else {
      local_f0 = local_78;
                    /* try { // try from 02052fb4 to 02052fbf has its CatchHandler @ 0205332c */
      jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_90,&local_f0);
      if (local_90 == '\x0f') {
        local_e8 = local_88;
        local_e0 = (undefined1)local_80;
                    /* try { // try from 02052fdc to 0205311b has its CatchHandler @ 02053318 */
        jni::wrapper::jnienv::JNIEnv::call_method
                  (&local_90,&local_e8,local_70,&DAT_00e963a6,0xb,"()Ljava/io/File;",0x10,8,0);
        uVar3 = (uint)(byte)local_88;
        if (local_90 != '\x0f') {
          uVar3 = 10;
        }
        if (local_90 != '\x0f') {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
        }
                    /* WARNING: Could not recover jumptable at 0x02053054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_02053058 + (ulong)(&BYTE_00e95bc4)[uVar3] * 4))
                  (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
        return;
      }
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
    }
    *param_1 = 0x8000000000000000;
    if (lVar1 != 0) {
      __rustc::__rust_dealloc(puVar2,lVar1,1);
      return;
    }
  }
  return;
}


/* apk_open @ 020550e4 size=324 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::apk_open */

undefined8 __rustcall umiguri_lib::android::apk_open(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long local_b8;
  undefined1 *local_b0;
  undefined1 local_a8;
  char local_68;
  undefined7 uStack_67;
  undefined1 *local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_68);
  puVar2 = local_60;
  lVar1 = CONCAT71(uStack_67,local_68);
  if (lVar1 != -0x8000000000000000) {
    if (local_50 == 0) {
      local_68 = '\a';
      local_60 = &DAT_00e96133;
      local_58 = 0x15;
                    /* try { // try from 02055270 to 02055283 has its CatchHandler @ 020553c0 */
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
    }
    else {
      local_b8 = local_50;
                    /* try { // try from 02055128 to 02055133 has its CatchHandler @ 020553c0 */
      jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_68,&local_b8);
      if (local_68 == '\x0f') {
        local_b0 = local_60;
        local_a8 = (undefined1)local_58;
                    /* try { // try from 02055150 to 020551a3 has its CatchHandler @ 020553ac */
        jni::wrapper::jnienv::JNIEnv::call_method
                  (&local_68,&local_b0,local_48,&DAT_00e963b1,9,&DAT_00e963ba,0x24,8,0,param_1,
                   param_2);
        uVar4 = (uint)(byte)local_60;
        if (local_68 != '\x0f') {
          uVar4 = 10;
        }
        if (local_68 != '\x0f') {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
        }
                    /* WARNING: Could not recover jumptable at 0x020551c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)(&UNK_020551cc + (ulong)(&BYTE_00e95c41)[uVar4] * 4))
                          (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
        return uVar3;
      }
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
    }
    if (lVar1 != 0) {
      __rustc::__rust_dealloc(puVar2,lVar1,1);
    }
  }
  return 0;
}


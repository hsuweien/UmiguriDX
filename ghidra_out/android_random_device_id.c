/* android_random_device_id @ 02054490 size=520 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::android_random_device_id */

void __rustcall umiguri_lib::android::android_random_device_id(undefined8 *param_1)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined8 unaff_x23;
  undefined8 unaff_x25;
  long local_128;
  undefined1 *local_120;
  undefined1 local_118;
  undefined1 *local_110 [8];
  char local_d0;
  byte local_cf;
  char local_98;
  undefined7 uStack_97;
  undefined1 *local_90;
  undefined8 local_88;
  long local_80;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_98);
  puVar2 = local_90;
  lVar1 = CONCAT71(uStack_97,local_98);
  if (lVar1 == -0x8000000000000000) {
    *param_1 = 0x8000000000000000;
    return;
  }
  if (local_80 == 0) {
    local_98 = '\a';
    local_90 = &DAT_00e96133;
    local_88 = 0x15;
                    /* try { // try from 02054710 to 02054723 has its CatchHandler @ 02054aa8 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
  }
  else {
    local_128 = local_80;
                    /* try { // try from 020544e4 to 020544ef has its CatchHandler @ 02054aa8 */
    jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_98,&local_128);
    if (local_98 == '\x0f') {
      local_120 = local_90;
      local_118 = (undefined1)local_88;
                    /* try { // try from 0205450c to 02054683 has its CatchHandler @ 02054a94 */
      jni::wrapper::jnienv::JNIEnv::find_class(&local_98,&local_120,&DAT_00e96609,0xe);
      if (local_98 == '\x0f') {
        local_110[0] = local_90;
        jni::wrapper::jnienv::JNIEnv::call_static_method
                  (&local_98,&local_120,local_110,&DAT_00e96617,10,&DAT_00e96621,0x12,8,0);
        uVar3 = (uint)(byte)local_90;
        if (local_98 != '\x0f') {
          uVar3 = 10;
        }
        if (local_98 != '\x0f') {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
        }
                    /* WARNING: Could not recover jumptable at 0x020545b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_020545b4 + (ulong)(&BYTE_00e95c17)[uVar3] * 4))
                  (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
        return;
      }
                    /* try { // try from 02054760 to 020547eb has its CatchHandler @ 02054a94 */
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
                    /* try { // try from 020547f0 to 02054843 has its CatchHandler @ 02054a74 */
      jni::wrapper::jnienv::JNIEnv::exception_check(&local_d0,&local_120);
      if ((local_d0 == '\x0f') && ((local_cf & 1) != 0)) {
        jni::wrapper::jnienv::JNIEnv::exception_clear(&local_98,&local_120);
        if (local_98 != '\x0f') {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
        }
      }
      else if (local_d0 != '\x0f') {
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_d0);
      }
      *param_1 = 0x8000000000000000;
      param_1[1] = unaff_x25;
      param_1[2] = unaff_x23;
                    /* try { // try from 0205484c to 02054853 has its CatchHandler @ 02054aa8 */
      _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_120);
      goto joined_r0x0205472c;
    }
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
  }
  *param_1 = 0x8000000000000000;
joined_r0x0205472c:
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(puVar2,lVar1,1);
  }
  return;
}


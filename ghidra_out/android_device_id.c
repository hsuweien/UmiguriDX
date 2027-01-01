/* android_device_id @ 020528c4 size=636 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::android_device_id */

void __rustcall umiguri_lib::android::android_device_id(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *unaff_x24;
  undefined1 *local_178;
  undefined1 local_170 [8];
  undefined1 local_168;
  undefined1 local_160 [103];
  undefined1 *local_f9;
  undefined1 local_f0 [16];
  undefined1 *local_e0;
  char local_d0;
  ulong local_cf;
  undefined1 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char local_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_98);
  uVar3 = local_78;
  lVar1 = CONCAT71(uStack_97,local_98);
  if (lVar1 == -0x8000000000000000) {
    *param_1 = 0x8000000000000000;
    return;
  }
  uVar2 = CONCAT71(uStack_8f,uStack_90);
  if (local_80 == (undefined1 *)0x0) {
    local_98 = '\a';
    uStack_90 = 0x33;
    uStack_8f = 0xe961;
    uStack_88 = 0x15;
    uStack_87 = 0;
                    /* try { // try from 02052bf0 to 02052c03 has its CatchHandler @ 02052f44 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
  }
  else {
    local_178 = local_80;
                    /* try { // try from 0205291c to 02052927 has its CatchHandler @ 02052f44 */
    jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_98,&local_178);
    if (local_98 == '\x0f') {
      local_168 = uStack_88;
                    /* try { // try from 02052944 to 02052b83 has its CatchHandler @ 02052f30 */
      jni::wrapper::jnienv::JNIEnv::find_class(&local_98,local_170,&DAT_001f2a88,0x20);
      if (local_98 == '\x0f') {
        _<jni::wrapper::signature::JavaType_as_core::str::traits::FromStr>::from_str
                  (&local_98,&DAT_00e9630f,0x12);
        unaff_x24 = local_f0;
        if (local_98 == '\x0f') {
          local_f9 = local_80;
          local_e0 = local_80;
          local_98 = (char)local_160;
          uStack_97 = (undefined7)((ulong)local_160 >> 8);
          uStack_90 = 5;
          uStack_8f = 0xe963;
          uStack_88 = 10;
          uStack_87 = 0;
          local_80 = &DAT_00e9630f;
          local_78 = 0x12;
          jni::wrapper::jnienv::JNIEnv::get_static_field_unchecked
                    (&local_d0,local_170,local_160,&local_98,local_f0);
          if (local_d0 == '\x0f') {
                    /* WARNING: Could not recover jumptable at 0x02052a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(&UNK_02052a20 + (ulong)(&BYTE_00e95ba3)[local_cf >> 0x38] * 4))
                      (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
            return;
          }
        }
        else {
          local_d0 = local_98;
          local_f9 = local_80;
          local_cf = CONCAT17(uStack_90,uStack_97);
          local_a0 = local_68;
          puStack_b8 = local_80;
          uStack_a8 = uStack_70;
          uStack_b0 = local_78;
        }
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_d0);
      }
      else {
                    /* try { // try from 02052c40 to 02052d07 has its CatchHandler @ 02052f30 */
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
      }
                    /* try { // try from 02052d0c to 02052d5f has its CatchHandler @ 02052f10 */
      jni::wrapper::jnienv::JNIEnv::exception_check(&local_d0,local_170);
      if ((local_d0 == '\x0f') && ((local_cf & 1) != 0)) {
        jni::wrapper::jnienv::JNIEnv::exception_clear(&local_98,local_170);
        if (local_98 != '\x0f') {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
        }
      }
      else if (local_d0 != '\x0f') {
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_d0);
      }
      *param_1 = 0x8000000000000000;
      param_1[1] = unaff_x24;
      param_1[2] = uVar3;
                    /* try { // try from 02052d68 to 02052d6f has its CatchHandler @ 02052f44 */
      _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(local_170);
      goto joined_r0x02052c0c;
    }
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
  }
  *param_1 = 0x8000000000000000;
joined_r0x02052c0c:
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(uVar2,lVar1,1);
  }
  return;
}


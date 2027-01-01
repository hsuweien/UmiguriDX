/* android_static_string @ 02053a8c size=536 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::android_static_string */

void __rustcall
umiguri_lib::android::android_static_string
          (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 *local_190;
  undefined1 local_188 [8];
  undefined1 local_180;
  undefined1 local_178 [72];
  char local_130;
  ulong local_12f;
  undefined1 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 *local_c9;
  char local_b8;
  undefined7 uStack_b7;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 local_80 [16];
  undefined1 *local_70;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_b8);
  lVar1 = CONCAT71(uStack_b7,local_b8);
  if (lVar1 == -0x8000000000000000) {
    *param_1 = 0x8000000000000000;
    return;
  }
  uVar2 = CONCAT71(uStack_af,uStack_b0);
  if (local_a0 == (undefined1 *)0x0) {
    local_b8 = '\a';
    uStack_b0 = 0x33;
    uStack_af = 0xe961;
    uStack_a8 = 0x15;
    uStack_a7 = 0;
                    /* try { // try from 02053ca4 to 02053cb7 has its CatchHandler @ 02053e64 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
  }
  else {
    local_190 = local_a0;
                    /* try { // try from 02053af0 to 02053afb has its CatchHandler @ 02053e64 */
    jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_b8,&local_190);
    if (local_b8 == '\x0f') {
      local_180 = uStack_a8;
                    /* try { // try from 02053b18 to 02053c2f has its CatchHandler @ 02053e50 */
      jni::wrapper::jnienv::JNIEnv::find_class(&local_b8,local_188,param_2,param_3);
      if (local_b8 == '\x0f') {
        _<jni::wrapper::signature::JavaType_as_core::str::traits::FromStr>::from_str
                  (&local_b8,&DAT_00e9630f,0x12);
        local_c9 = local_a0;
        if (local_b8 == '\x0f') {
          uStack_a8 = (undefined1)param_5;
          uStack_a7 = (undefined7)((ulong)param_5 >> 8);
          local_a0 = &DAT_00e9630f;
          local_70 = local_c9;
          local_b8 = (char)local_178;
          uStack_b7 = (undefined7)((ulong)local_178 >> 8);
          uStack_b0 = (undefined1)param_4;
          uStack_af = (undefined7)((ulong)param_4 >> 8);
          local_98 = 0x12;
          jni::wrapper::jnienv::JNIEnv::get_static_field_unchecked
                    (&local_130,local_188,local_178,&local_b8,local_80);
          if (local_130 == '\x0f') {
                    /* WARNING: Could not recover jumptable at 0x02053be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)((ulong)(&BYTE_00e95bf8)[local_12f >> 0x38] * 4 + 0x2053be4))
                      (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
            return;
          }
        }
        else {
          local_130 = local_b8;
          local_100 = local_88;
          puStack_118 = local_a0;
          uStack_108 = uStack_90;
          uStack_110 = local_98;
        }
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_130);
      }
      else {
                    /* try { // try from 02053cc4 to 02053d87 has its CatchHandler @ 02053e50 */
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
      }
      *param_1 = 0x8000000000000000;
                    /* try { // try from 02053d90 to 02053d97 has its CatchHandler @ 02053e64 */
      _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(local_188);
      goto LAB_02053d98;
    }
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b8);
  }
  *param_1 = 0x8000000000000000;
LAB_02053d98:
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(uVar2,lVar1,1);
  }
  return;
}


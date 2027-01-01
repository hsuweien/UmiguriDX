/* clear_pending @ 020522e4 size=112 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::clear_pending */

void __rustcall umiguri_lib::android::clear_pending(undefined8 param_1)

{
  char *pcVar1;
  char local_90;
  byte local_8f;
  char local_58 [56];
  
  pcVar1 = &local_90;
  jni::wrapper::jnienv::JNIEnv::exception_check(&local_90);
  if ((local_90 == '\x0f') && ((local_8f & 1) != 0)) {
    jni::wrapper::jnienv::JNIEnv::exception_clear(local_58,param_1);
    if (local_58[0] == '\x0f') {
      return;
    }
    pcVar1 = local_58;
  }
  else if (local_90 == '\x0f') {
    return;
  }
  core::ptr::drop_in_place<jni::wrapper::errors::Error>(pcVar1);
  return;
}


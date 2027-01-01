/* java_path_of @ 02052134 size=188 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::java_path_of */

void __rustcall
umiguri_lib::android::java_path_of(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  char local_88 [8];
  byte local_80;
  
  if (param_3 != 0) {
    jni::wrapper::jnienv::JNIEnv::call_method
              (local_88,param_2,param_3,&DAT_00e962c8,0xf,&DAT_00e962d7,0x14,8,0);
    uVar1 = (uint)local_80;
    if (local_88[0] != '\x0f') {
      uVar1 = 10;
    }
    if (local_88[0] != '\x0f') {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(local_88);
    }
                    /* WARNING: Could not recover jumptable at 0x020521d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_020521d4 + (ulong)(&BYTE_00e95b98)[uVar1] * 4))
              (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
    return;
  }
  *param_1 = 0x8000000000000000;
  return;
}


/* diag_share @ 021c7744 size=428 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_share */

bool __rustcall umiguri_lib::diag::diag_share(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  undefined1 *puVar5;
  bool bVar6;
  int iVar7;
  long local_b0;
  undefined1 *local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  char local_90;
  undefined7 uStack_8f;
  undefined1 *local_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined1 local_58 [8];
  undefined8 *local_50;
  undefined1 *local_48;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
                    /* try { // try from 021c7764 to 021c777b has its CatchHandler @ 021c794c */
  iVar7 = <std::path::[16]::std::path::Path>::is_file(lVar1,lVar2);
  if (iVar7 != 0) {
    tao::platform_impl::platform::ndk_glue::main_android_context(&local_90);
    puVar5 = local_88;
    lVar3 = CONCAT71(uStack_8f,local_90);
    if (lVar3 != -0x8000000000000000) {
      if (local_78 == 0) {
        local_90 = '\a';
        local_88 = &DAT_01e6980f;
        local_80 = 0x15;
                    /* try { // try from 021c7880 to 021c7893 has its CatchHandler @ 021c7930 */
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
      }
      else {
        local_b0 = local_78;
                    /* try { // try from 021c77a0 to 021c77ab has its CatchHandler @ 021c7930 */
        jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_90,&local_b0);
        if (local_90 == '\x0f') {
          local_98 = local_70;
          local_a8 = local_88;
          local_a0 = (undefined1)local_80;
                    /* try { // try from 021c77cc to 021c782b has its CatchHandler @ 021c791c */
          jni::wrapper::jnienv::JNIEnv::new_string(&local_90,&local_a8,lVar1,lVar2);
          if (local_90 == '\x0f') {
            local_50 = &local_48;
            local_58[0] = 0;
            local_48 = local_88;
            jni::wrapper::jnienv::JNIEnv::call_method
                      (&local_90,&local_a8,&local_98,&DAT_01e69824,9,&DAT_01e6982d,0x15,local_58,1);
            cVar4 = local_90;
            bVar6 = local_90 == '\x0f';
                    /* try { // try from 021c7838 to 021c783f has its CatchHandler @ 021c78f0 */
            _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_a8);
            if (lVar3 != 0) {
              __rustc::__rust_dealloc(puVar5,lVar3,1);
            }
            if (cVar4 != '\x0f') {
                    /* try { // try from 021c785c to 021c7863 has its CatchHandler @ 021c794c */
              core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
            }
            goto LAB_021c78c0;
          }
                    /* try { // try from 021c7898 to 021c789f has its CatchHandler @ 021c791c */
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
                    /* try { // try from 021c78a0 to 021c78a7 has its CatchHandler @ 021c7930 */
          _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_a8);
        }
        else {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_90);
        }
      }
      if (lVar3 != 0) {
        __rustc::__rust_dealloc(puVar5,lVar3,1);
      }
    }
  }
  bVar6 = false;
LAB_021c78c0:
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(lVar1,*param_1,1);
  }
  return bVar6;
}


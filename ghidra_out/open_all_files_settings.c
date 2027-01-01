/* open_all_files_settings @ 02053e84 size=1156 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::open_all_files_settings */

ulong __rustcall umiguri_lib::android::open_all_files_settings(void)

{
  long lVar1;
  undefined8 **ppuVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 **local_100;
  undefined8 **local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined8 **local_e0;
  undefined8 **local_d8;
  undefined8 **local_d0;
  undefined8 **local_c8;
  undefined8 **local_c0;
  undefined8 **local_b8;
  ulong local_b0;
  undefined8 **ppuStack_a8;
  ulong local_a0;
  undefined8 **local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 **local_70;
  char local_68;
  undefined7 uStack_67;
  undefined8 **ppuStack_60;
  ulong local_58;
  undefined8 **local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  tao::platform_impl::platform::ndk_glue::main_android_context(&local_68);
  uVar3 = local_48;
  ppuVar2 = ppuStack_60;
  lVar1 = CONCAT71(uStack_67,local_68);
  if (lVar1 == -0x8000000000000000) {
    uVar5 = 0;
    goto LAB_02053eb4;
  }
  if ((undefined8 ***)local_50 == (undefined8 ***)0x0) {
    local_68 = '\a';
    ppuStack_60 = (undefined8 **)&DAT_00e96133;
    local_58 = 0x15;
                    /* try { // try from 02054040 to 02054053 has its CatchHandler @ 02054468 */
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
LAB_02054054:
    uVar5 = 0;
  }
  else {
    local_100 = local_50;
                    /* try { // try from 02053ee0 to 02053eeb has its CatchHandler @ 02054468 */
    jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_68,&local_100);
    if (local_68 != '\x0f') {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
      goto LAB_02054054;
    }
    local_e8 = uVar3;
    local_f8 = ppuStack_60;
    local_f0 = (undefined1)local_58;
                    /* try { // try from 02053f0c to 02053fe7 has its CatchHandler @ 02054454 */
    jni::wrapper::jnienv::JNIEnv::call_method
              (&local_68,&local_f8,&local_e8,&DAT_00e964f5,0x14,&DAT_00e96509,3,8,0);
    uVar5 = (uint)(local_68 == '\x0f');
    if (local_68 != '\x0f') {
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
      jni::wrapper::jnienv::JNIEnv::find_class(&local_68,&local_f8,&DAT_00e9650c,0xf);
      if (local_68 == '\x0f') {
        local_e0 = ppuStack_60;
        jni::wrapper::jnienv::JNIEnv::new_string(&local_68,&local_f8,&DAT_00e9651b,0x1a);
        if (local_68 == '\x0f') {
          local_c8 = &local_70;
          local_d0 = (undefined8 **)((ulong)local_d0 & 0xffffffffffffff00);
          local_70 = ppuStack_60;
          jni::wrapper::jnienv::JNIEnv::call_static_method
                    (&local_68,&local_f8,&local_e0,&DAT_00e96535,5,&DAT_00e9653a,0x25,&local_d0,1);
          if (local_68 == '\x0f') {
                    /* WARNING: Could not recover jumptable at 0x0205401c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*(code *)(&UNK_02054020 +
                              (ulong)(&BYTE_00e95c03)[(ulong)ppuStack_60 & 0xff] * 4))
                              (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
            return uVar4;
          }
          local_b0 = CONCAT71(uStack_67,local_68);
          local_80 = local_38;
          ppuStack_a8 = ppuStack_60;
          local_98 = local_50;
          local_a0 = local_58;
          uStack_88 = uStack_40;
          local_90 = local_48;
          if (local_68 == '\x0f') {
            local_d8 = ppuStack_60;
            jni::wrapper::jnienv::JNIEnv::find_class(&local_68,&local_f8,&DAT_00e9655f,0x19);
            if (local_68 == '\x0f') {
              local_c0 = ppuStack_60;
              jni::wrapper::jnienv::JNIEnv::get_static_field
                        (&local_68,&local_f8,&local_c0,&DAT_00e96578,0x2d,&DAT_00e9630f,0x12);
              if (local_68 == '\x0f') {
                    /* WARNING: Could not recover jumptable at 0x02054124. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar4 = (*(code *)(&UNK_02054128 +
                                  (ulong)(&BYTE_00e95c0d)[(ulong)ppuStack_60 & 0xff] * 4))
                                  (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535)
                ;
                return uVar4;
              }
              local_b0 = CONCAT71(uStack_67,local_68);
              local_80 = local_38;
              ppuStack_a8 = ppuStack_60;
              local_98 = local_50;
              local_a0 = local_58;
              uStack_88 = uStack_40;
              local_90 = local_48;
              if (local_68 == '\x0f') {
                local_b8 = ppuStack_60;
                jni::wrapper::jnienv::JNIEnv::find_class(&local_68,&local_f8,&DAT_00e965a5,0x16);
                if (local_68 == '\x0f') {
                  ppuStack_a8 = &local_b8;
                  local_b0 = local_b0 & 0xffffffffffffff00;
                  local_70 = ppuStack_60;
                  local_98 = &local_d8;
                  local_a0 = local_a0 & 0xffffffffffffff00;
                  jni::wrapper::jnienv::JNIEnv::new_object
                            (&local_68,&local_f8,&local_70,&DAT_00e965bb,0x26,&local_b0,2);
                  if (local_68 == '\x0f') {
                    local_d0 = ppuStack_60;
                    jni::wrapper::jnienv::JNIEnv::call_method
                              (&local_68,&local_f8,&local_d0,&DAT_001ee8c0,8,&DAT_00e961d5,0x1b,
                               &DAT_001ed560,1);
                    if (local_68 != '\x0f') {
                      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
                    }
                    ppuStack_a8 = &local_d0;
                    local_b0 = local_b0 & 0xffffffffffffff00;
                    jni::wrapper::jnienv::JNIEnv::call_method
                              (&local_68,&local_f8,&local_e8,&DAT_00e965e1,0xd,&DAT_00e965ee,0x1b,
                               &local_b0,1);
                    uVar5 = (uint)(local_68 == '\x0f');
                    /* try { // try from 02054274 to 0205427b has its CatchHandler @ 02054428 */
                    _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop
                              (&local_f8);
                    if (lVar1 != 0) {
                      __rustc::__rust_dealloc(ppuVar2,lVar1,1);
                    }
                    if (local_68 != '\x0f') {
                      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
                      return (ulong)uVar5;
                    }
                    goto LAB_02053eb4;
                  }
                  core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
                }
                else {
                    /* try { // try from 0205437c to 02054413 has its CatchHandler @ 02054454 */
                  core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
                }
              }
              else {
                core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b0);
              }
            }
            else {
              core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
            }
          }
          else {
                    /* try { // try from 02054330 to 02054337 has its CatchHandler @ 02054454 */
            core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_b0);
          }
        }
        else {
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
        }
      }
      else {
                    /* try { // try from 0205405c to 02054267 has its CatchHandler @ 02054454 */
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_68);
      }
    }
                    /* try { // try from 02054338 to 0205433f has its CatchHandler @ 02054468 */
    _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_f8);
  }
  if (lVar1 != 0) {
    __rustc::__rust_dealloc(ppuVar2,lVar1,1);
    return (ulong)uVar5;
  }
LAB_02053eb4:
  return (ulong)uVar5;
}


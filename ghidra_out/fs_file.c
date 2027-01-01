/* fs_file @ 021e6a9c size=224 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::fs_file */

void __rustcall umiguri_lib::fs::fs_file(undefined8 *param_1,long *param_2)

{
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  long *local_40;
  code *pcStack_38;
  
                    /* try { // try from 021e6ac0 to 021e6af7 has its CatchHandler @ 021e6b98 */
  paths::read_all(&local_70,param_2[1],param_2[2]);
  if (local_70 == -0x8000000000000000) {
    pcStack_38 = <alloc::string::String_as_core::fmt::Display>::fmt;
    local_40 = param_2;
    alloc::fmt::format::format_inner
              (&local_58,anon_10eebb2ab336f94775f5be43949c9691_34_llvm_9204698946334214418,&local_40
              );
    *param_1 = 1;
    param_1[2] = uStack_50;
    param_1[1] = local_58;
    param_1[3] = local_48;
  }
  else {
                    /* try { // try from 021e6b18 to 021e6b2b has its CatchHandler @ 021e6b7c */
    base64::engine::Engine::encode::inner
              (&local_58,&anon_10eebb2ab336f94775f5be43949c9691_33_llvm_9204698946334214418,local_68
               ,uStack_60);
    *param_1 = 0;
    param_1[2] = uStack_50;
    param_1[1] = local_58;
    param_1[3] = local_48;
    if (local_70 != 0) {
      __rustc::__rust_dealloc(local_68,local_70,1);
    }
  }
  if (*param_2 != 0) {
    __rustc::__rust_dealloc(param_2[1],*param_2,1);
  }
  return;
}


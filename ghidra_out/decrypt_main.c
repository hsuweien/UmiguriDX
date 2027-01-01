/* decrypt_main @ 0217e0d0 size=664 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::secure_bundle::decrypt_main */

void __rustcall umiguri_lib::secure_bundle::decrypt_main(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  size_t in_x4;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined8 local_808;
  undefined1 auStack_800 [968];
  long local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined1 auStack_418 [968];
  
  base64::engine::Engine::decode::inner(&local_438,&DAT_00e9d9ce,&DAT_00e9db11,0x2c);
  uVar2 = local_430;
  lVar5 = local_438;
  if (local_438 == -0x8000000000000000) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    puVar8 = (undefined8 *)__rustc::__rust_alloc(0x18,1);
    uVar4 = DAT_00e9db83;
    uVar2 = _DAT_00e9db73;
    if (puVar8 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,0x18);
    }
    puVar8[1] = _UNK_00e9db7b;
    *puVar8 = uVar2;
    uVar3 = _UNK_001ede68;
    uVar2 = _DAT_001ede60;
    puVar8[2] = uVar4;
    param_1[2] = puVar8;
    param_1[3] = 0x18;
    param_1[1] = uVar3;
    *param_1 = uVar2;
  }
  else {
                    /* try { // try from 0217e16c to 0217e177 has its CatchHandler @ 0217e398 */
    crypto_common::KeyInit::new_from_slice(&local_438,local_430,uStack_428);
    uVar3 = uStack_428;
    uVar4 = local_430;
    if (local_438 == 1) {
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar8 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
      uVar3 = _UNK_00e9db53;
      uVar4 = _DAT_00e9db3d;
      if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0217e344 to 0217e34f has its CatchHandler @ 0217e398 */
                    /* WARNING: Subroutine does not return */
        alloc::raw_vec::handle_error(1,0x1e);
      }
      uVar1 = CONCAT62(_UNK_00e9db4d,_DAT_00e9db4b);
      puVar8[1] = CONCAT26(_DAT_00e9db4b,_UNK_00e9db45);
      *puVar8 = uVar4;
      *(undefined8 *)((long)puVar8 + 0x16) = uVar3;
      *(undefined8 *)((long)puVar8 + 0xe) = uVar1;
      param_1[2] = puVar8;
      param_1[3] = 0x1e;
      *param_1 = 1;
      param_1[1] = 0x1e;
    }
    else {
      memcpy(auStack_800,auStack_418,0x3c8);
      local_808 = local_420;
      uStack_810 = uVar3;
      local_818 = uVar4;
                    /* try { // try from 0217e224 to 0217e243 has its CatchHandler @ 0217e394 */
      iVar7 = _<Alg_as_aead::Aead>::decrypt
                        ((EVP_PKEY_CTX *)&local_818,&DAT_00e9dbb0,(size_t *)&DAT_00e9dbbc,
                         &DAT_00fcaceb,in_x4);
      lVar6 = local_438;
      if (local_438 == -0x8000000000000000) {
        __rustc::__rust_no_alloc_shim_is_unstable_v2(iVar7);
        puVar8 = (undefined8 *)__rustc::__rust_alloc(0x18,1);
        uVar3 = _UNK_00e9db63;
        uVar4 = _DAT_00e9db5b;
        if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0217e354 to 0217e35f has its CatchHandler @ 0217e394 */
                    /* WARNING: Subroutine does not return */
          alloc::raw_vec::handle_error(1,0x18);
        }
        puVar8[2] = DAT_00e9db6b;
        puVar8[1] = uVar3;
        *puVar8 = uVar4;
        param_1[2] = puVar8;
        param_1[3] = 0x18;
        *param_1 = 1;
        param_1[1] = 0x18;
      }
      else {
                    /* try { // try from 0217e2a0 to 0217e2af has its CatchHandler @ 0217e378 */
        core::str::converts::from_utf8(&local_438,local_430,uStack_428);
        if (local_438 == 1) {
          __rustc::__rust_no_alloc_shim_is_unstable_v2();
          puVar8 = (undefined8 *)__rustc::__rust_alloc(0x1e,1);
          uVar3 = _UNK_00e9dba1;
          uVar4 = _DAT_00e9db8b;
          if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 0217e364 to 0217e36f has its CatchHandler @ 0217e374 */
                    /* WARNING: Subroutine does not return */
            alloc::raw_vec::handle_error(1,0x1e);
          }
          uVar1 = CONCAT62(_UNK_00e9db9b,_DAT_00e9db99);
          puVar8[1] = CONCAT26(_DAT_00e9db99,_UNK_00e9db93);
          *puVar8 = uVar4;
          *(undefined8 *)((long)puVar8 + 0x16) = uVar3;
          *(undefined8 *)((long)puVar8 + 0xe) = uVar1;
          if (lVar6 != 0) {
            __rustc::__rust_dealloc(local_430,lVar6,1);
          }
          param_1[2] = puVar8;
          param_1[3] = 0x1e;
          *param_1 = 1;
          param_1[1] = 0x1e;
        }
        else {
          param_1[2] = local_430;
          param_1[3] = uStack_428;
          *param_1 = 0;
          param_1[1] = lVar6;
        }
      }
    }
    if (lVar5 != 0) {
      __rustc::__rust_dealloc(uVar2,lVar5,1);
    }
  }
  return;
}


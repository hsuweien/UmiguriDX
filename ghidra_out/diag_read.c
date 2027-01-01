/* diag_read @ 021cc080 size=380 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::diag::diag_read */

void __rustcall umiguri_lib::diag::diag_read(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long local_98;
  long lStack_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar1 = param_2[1];
                    /* try { // try from 021cc0a8 to 021cc0b3 has its CatchHandler @ 021cc278 */
  safe_name(&local_68,lVar1,param_2[2]);
  uVar4 = uStack_58;
  uVar2 = local_60;
  lVar5 = local_68;
  if (local_68 == -0x8000000000000000) {
    lVar5 = *param_2;
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 1;
  }
  else {
                    /* try { // try from 021cc100 to 021cc107 has its CatchHandler @ 021cc25c */
    paths::data_root(&local_68);
    uVar3 = local_60;
                    /* try { // try from 021cc10c to 021cc123 has its CatchHandler @ 021cc240 */
    <std::path::[16]::std::path::Path>::_join(&local_80,local_60,uStack_58,"logs",4);
    if (local_68 != 0) {
      __rustc::__rust_dealloc(uVar3,local_68,1);
    }
                    /* try { // try from 021cc13c to 021cc14f has its CatchHandler @ 021cc218 */
    <std::path::[16]::std::path::Path>::_join(&local_68,local_78,uStack_70,uVar2,uVar4);
    if (lVar5 != 0) {
      __rustc::__rust_dealloc(uVar2,lVar5,1);
    }
                    /* try { // try from 021cc168 to 021cc173 has its CatchHandler @ 021cc204 */
    std::fs::read_to_string::inner(&local_98,local_60,uStack_58);
    if (local_68 != 0) {
      __rustc::__rust_dealloc(local_60,local_68,1);
    }
    if (local_98 == -0x8000000000000000) {
      param_1[2] = 0;
      *param_1 = 0;
      param_1[1] = 1;
                    /* try { // try from 021cc1a8 to 021cc1ab has its CatchHandler @ 021cc1fc */
      core::ptr::drop_in_place<std::io::error::Error>(lStack_90);
    }
    else {
      param_1[1] = lStack_90;
      *param_1 = local_98;
      param_1[2] = local_88;
    }
    if (local_80 != 0) {
      __rustc::__rust_dealloc(local_78,local_80,1);
    }
    lVar5 = *param_2;
  }
  if (lVar5 != 0) {
    __rustc::__rust_dealloc(lVar1,lVar5,1);
    return;
  }
  return;
}


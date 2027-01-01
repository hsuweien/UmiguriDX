/* android_device_info @ 021ebe8c size=240 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::android_device_info */

void __rustcall umiguri_lib::guard::android_device_info(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
                    /* try { // try from 021ebeb8 to 021ebed7 has its CatchHandler @ 021ebf98 */
  android::android_static_string
            (&local_78,anon_1f20f9b0bc00780a0d52704628d9bd0f_287_llvm_10626958768261120862,0x10,
             &anon_1f20f9b0bc00780a0d52704628d9bd0f_288_llvm_10626958768261120862,5);
  uVar6 = local_68;
  lVar3 = local_78;
  uVar1 = uStack_70;
  lVar2 = local_78;
  if (local_78 == -0x8000000000000000) {
    uVar1 = 1;
    lVar2 = 0;
  }
                    /* try { // try from 021ebef0 to 021ebf0f has its CatchHandler @ 021ebf7c */
  android::android_static_string
            (&local_78,&anon_1f20f9b0bc00780a0d52704628d9bd0f_274_llvm_10626958768261120862,0x18,
             &anon_1f20f9b0bc00780a0d52704628d9bd0f_275_llvm_10626958768261120862,7);
  uVar5 = param_2[2];
  param_1[10] = 7;
  param_1[2] = uVar5;
  param_1[3] = lVar2;
  uVar5 = 0;
  if (lVar3 != -0x8000000000000000) {
    uVar5 = uVar6;
  }
  uVar7 = param_2[1];
  uVar6 = *param_2;
  param_1[4] = uVar1;
  param_1[5] = uVar5;
  bVar4 = local_78 != -0x8000000000000000;
  if (!bVar4) {
    uStack_70 = 1;
    local_78 = 0;
  }
  param_1[1] = uVar7;
  *param_1 = uVar6;
  param_1[6] = local_78;
  param_1[7] = uStack_70;
  uVar1 = 0;
  if (bVar4) {
    uVar1 = local_68;
  }
  param_1[8] = uVar1;
  param_1[9] = &DAT_01e6b2cd;
  return;
}


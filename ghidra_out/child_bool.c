/* child_bool @ 021a1cc4 size=284 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::child_bool */

bool __rustcall
umiguri_lib::option::child_bool(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  long local_38;
  byte *local_30;
  long lStack_28;
  
  child_text(&local_38,param_1,param_2,param_3);
  if (local_38 == -0x8000000000000000) {
    return false;
  }
  if (lStack_28 == 1) {
    bVar2 = *local_30 == 0x31;
  }
  else {
    if (lStack_28 == 4) {
      uVar3 = 0x20;
      uVar1 = uVar3;
      if (0x19 < *local_30 - 0x41) {
        uVar1 = 0;
      }
      if ((uVar1 | *local_30) == 0x74) {
        if (0x19 < local_30[1] - 0x41) {
          uVar3 = 0;
        }
        if ((uVar3 | local_30[1]) == 0x72) {
          uVar3 = 0x20;
          uVar1 = uVar3;
          if (0x19 < local_30[2] - 0x41) {
            uVar1 = 0;
          }
          if ((uVar1 | local_30[2]) == 0x75) {
            if (0x19 < local_30[3] - 0x41) {
              uVar3 = 0;
            }
            if ((uVar3 | local_30[3]) == 0x65) {
              bVar2 = true;
              goto joined_r0x021a1dc0;
            }
          }
        }
      }
    }
    bVar2 = false;
  }
joined_r0x021a1dc0:
  if (local_38 == 0) {
    return bVar2;
  }
  __rustc::__rust_dealloc(local_30,local_38,1);
  return bVar2;
}


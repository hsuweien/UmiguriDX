/* source_signature @ 021a9b74 size=224 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::source_signature */

void __rustcall umiguri_lib::option::source_signature(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  uint local_c8 [2];
  undefined8 local_c0;
  ulong local_90;
  
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  uVar1 = *(undefined8 *)(param_2 + 0x58);
  std::sys::fs::metadata(local_c8,uVar5,uVar1);
  uVar6 = local_90;
  if ((local_c8[0] & 1) == 0) {
    auVar7 = file_mtime(uVar5,uVar1);
    uVar3 = auVar7._8_8_;
    if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      uVar4 = uVar3;
      if (*(long *)(param_2 + 0x60) != -0x8000000000000000) {
        uVar5 = *(undefined8 *)(param_2 + 0x68);
        uVar1 = *(undefined8 *)(param_2 + 0x70);
        std::sys::fs::metadata(local_c8,uVar5,uVar1);
        if ((local_c8[0] & 1) != 0) goto LAB_021a9bb0;
        auVar7 = file_mtime(uVar5,uVar1);
        if ((auVar7 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_021a9c34;
        bVar2 = CARRY8(uVar6,local_90);
        uVar6 = uVar6 + local_90;
        if (bVar2) {
          uVar6 = 0xffffffffffffffff;
        }
        uVar4 = auVar7._8_8_;
        if (auVar7._8_8_ <= uVar3) {
          uVar4 = uVar3;
        }
      }
      uVar5 = 1;
      param_1[1] = uVar6;
      param_1[2] = uVar4;
      goto LAB_021a9c38;
    }
  }
  else {
LAB_021a9bb0:
    core::ptr::drop_in_place<std::io::error::Error>(local_c0);
  }
LAB_021a9c34:
  uVar5 = 0;
LAB_021a9c38:
  *param_1 = uVar5;
  return;
}


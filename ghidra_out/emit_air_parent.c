/* emit_air_parent @ 02050c0c size=360 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::emit_air_parent */

void __rustcall
umiguri_lib::option::ugc::emit_air_parent
          (int param_1,ulong *param_2,long param_3,ulong param_4,char param_5)

{
  undefined *__n;
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  undefined1 *local_30;
  undefined8 uStack_28;
  undefined1 **local_20;
  code *pcStack_18;
  
  if (param_5 != '\b') {
    return;
  }
  lVar2 = *param_2 - 2;
  if (*param_2 < 2) {
    lVar2 = 8;
  }
  if ((lVar2 == 6) || (lVar2 == 7)) {
    param_2 = param_2 + 1;
    uVar1 = *param_2;
  }
  else {
    if (lVar2 != 8) {
      return;
    }
    uVar1 = *param_2;
  }
  if (uVar1 != 1) {
    return;
  }
  if (param_4 <= param_2[1]) {
    return;
  }
  puVar3 = (ulong *)(param_3 + param_2[1] * 0x60);
  uVar1 = *puVar3;
  lVar2 = uVar1 - 2;
  if (uVar1 < 2) {
    lVar2 = 8;
  }
  if (lVar2 < 3) {
    if (lVar2 == 0) {
      local_30 = &DAT_00e95fe3;
    }
    else if (lVar2 == 1) {
      local_30 = &DAT_00e95fe4;
    }
    else {
      if (lVar2 != 2) {
        return;
      }
      local_30 = &DAT_00e95fe5;
    }
  }
  else {
    if (lVar2 == 3) {
      __n = &DAT_001e80b2;
      local_30 = (undefined1 *)
                 CONCAT44(local_30._4_4_,*(undefined4 *)(&DAT_001f2a28 + (ulong)(byte)puVar3[3] * 4)
                         );
      pcStack_18 = (code *)PTR_fmt_02491490;
      goto LAB_02050d60;
    }
    if (lVar2 == 4) {
      local_30 = &DAT_00e95fe6;
    }
    else {
      if (lVar2 != 5) {
        return;
      }
      local_30 = &DAT_00e95fe7;
    }
  }
  uStack_28 = 1;
  __n = &DAT_001e1918;
  pcStack_18 = _<&T_as_core::fmt::Display>::fmt;
LAB_02050d60:
  local_20 = &local_30;
  core::fmt::write(param_1,&
                           PTR_drop_in_place<anyhow::wrapper::MessageError<alloc::string::String>>_02435fd8
                   ,(size_t)__n);
  return;
}


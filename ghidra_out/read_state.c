/* read_state @ 021e8df8 size=360 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::guard::read_state */

void __rustcall umiguri_lib::guard::read_state(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  uint local_c0;
  undefined4 uStack_bc;
  long *plStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  state_path(&local_c0);
  uVar3 = local_b0;
  plVar2 = plStack_b8;
  if ((local_c0 & 1) == 0) {
    if (plStack_b8 != (long *)0x8000000000000000) {
                    /* try { // try from 021e8e48 to 021e8e57 has its CatchHandler @ 021e8f88 */
      std::fs::read::inner(&local_c0,local_b0,uStack_a8);
      if (plVar2 != (long *)0x0) {
        __rustc::__rust_dealloc(uVar3,plVar2,1);
      }
      plVar2 = plStack_b8;
      lVar1 = CONCAT44(uStack_bc,local_c0);
      if (lVar1 != -0x8000000000000000) {
        local_40 = 0;
        uStack_38 = 0;
        local_50 = plStack_b8;
        uStack_48 = local_b0;
                    /* try { // try from 021e8eac to 021e8eb7 has its CatchHandler @ 021e8f7c */
        serde_json::de::from_trait(&local_c0,&local_50);
        if (CONCAT44(uStack_bc,local_c0) == 2) {
          *param_1 = 2;
          if (*plStack_b8 == 1) {
                    /* try { // try from 021e8f24 to 021e8f27 has its CatchHandler @ 021e8f60 */
            core::ptr::drop_in_place<std::io::error::Error>(plStack_b8[1]);
          }
          else if ((*plStack_b8 == 0) && (plStack_b8[2] != 0)) {
            __rustc::__rust_dealloc(plStack_b8[1],plStack_b8[2],1);
          }
          __rustc::__rust_dealloc(plStack_b8,0x28,8);
        }
        else {
          param_1[0xd] = uStack_58;
          param_1[0xc] = local_60;
          param_1[9] = uStack_78;
          param_1[8] = local_80;
          param_1[0xb] = uStack_68;
          param_1[10] = uStack_70;
          param_1[1] = plStack_b8;
          *param_1 = CONCAT44(uStack_bc,local_c0);
          param_1[3] = uStack_a8;
          param_1[2] = local_b0;
          param_1[5] = uStack_98;
          param_1[4] = local_a0;
          param_1[7] = uStack_88;
          param_1[6] = uStack_90;
        }
        if (lVar1 == 0) {
          return;
        }
        __rustc::__rust_dealloc(plVar2,lVar1,1);
        return;
      }
      core::ptr::drop_in_place<std::io::error::Error>(plStack_b8);
    }
  }
  else if (plStack_b8 != (long *)0x0) {
    __rustc::__rust_dealloc(local_b0,plStack_b8,1);
  }
  *param_1 = 2;
  return;
}


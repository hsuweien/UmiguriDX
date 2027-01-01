/* active_theme_id @ 02180cf0 size=556 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::theme::active_theme_id */

void __rustcall umiguri_lib::theme::active_theme_id(size_t *param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long local_a8;
  ulong local_a0;
  ulong uStack_98;
  char local_90;
  undefined7 uStack_8f;
  ulong uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  undefined8 uStack_58;
  
  paths::read_all(&local_a8,"/config/theme.json",0x12);
  lVar3 = local_a8;
  uVar4 = local_a0;
  if (local_a8 == -0x8000000000000000) {
    paths::write_path(&local_70,"/config/theme.json",0x12);
                    /* try { // try from 02180d4c to 02180d57 has its CatchHandler @ 02180f20 */
    std::fs::read::inner(&local_90,uStack_68,local_60);
    if (local_70 != 0) {
      __rustc::__rust_dealloc(uStack_68,local_70,1);
    }
    lVar3 = CONCAT71(uStack_8f,local_90);
    uStack_98 = uStack_80;
    uVar4 = uStack_88;
    if (lVar3 == -0x8000000000000000) {
      core::ptr::drop_in_place<std::io::error::Error>(&uStack_88);
      __rustc::__rust_no_alloc_shim_is_unstable_v2();
      puVar1 = (undefined8 *)__rustc::__rust_alloc(8,1);
      if (puVar1 != (undefined8 *)0x0) {
        *param_1 = 8;
        param_1[1] = (size_t)puVar1;
        param_1[2] = 8;
        *puVar1 = 0x6c616e696769726f;
        return;
      }
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(1,8);
    }
  }
  local_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 02180dd4 to 02180df7 has its CatchHandler @ 02180f34 */
  local_70 = uVar4;
  uStack_68 = uStack_98;
  serde_json::de::from_trait(&local_90,&local_70);
  if (local_90 == '\x06') {
    local_70 = local_70 & 0xffffffffffffff00;
    core::ptr::
    drop_in_place<core::result::Result<serde_json::value::Value,serde_json::error::Error>>
              (&local_90);
  }
  else {
    local_70 = CONCAT71(uStack_8f,local_90);
    uStack_68 = uStack_88;
    uStack_58 = uStack_78;
    local_60 = uStack_80;
  }
                    /* try { // try from 02180e04 to 02180e67 has its CatchHandler @ 02180f3c */
  pcVar2 = (char *)_<str_as_serde_json::value::index::Index>::index_into("id",2,&local_70);
  if (pcVar2 == (char *)0x0) {
    uVar5 = 8;
    puVar1 = &DAT_001eefd0;
  }
  else {
    uVar5 = *(undefined8 *)(pcVar2 + 0x18);
    puVar1 = *(undefined8 **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      uVar5 = 8;
      puVar1 = &DAT_001eefd0;
    }
  }
  auVar6 = core::str::_<impl_str>::trim_matches(puVar1,uVar5);
  __n = auVar6._8_8_;
  if (__n == 0) {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    __n = 8;
    uVar5 = 1;
    puVar1 = (undefined8 *)__rustc::__rust_alloc(8,1);
    if (puVar1 != (undefined8 *)0x0) {
      __n = 8;
      *puVar1 = 0x6c616e696769726f;
LAB_02180ed4:
      *param_1 = __n;
      param_1[1] = (size_t)puVar1;
      param_1[2] = __n;
                    /* try { // try from 02180edc to 02180ee3 has its CatchHandler @ 02180f34 */
      core::ptr::drop_in_place<serde_json::value::Value>(&local_70);
      if (lVar3 != 0) {
        __rustc::__rust_dealloc(uVar4,lVar3,1);
      }
      return;
    }
  }
  else if ((long)__n < 0) {
    uVar5 = 0;
  }
  else {
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    uVar5 = 1;
    puVar1 = (undefined8 *)__rustc::__rust_alloc(__n,1);
    if (puVar1 != (undefined8 *)0x0) {
      memcpy(puVar1,auVar6._0_8_,__n);
      goto LAB_02180ed4;
    }
  }
                    /* WARNING: Subroutine does not return */
  alloc::raw_vec::handle_error(uVar5,__n);
}


/* format_level @ 021a3614 size=88 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::format_level */

void __rustcall umiguri_lib::option::format_level(undefined8 param_1,undefined4 param_2,int param_3)

{
  undefined4 local_24;
  undefined4 *local_20;
  undefined *puStack_18;
  
  local_24 = param_2;
  if (0x31 < param_3) {
    local_20 = &local_24;
    puStack_18 = PTR_fmt_02491480;
    alloc::fmt::format::format_inner(param_1,&DAT_001e69aa,&local_20);
    return;
  }
  <i32_as_alloc::string::SpecToString>::spec_to_string();
  return;
}


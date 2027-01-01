/* drop_in_place<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}> @ 02166780 size=296 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::run::{{closure}}::{{closure}}::{{closure}}> */

void __rustcall
core::ptr::drop_in_place<umiguri_lib::run::__closure__::__closure__::__closure__>(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0x248) == '\0') {
                    /* try { // try from 021667c8 to 021667cf has its CatchHandler @ 021668a8 */
    drop_in_place<tauri::ipc::InvokeMessage>(param_1);
    if (*(long *)(param_1 + 0x1c8) == -0x8000000000000000) {
      return;
    }
    lVar3 = *(long *)(param_1 + 0x1d8) + 1;
    lVar1 = *(long *)(param_1 + 0x1d0);
    while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 021667fc to 021667ff has its CatchHandler @ 021668cc */
      drop_in_place<tauri_utils::acl::resolved::ResolvedCommand>(lVar1);
      lVar1 = lVar1 + 0x60;
    }
    goto LAB_02166868;
  }
  if (*(char *)(param_1 + 0x248) != '\x03') {
    return;
  }
  if (*(char *)(param_1 + 0x240) == '\0') {
    if (*(char *)(param_1 + 0x218) == '\0') {
      plVar2 = (long *)(param_1 + 0x200);
      goto LAB_02166814;
    }
  }
  else if ((*(char *)(param_1 + 0x240) == '\x03') && (*(char *)(param_1 + 0x238) == '\0')) {
    plVar2 = (long *)(param_1 + 0x220);
LAB_02166814:
    if (*plVar2 != 0) {
      __rustc::__rust_dealloc(plVar2[1],*plVar2,1);
    }
  }
                    /* try { // try from 02166828 to 0216682f has its CatchHandler @ 021668b8 */
  drop_in_place<tauri::ipc::InvokeMessage>(param_1);
  if (*(long *)(param_1 + 0x1c8) == -0x8000000000000000) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x1d8) + 1;
  lVar1 = *(long *)(param_1 + 0x1d0);
  while (lVar3 = lVar3 + -1, lVar3 != 0) {
                    /* try { // try from 0216685c to 0216685f has its CatchHandler @ 021668f0 */
    drop_in_place<tauri_utils::acl::resolved::ResolvedCommand>(lVar1);
    lVar1 = lVar1 + 0x60;
  }
LAB_02166868:
  if (*(long *)(param_1 + 0x1c8) == 0) {
    return;
  }
  __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 0x1d0),*(long *)(param_1 + 0x1c8) * 0x60,8);
  return;
}


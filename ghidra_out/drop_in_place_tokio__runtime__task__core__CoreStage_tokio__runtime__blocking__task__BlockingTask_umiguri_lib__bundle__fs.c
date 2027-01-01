/* drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_bundle_tree::{{closure}}::{{closure}}>>> @ 02102810 size=172 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_bundle_tree::{{closure}}::{{closure}}>>>
    */

void __rustcall
core::ptr::
drop_in_place<tokio::runtime::task::core::CoreStage<tokio::runtime::blocking::task::BlockingTask<umiguri_lib::bundle::fs_bundle_tree::__closure__::__closure__>>>
          (int *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == 1) {
    if (*(long *)(param_1 + 2) == 0) {
      if (*(long *)(param_1 + 4) != 0) {
        __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 6),*(long *)(param_1 + 4),1);
        return;
      }
    }
    else {
      lVar1 = *(long *)(param_1 + 6);
      if (lVar1 != 0) {
        puVar2 = *(undefined8 **)(param_1 + 8);
        if ((code *)*puVar2 != (code *)0x0) {
                    /* try { // try from 02102870 to 02102877 has its CatchHandler @ 021028bc */
          (*(code *)*puVar2)(lVar1);
        }
        if (puVar2[1] != 0) {
          __rustc::__rust_dealloc(lVar1,puVar2[1],puVar2[2]);
          return;
        }
      }
    }
  }
  else if (((*param_1 == 0) && (lVar1 = *(long *)(param_1 + 2), lVar1 != -0x8000000000000000)) &&
          (lVar1 != 0)) {
    __rustc::__rust_dealloc(*(undefined8 *)(param_1 + 4),lVar1,1);
    return;
  }
  return;
}


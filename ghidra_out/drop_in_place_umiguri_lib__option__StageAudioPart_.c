/* drop_in_place<umiguri_lib::option::StageAudioPart> @ 0214bb74 size=76 */

/* WARNING: Unknown calling convention: __rustcall */
/* core::ptr::drop_in_place<umiguri_lib::option::StageAudioPart> */

void __rustcall core::ptr::drop_in_place<umiguri_lib::option::StageAudioPart>(long *param_1)

{
  if (*param_1 != 0) {
    __rustc::__rust_dealloc(param_1[1],*param_1,1);
  }
  if (param_1[3] != 0) {
    __rustc::__rust_dealloc(param_1[4],param_1[3],1);
    return;
  }
  return;
}


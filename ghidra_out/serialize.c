/* serialize @ 021e6928 size=372 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::fs::_::_<impl serde_core::ser::Serialize for umiguri_lib::fs::FileEntry>::serialize
    */

long __rustcall
umiguri_lib::fs::_::_<impl_serde_core::ser::Serialize_for_umiguri_lib::fs::FileEntry>::serialize
          (long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined2 local_40;
  undefined8 *local_38;
  
  plVar2 = (long *)*param_2;
  lVar1 = plVar2[2];
  if (*plVar2 == lVar1) {
    alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle(plVar2,lVar1,1,1,1);
    lVar1 = plVar2[2];
  }
  plVar2[2] = lVar1 + 1;
  local_40 = 0x100;
  *(undefined1 *)(plVar2[1] + lVar1) = 0x7b;
  local_38 = param_2;
  lVar1 = serde_core::ser::SerializeMap::serialize_entry
                    (&local_40,&anon_10eebb2ab336f94775f5be43949c9691_26_llvm_9204698946334214418,8,
                     param_1);
  if (lVar1 == 0) {
    if ((local_40 & 1) != 0) {
LAB_021e69ac:
      lVar1 = serde_json::ser::invalid_raw_value();
      return lVar1;
    }
    lVar1 = serde_core::ser::SerializeMap::serialize_entry
                      (&local_40,&anon_10eebb2ab336f94775f5be43949c9691_27_llvm_9204698946334214418,
                       0xb,param_1 + 0x38);
    if (lVar1 == 0) {
      if ((local_40 & 1) != 0) goto LAB_021e69ac;
      lVar1 = serde_core::ser::SerializeMap::serialize_entry
                        (&local_40,
                         &anon_10eebb2ab336f94775f5be43949c9691_28_llvm_9204698946334214418,6,
                         param_1 + 0x39);
      if (lVar1 == 0) {
        if ((local_40 & 1) != 0) goto LAB_021e69ac;
        lVar1 = serde_core::ser::SerializeMap::serialize_entry(&local_40,"name",4,param_1 + 0x18);
        if ((((lVar1 == 0) &&
             (lVar1 = _<serde_json::ser::Compound<W,F>as_serde_core::ser::SerializeStruct>::
                      serialize_field(&local_40,param_1 + 0x30), lVar1 == 0)) &&
            ((local_40 & 1) == 0)) && (local_40._1_1_ != '\0')) {
          alloc::vec::Vec<T,A>::extend_from_slice
                    (*local_38,&anon_10eebb2ab336f94775f5be43949c9691_10_llvm_9204698946334214418,1)
          ;
          return 0;
        }
      }
    }
  }
  return lVar1;
}


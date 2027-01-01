/* visit_str @ 021bd754 size=1028 */

/* WARNING: Unknown calling convention: __rustcall */
/* _<umiguri_lib::option::_::<impl serde_core::de::Deserialize for
   umiguri_lib::option::UgcRebuildParams>::deserialize::__FieldVisitor as
   serde_core::de::Visitor>::visit_str */

void __rustcall
_<umiguri_lib::option::_::<impl_serde_core::de::Deserialize_for_umiguri_lib::option::UgcRebuildParams>::deserialize::__FieldVisitor_as_serde_core::de::Visitor>
::visit_str(undefined1 *param_1,long *param_2,long param_3)

{
  if (param_3 < 8) {
    if (param_3 == 3) {
      if ((short)*param_2 == 0x3263 && *(char *)((long)param_2 + 2) == 's') {
        param_1[1] = 0x11;
        *param_1 = 0;
        return;
      }
    }
    else if (param_3 == 5) {
      if ((int)*param_2 == 0x6c746974 && *(char *)((long)param_2 + 4) == 'e') {
        param_1[1] = 1;
        *param_1 = 0;
        return;
      }
      if ((int)*param_2 == 0x726e6567 && *(char *)((long)param_2 + 4) == 'e') {
        param_1[1] = 4;
        *param_1 = 0;
        return;
      }
      if ((int)*param_2 == 0x6576656c && *(char *)((long)param_2 + 4) == 'l') {
        param_1[1] = 0xd;
        *param_1 = 0;
        return;
      }
    }
    else if (param_3 == 6) {
      if ((int)*param_2 == 0x676e6f73 && *(short *)((long)param_2 + 4) == 0x6449) {
        param_1[1] = 0;
        *param_1 = 0;
        return;
      }
      if ((int)*param_2 == 0x69747261 && *(short *)((long)param_2 + 4) == 0x7473) {
        param_1[1] = 3;
        *param_1 = 0;
        return;
      }
      if ((int)*param_2 == 0x6b63616a && *(short *)((long)param_2 + 4) == 0x7465) {
        param_1[1] = 9;
        *param_1 = 0;
        return;
      }
    }
  }
  else if (param_3 < 0xb) {
    if (param_3 == 8) {
      if (*param_2 == 0x656d614e74726f73) {
        param_1[1] = 2;
        *param_1 = 0;
        return;
      }
      if (*param_2 == 0x746e6174736e6f63) {
        param_1[1] = 0xe;
        *param_1 = 0;
        return;
      }
      if (*param_2 == 0x72656e6769736564) {
        param_1[1] = 0xf;
        *param_1 = 0;
        return;
      }
    }
    else if (param_3 == 10) {
      if (*param_2 == 0x54657361656c6572 && (short)param_2[1] == 0x6761) {
        param_1[1] = 7;
        *param_1 = 0;
        return;
      }
      if (*param_2 == 0x6c75636966666964 && (short)param_2[1] == 0x7974) {
        param_1[1] = 0xc;
        *param_1 = 0;
        return;
      }
      if (*param_2 == 0x42746c7561666564 && (short)param_2[1] == 0x6d70) {
        param_1[1] = 0x10;
        *param_1 = 0;
        return;
      }
    }
  }
  else if (param_3 == 0xb) {
    if (*param_2 == 0x44657361656c6572 && *(long *)((long)param_2 + 3) == 0x6574614465736165) {
      param_1[1] = 5;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x5377656976657270 && *(long *)((long)param_2 + 3) == 0x706f745377656976) {
      param_1[1] = 0xb;
      *param_1 = 0;
      return;
    }
  }
  else if (param_3 == 0xc) {
    if (*param_2 == 0x54657361656c6572 && (int)param_2[1] == 0x64496761) {
      param_1[1] = 6;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x646e45646c726f77 && (int)param_2[1] == 0x72747441) {
      param_1[1] = 8;
      *param_1 = 0;
      return;
    }
    if (*param_2 == 0x5377656976657270 && (int)param_2[1] == 0x74726174) {
      param_1[1] = 10;
      *param_1 = 0;
      return;
    }
  }
  param_1[1] = 0x12;
  *param_1 = 0;
  return;
}


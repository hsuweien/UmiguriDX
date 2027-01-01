/* is_resource_path @ 021a5b78 size=284 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::is_resource_path */

bool __rustcall umiguri_lib::option::is_resource_path(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  
  if (param_2 == 0) {
    return false;
  }
  plVar1 = (long *)*param_1;
  lVar2 = param_1[1];
  if (lVar2 == 5) {
    if ((int)*plVar1 != 0x74616863 || *(char *)((long)plVar1 + 4) != 's') {
      return (int)*plVar1 == 0x72616863 && *(char *)((long)plVar1 + 4) == 'a';
    }
  }
  else if (lVar2 == 6) {
    if ((((int)*plVar1 != 0x6c746974 || *(short *)((long)plVar1 + 4) != 0x7365) &&
        ((int)*plVar1 != 0x63696f76 || *(short *)((long)plVar1 + 4) != 0x7365)) &&
       ((int)*plVar1 != 0x6d617266 || *(short *)((long)plVar1 + 4) != 0x7365)) {
      return (int)*plVar1 == 0x6c696b73 && *(short *)((long)plVar1 + 4) == 0x736c;
    }
  }
  else {
    if (lVar2 != 10) {
      return false;
    }
    if (*plVar1 != 0x74616c70656d616e || (short)plVar1[1] != 0x7365) {
      return false;
    }
  }
  return true;
}


/* child_node @ 021a1de0 size=456 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::child_node */

void __rustcall
umiguri_lib::option::child_node(long *param_1,long *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  iVar1 = *(int *)(param_2[1] + 0x44);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_2 + 2);
    iVar7 = uVar2 + 1;
    if (0xfffffffe < uVar2) {
                    /* WARNING: Subroutine does not return */
      core::option::unwrap_failed(&PTR_s_C__Users_Shikari__cargo_registry_0243ec78);
    }
    lVar8 = *param_2;
    if (*(ulong *)(lVar8 + 0x10) <= (ulong)uVar2) {
                    /* WARNING: Subroutine does not return */
      core::option::unwrap_failed(&PTR_s_C__Users_Shikari__cargo_registry_0243eca8);
    }
    if (*(ulong *)(lVar8 + 0x10) <= (ulong)(iVar1 - 1)) {
                    /* WARNING: Subroutine does not return */
      core::option::unwrap_failed(&PTR_s_C__Users_Shikari__cargo_registry_0243ecf0);
    }
    lVar6 = lVar8;
    lVar10 = *(long *)(lVar8 + 8) + (ulong)uVar2 * 0x48;
    do {
      lVar11 = lVar10;
      if (((lVar8 == 0) || (lVar6 != lVar8)) || (iVar7 != iVar1)) {
        iVar5 = *(int *)(lVar10 + 0x40);
        iVar4 = iVar7;
        if (iVar5 == 0) {
          uVar3 = *(ushort *)(lVar10 + 0x30);
        }
        else {
          if (*(ulong *)(lVar6 + 0x10) <= (ulong)(iVar5 - 1)) {
                    /* WARNING: Subroutine does not return */
            core::option::unwrap_failed(&PTR_s_C__Users_Shikari__cargo_registry_0243ecc0);
          }
          lVar11 = *(long *)(lVar6 + 8) + (ulong)(iVar5 - 1) * 0x48;
          if (*(int *)(lVar11 + 0x3c) == 0) {
                    /* WARNING: Subroutine does not return */
            core::option::expect_failed
                      (&DAT_01e69698,0x30,&PTR_s_C__Users_Shikari__cargo_registry_0243ecd8);
          }
          if (*(int *)(lVar11 + 0x3c) == iVar7) {
            uVar3 = *(ushort *)(lVar10 + 0x30);
            lVar9 = lVar6;
            goto joined_r0x021a1eec;
          }
          uVar3 = *(ushort *)(lVar10 + 0x30);
        }
        lVar9 = 0;
      }
      else {
        lVar8 = 0;
        lVar9 = 0;
        uVar3 = *(ushort *)(lVar10 + 0x30);
        iVar5 = iVar1;
        iVar4 = iVar1;
      }
joined_r0x021a1eec:
      iVar7 = iVar5;
      if (((uVar3 < 2) && (*(size_t *)(lVar10 + 0x28) == param_4)) &&
         (iVar5 = memcmp(*(void **)(lVar10 + 0x20),param_3,param_4), iVar5 == 0)) {
        param_1[1] = lVar10;
        *(int *)(param_1 + 2) = iVar4;
        goto LAB_021a1f3c;
      }
      lVar6 = lVar9;
      lVar10 = lVar11;
    } while (lVar9 != 0);
  }
  lVar6 = 0;
LAB_021a1f3c:
  *param_1 = lVar6;
  return;
}


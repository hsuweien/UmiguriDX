/* plan_air_action @ 02050d74 size=680 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::plan_air_action */

char __rustcall
umiguri_lib::option::ugc::plan_air_action
          (ulong *param_1,long param_2,ulong param_3,long param_4,ulong param_5,long param_6,
          ulong param_7,long *param_8)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  byte bVar11;
  undefined8 uVar12;
  ulong local_38;
  
  lVar8 = *param_1 - 2;
  if (*param_1 < 2) {
    lVar8 = 8;
  }
  puVar9 = param_1;
  if (lVar8 != 8) {
    if ((lVar8 != 7) && (lVar8 != 6)) {
      return '\b';
    }
    puVar9 = param_1 + 1;
  }
  if (*puVar9 != 1) {
    return '\0';
  }
  uVar10 = puVar9[1];
  local_38 = uVar10;
  if (uVar10 < param_3) {
    puVar9 = (ulong *)(param_2 + uVar10 * 0x60);
    uVar7 = *puVar9;
    if (uVar7 == 7) {
      if (param_5 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        core::panicking::panic_bounds_check(uVar10,param_5,&PTR_s_src_option_ugc_rs_02436080);
      }
      bVar6 = *(byte *)(param_4 + uVar10);
      lVar1 = 0x28;
      if (lVar8 != 8) {
        lVar1 = 0x30;
      }
joined_r0x02050f04:
      if (((param_7 <= uVar10) || ((bVar6 & 1) == 0)) ||
         (puVar9[3] != *(ulong *)((long)param_1 + lVar1))) goto LAB_02050f5c;
    }
    else {
      if ((uVar7 & 0xe) == 6) {
        bVar6 = 1;
        lVar1 = 0x28;
        if (lVar8 != 8) {
          lVar1 = 0x30;
        }
        goto joined_r0x02050f04;
      }
      if (param_7 <= uVar10) goto LAB_02050f5c;
    }
    if ((uVar7 < 0xb) && ((1L << (uVar7 & 0x3f) & 0x603U) != 0)) goto LAB_02050f5c;
  }
  else if (param_7 <= uVar10) {
    return '\0';
  }
  if (*(char *)(param_6 + uVar10) == '\x01') {
    if (param_8[3] == 0) {
LAB_02050fe0:
      hashbrown::map::HashMap<K,V,S,A>::insert(param_8,uVar10);
      return '\b';
    }
    uVar5 = core::hash::BuildHasher::hash_one(param_8 + 4,&local_38);
    lVar8 = 0;
    bVar6 = (byte)(uVar5 >> 0x39);
    lVar1 = *param_8;
    uVar2 = param_8[1];
    uVar5 = uVar5 & uVar2;
    uVar12 = *(undefined8 *)(lVar1 + uVar5);
    uVar7 = CONCAT17(-((byte)((ulong)uVar12 >> 0x38) == bVar6),
                     CONCAT16(-((byte)((ulong)uVar12 >> 0x30) == bVar6),
                              CONCAT15(-((byte)((ulong)uVar12 >> 0x28) == bVar6),
                                       CONCAT14(-((byte)((ulong)uVar12 >> 0x20) == bVar6),
                                                CONCAT13(-((byte)((ulong)uVar12 >> 0x18) == bVar6),
                                                         CONCAT12(-((byte)((ulong)uVar12 >> 0x10) ==
                                                                   bVar6),CONCAT11(-((byte)((ulong)
                                                  uVar12 >> 8) == bVar6),-((byte)uVar12 == bVar6))))
                                               )))) & 0x8080808080808080;
    while( true ) {
      while (uVar7 == 0) {
        bVar11 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar12 >> 0x38) == -1),
                                     CONCAT16(-((char)((ulong)uVar12 >> 0x30) == -1),
                                              CONCAT15(-((char)((ulong)uVar12 >> 0x28) == -1),
                                                       CONCAT14(-((char)((ulong)uVar12 >> 0x20) ==
                                                                 -1),CONCAT13(-((char)((ulong)uVar12
                                                                                      >> 0x18) == -1
                                                                               ),CONCAT12(-((char)((
                                                  ulong)uVar12 >> 0x10) == -1),
                                                  CONCAT11(-((char)((ulong)uVar12 >> 8) == -1),
                                                           -((char)uVar12 == -1)))))))),1);
        if ((bVar11 & 1) != 0) goto LAB_02050fe0;
        lVar8 = lVar8 + 8;
        uVar5 = uVar5 + lVar8 & uVar2;
        uVar12 = *(undefined8 *)(lVar1 + uVar5);
        uVar7 = CONCAT17(-((byte)((ulong)uVar12 >> 0x38) == bVar6),
                         CONCAT16(-((byte)((ulong)uVar12 >> 0x30) == bVar6),
                                  CONCAT15(-((byte)((ulong)uVar12 >> 0x28) == bVar6),
                                           CONCAT14(-((byte)((ulong)uVar12 >> 0x20) == bVar6),
                                                    CONCAT13(-((byte)((ulong)uVar12 >> 0x18) ==
                                                              bVar6),CONCAT12(-((byte)((ulong)uVar12
                                                                                      >> 0x10) ==
                                                                               bVar6),CONCAT11(-((
                                                  byte)((ulong)uVar12 >> 8) == bVar6),
                                                  -((byte)uVar12 == bVar6)))))))) &
                0x8080808080808080;
      }
      uVar4 = (uVar7 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      if (uVar10 == *(ulong *)(lVar1 + (uVar5 + ((ulong)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) >> 3)
                                       & uVar2) * -8 + -8)) break;
      uVar7 = uVar7 - 1 & uVar7;
    }
  }
  if (param_3 <= uVar10) {
    return '\0';
  }
  uVar7 = *(ulong *)(param_2 + uVar10 * 0x60);
LAB_02050f5c:
  lVar8 = uVar7 - 2;
  param_2 = param_2 + uVar10 * 0x60;
  if (uVar7 < 2) {
    lVar8 = 8;
  }
  if (lVar8 == 5) {
    cVar3 = *(char *)(param_2 + 0x28);
  }
  else {
    if (lVar8 != 4) {
      if (lVar8 == 3) {
        return *(char *)(param_2 + 0x18);
      }
      return '\0';
    }
    cVar3 = *(char *)(param_2 + 0x20);
  }
  if (cVar3 != '\b') {
    return cVar3;
  }
  return '\0';
}


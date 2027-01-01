/* make_parent_chain @ 02051314 size=496 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::ugc::make_parent_chain */

void __rustcall
umiguri_lib::option::ugc::make_parent_chain
          (long *param_1,ulong param_2,long *param_3,long param_4,ulong param_5,undefined1 param_6)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  byte bVar12;
  undefined8 uVar13;
  long local_80;
  ulong *puStack_78;
  long local_70;
  ulong local_68;
  
  local_80 = 0;
  puStack_78 = (ulong *)&DAT_00000008;
  local_70 = 0;
  local_68 = param_2;
  if (param_5 <= param_2) {
                    /* WARNING: Subroutine does not return */
    core::panicking::panic_bounds_check(param_2,param_5,&PTR_s_src_option_ugc_rs_024360c8);
  }
  if (param_3[3] == 0) {
    if ((*(byte *)(param_4 + param_2) & 1) == 0) {
      *(undefined1 *)(param_4 + param_2) = 1;
                    /* try { // try from 02051488 to 0205148f has its CatchHandler @ 0205150c */
      alloc::raw_vec::RawVec<T,A>::grow_one(&local_80);
      *puStack_78 = param_2;
      local_70 = 1;
    }
  }
  else if ((*(byte *)(param_4 + param_2) & 1) == 0) {
    lVar2 = *param_3;
    uVar3 = param_3[1];
    lVar11 = 0;
    *(undefined1 *)(param_4 + param_2) = 1;
    local_68 = param_2;
    do {
                    /* try { // try from 02051390 to 02051397 has its CatchHandler @ 02051510 */
      uVar10 = local_68;
      alloc::raw_vec::RawVec<T,A>::grow_one(&local_80);
      do {
        puStack_78[lVar11] = uVar10;
        lVar11 = lVar11 + 1;
        local_70 = lVar11;
        uVar5 = core::hash::BuildHasher::hash_one(param_3 + 4,&local_68);
        bVar6 = (byte)(uVar5 >> 0x39);
        lVar7 = 0;
        uVar5 = uVar5 & uVar3;
        uVar13 = *(undefined8 *)(lVar2 + uVar5);
        uVar1 = CONCAT17(-((byte)((ulong)uVar13 >> 0x38) == bVar6),
                         CONCAT16(-((byte)((ulong)uVar13 >> 0x30) == bVar6),
                                  CONCAT15(-((byte)((ulong)uVar13 >> 0x28) == bVar6),
                                           CONCAT14(-((byte)((ulong)uVar13 >> 0x20) == bVar6),
                                                    CONCAT13(-((byte)((ulong)uVar13 >> 0x18) ==
                                                              bVar6),CONCAT12(-((byte)((ulong)uVar13
                                                                                      >> 0x10) ==
                                                                               bVar6),CONCAT11(-((
                                                  byte)((ulong)uVar13 >> 8) == bVar6),
                                                  -((byte)uVar13 == bVar6)))))))) &
                0x8080808080808080;
        while( true ) {
          while (uVar1 == 0) {
            bVar12 = NEON_umaxv(CONCAT17(-((char)((ulong)uVar13 >> 0x38) == -1),
                                         CONCAT16(-((char)((ulong)uVar13 >> 0x30) == -1),
                                                  CONCAT15(-((char)((ulong)uVar13 >> 0x28) == -1),
                                                           CONCAT14(-((char)((ulong)uVar13 >> 0x20)
                                                                     == -1),CONCAT13(-((char)((ulong
                                                  )uVar13 >> 0x18) == -1),
                                                  CONCAT12(-((char)((ulong)uVar13 >> 0x10) == -1),
                                                           CONCAT11(-((char)((ulong)uVar13 >> 8) ==
                                                                     -1),-((char)uVar13 == -1)))))))
                                        ),1);
            if ((bVar12 & 1) != 0) goto LAB_020514a0;
            lVar7 = lVar7 + 8;
            uVar5 = uVar5 + lVar7 & uVar3;
            uVar13 = *(undefined8 *)(lVar2 + uVar5);
            uVar1 = CONCAT17(-((byte)((ulong)uVar13 >> 0x38) == bVar6),
                             CONCAT16(-((byte)((ulong)uVar13 >> 0x30) == bVar6),
                                      CONCAT15(-((byte)((ulong)uVar13 >> 0x28) == bVar6),
                                               CONCAT14(-((byte)((ulong)uVar13 >> 0x20) == bVar6),
                                                        CONCAT13(-((byte)((ulong)uVar13 >> 0x18) ==
                                                                  bVar6),CONCAT12(-((byte)((ulong)
                                                  uVar13 >> 0x10) == bVar6),
                                                  CONCAT11(-((byte)((ulong)uVar13 >> 8) == bVar6),
                                                           -((byte)uVar13 == bVar6)))))))) &
                    0x8080808080808080;
          }
          uVar4 = (uVar1 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar1 >> 7 & 0xff00ff00ff00ff) << 8;
          uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
          lVar9 = lVar2 + (uVar5 + ((ulong)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) >> 3) & uVar3) *
                          -0x20;
          if (uVar10 == *(ulong *)(lVar9 + -0x20)) break;
          uVar1 = uVar1 - 1 & uVar1;
        }
        lVar7 = *(long *)(lVar9 + -8) << 3;
        puVar8 = *(ulong **)(lVar9 + -0x10);
        do {
          if (lVar7 == 0) goto LAB_020514a0;
          uVar10 = *puVar8;
          if (param_5 <= uVar10) {
                    /* try { // try from 020514dc to 02051507 has its CatchHandler @ 02051514 */
                    /* WARNING: Subroutine does not return */
            core::panicking::panic_bounds_check(uVar10,param_5,&PTR_s_src_option_ugc_rs_024360e0);
          }
          lVar7 = lVar7 + -8;
          puVar8 = puVar8 + 1;
        } while ((*(byte *)(param_4 + uVar10) & 1) != 0);
        *(undefined1 *)(param_4 + uVar10) = 1;
        local_68 = uVar10;
      } while (lVar11 != local_80);
    } while( true );
  }
LAB_020514a0:
  *(undefined1 *)(param_1 + 4) = param_6;
  param_1[2] = local_70;
  param_1[3] = param_2;
  param_1[1] = (long)puStack_78;
  *param_1 = local_80;
  *(undefined1 *)((long)param_1 + 0x21) = 8;
  return;
}


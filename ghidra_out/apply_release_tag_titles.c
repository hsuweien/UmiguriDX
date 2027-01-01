/* apply_release_tag_titles @ 021ba48c size=1056 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::option::apply_release_tag_titles */

void * __rustcall
umiguri_lib::option::apply_release_tag_titles
          (void *param_1,long param_2,long *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 *puVar6;
  void *__child_stack;
  byte bVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  undefined1 *unaff_x21;
  size_t __n;
  int iVar18;
  long lVar19;
  long lVar20;
  size_t sVar21;
  ulong uVar22;
  byte bVar23;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined8 uVar24;
  byte bVar30;
  undefined1 auVar31 [16];
  size_t local_d0;
  undefined1 *local_c8;
  size_t sStack_c0;
  size_t local_b8;
  undefined1 *local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  long local_88;
  ulong local_80;
  undefined8 uStack_78;
  int local_6c [3];
  
  if (param_2 != 0) {
    lVar1 = *param_3;
    uVar3 = param_3[1];
    pvVar8 = (void *)((long)param_1 + param_2 * 0x48);
    uVar22 = param_3[5];
    lVar2 = param_3[3];
    uVar4 = param_3[4];
    pvVar17 = param_1;
    do {
      lVar9 = *(long *)((long)pvVar17 + 0x40);
      if (lVar9 != 0) {
        lVar19 = *(long *)((long)pvVar17 + 0x38);
        lVar20 = lVar19;
        do {
          if (*(int *)(lVar20 + 0x1b4) < 0) {
            puVar6 = (undefined1 *)0x1;
            __n = 0;
            sVar21 = 0;
          }
          else {
            if (lVar2 != 0) {
              iVar18 = 4;
              local_80 = 0;
              uStack_78 = 0;
              local_88 = 0;
              local_b8 = uVar4 ^ 0x736f6d6570736575;
              local_b0 = (undefined1 *)(uVar4 ^ 0x6c7967656e657261);
              local_a8 = uVar22 ^ 0x646f72616e646f6d;
              local_a0 = uVar22 ^ 0x7465646279746573;
              uStack_98 = uVar4;
              local_90 = uVar22;
              local_6c[0] = *(int *)(lVar20 + 0x1b4);
              _<core::hash::sip::Hasher<S>as_core::hash::Hasher>::write
                        ((int)&stack0xffffffffffffffa0 + -0x58,local_6c,4);
              uVar10 = local_80 | local_88 << 0x38;
              uVar14 = uVar10 ^ local_a0;
              uVar11 = local_a8 + local_b8;
              uVar13 = uVar11 ^ (local_a8 >> 0x33 | local_a8 << 0xd);
              uVar15 = (ulong)(local_b0 + uVar14) ^ (uVar14 >> 0x30 | uVar14 << 0x10);
              puVar6 = local_b0 + uVar14 + uVar13;
              uVar11 = uVar15 + (uVar11 >> 0x20 | uVar11 << 0x20);
              uVar13 = (ulong)puVar6 ^ (uVar13 >> 0x2f | uVar13 << 0x11);
              uVar14 = uVar11 ^ (uVar15 >> 0x2b | uVar15 << 0x15);
              uVar11 = (uVar11 ^ uVar10) + uVar13;
              uVar10 = uVar14 + (((ulong)puVar6 >> 0x20 | (long)puVar6 << 0x20) ^ 0xff);
              uVar13 = uVar11 ^ (uVar13 >> 0x33 | uVar13 << 0xd);
              uVar14 = uVar10 ^ (uVar14 >> 0x30 | uVar14 << 0x10);
              uVar10 = uVar13 + uVar10;
              uVar11 = uVar14 + (uVar11 >> 0x20 | uVar11 << 0x20);
              uVar13 = uVar10 ^ (uVar13 >> 0x2f | uVar13 << 0x11);
              uVar14 = uVar11 ^ (uVar14 >> 0x2b | uVar14 << 0x15);
              uVar11 = uVar13 + uVar11;
              uVar10 = uVar14 + (uVar10 >> 0x20 | uVar10 << 0x20);
              uVar13 = uVar11 ^ (uVar13 >> 0x33 | uVar13 << 0xd);
              uVar14 = uVar10 ^ (uVar14 >> 0x30 | uVar14 << 0x10);
              uVar10 = uVar13 + uVar10;
              uVar11 = uVar14 + (uVar11 >> 0x20 | uVar11 << 0x20);
              uVar13 = uVar10 ^ (uVar13 >> 0x2f | uVar13 << 0x11);
              uVar14 = uVar11 ^ (uVar14 >> 0x2b | uVar14 << 0x15);
              uVar10 = uVar14 + (uVar10 >> 0x20 | uVar10 << 0x20);
              uVar11 = uVar13 + uVar11 ^ (uVar13 >> 0x33 | uVar13 << 0xd);
              uVar13 = uVar10 ^ (uVar14 >> 0x30 | uVar14 << 0x10);
              uVar10 = uVar11 + uVar10;
              uVar10 = (uVar13 >> 0x2b | uVar13 << 0x15) ^ (uVar11 >> 0x2f | uVar11 << 0x11) ^
                       (uVar10 >> 0x20 | uVar10 << 0x20) ^ uVar10;
              bVar7 = (byte)(uVar10 >> 0x39);
              lVar12 = 0;
              while( true ) {
                uVar10 = uVar10 & uVar3;
                uVar24 = *(undefined8 *)(lVar1 + uVar10);
                bVar23 = (byte)((ulong)uVar24 >> 8);
                bVar25 = (byte)((ulong)uVar24 >> 0x10);
                bVar26 = (byte)((ulong)uVar24 >> 0x18);
                bVar27 = (byte)((ulong)uVar24 >> 0x20);
                bVar28 = (byte)((ulong)uVar24 >> 0x28);
                bVar29 = (byte)((ulong)uVar24 >> 0x30);
                bVar30 = (byte)((ulong)uVar24 >> 0x38);
                uVar11 = CONCAT17(-(bVar30 == bVar7),
                                  CONCAT16(-(bVar29 == bVar7),
                                           CONCAT15(-(bVar28 == bVar7),
                                                    CONCAT14(-(bVar27 == bVar7),
                                                             CONCAT13(-(bVar26 == bVar7),
                                                                      CONCAT12(-(bVar25 == bVar7),
                                                                               CONCAT11(-(bVar23 ==
                                                                                         bVar7),-((
                                                  byte)uVar24 == bVar7)))))))) & 0x8080808080808080;
                if (uVar11 != 0) {
                  do {
                    uVar13 = (uVar11 >> 7 & 0xff00ff00ff00ff00) >> 8 |
                             (uVar11 >> 7 & 0xff00ff00ff00ff) << 8;
                    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 |
                             (uVar13 & 0xffff0000ffff) << 0x10;
                    lVar16 = lVar1 + (uVar10 + ((ulong)LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) >> 3
                                               ) & uVar3) * -0x20;
                    if (*(int *)(lVar20 + 0x1b4) == *(int *)(lVar16 + -0x20)) {
                      uVar5 = <alloc::string::String_as_core::clone::Clone>::clone
                                        ((__fn *)(lVar16 + -0x18),__child_stack,iVar18,param_4,
                                         &local_d0);
                      param_1 = (void *)(ulong)uVar5;
                      puVar6 = local_c8;
                      __n = sStack_c0;
                      sVar21 = local_d0;
                      if (local_d0 != 0x8000000000000000) goto LAB_021ba814;
                      goto LAB_021ba708;
                    }
                    uVar11 = uVar11 - 1 & uVar11;
                  } while (uVar11 != 0);
                }
                bVar23 = NEON_umaxv(CONCAT17(-(bVar30 == 0xff),
                                             CONCAT16(-(bVar29 == 0xff),
                                                      CONCAT15(-(bVar28 == 0xff),
                                                               CONCAT14(-(bVar27 == 0xff),
                                                                        CONCAT13(-(bVar26 == 0xff),
                                                                                 CONCAT12(-(bVar25 
                                                  == 0xff),CONCAT11(-(bVar23 == 0xff),
                                                                    -((byte)uVar24 == 0xff)))))))),1
                                   );
                if ((bVar23 & 1) != 0) break;
                lVar12 = lVar12 + 8;
                uVar10 = uVar10 + lVar12;
              }
            }
LAB_021ba708:
            auVar31 = core::str::_<impl_str>::trim_matches
                                (*(undefined8 *)(lVar20 + 0x140),*(undefined8 *)(lVar20 + 0x148));
            __n = auVar31._8_8_;
            if (__n == 0) {
              iVar18 = *(int *)(lVar20 + 0x1b4);
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              if (iVar18 < 0) {
                puVar6 = (undefined1 *)__rustc::__rust_alloc(0xb,1);
                if (puVar6 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  alloc::raw_vec::handle_error(1,0xb);
                }
                iVar18 = -iVar18;
                local_b8 = 0xb;
                sVar21 = 0xb;
                *puVar6 = 0x2d;
                uVar11 = 1;
                local_a8 = 1;
              }
              else {
                puVar6 = (undefined1 *)__rustc::__rust_alloc(10,1);
                if (puVar6 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  alloc::raw_vec::handle_error(1,10);
                }
                uVar11 = 0;
                sVar21 = 10;
                local_b8 = 10;
                local_a8 = 0;
              }
                    /* try { // try from 021ba7cc to 021ba7db has its CatchHandler @ 021ba8ac */
              local_b0 = puVar6;
              auVar31 = <core::fmt::num::imp::[a]::u32>::_fmt(iVar18,&local_d0,10);
              uVar10 = auVar31._8_8_;
              param_1 = auVar31._0_8_;
              if (sVar21 - uVar11 < uVar10) {
                    /* try { // try from 021ba82c to 021ba843 has its CatchHandler @ 021ba8ac */
                param_4 = (void *)0x1;
                alloc::raw_vec::RawVecInner<A>::reserve::do_reserve_and_handle
                          (&local_b8,uVar11,uVar10,1,1);
                puVar6 = local_b0;
                uVar11 = local_a8;
LAB_021ba7f4:
                param_1 = memcpy(puVar6 + uVar11,param_1,uVar10);
                puVar6 = local_b0;
                sVar21 = local_b8;
              }
              else if (uVar10 != 0) goto LAB_021ba7f4;
              __n = uVar11 + uVar10;
            }
            else {
              if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
                alloc::raw_vec::handle_error(0,unaff_x21);
              }
              __rustc::__rust_no_alloc_shim_is_unstable_v2();
              unaff_x21 = (undefined1 *)__rustc::__rust_alloc(__n,1);
              if (unaff_x21 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                alloc::raw_vec::handle_error(1,__n);
              }
              param_1 = memcpy(unaff_x21,auVar31._0_8_,__n);
              puVar6 = unaff_x21;
              sVar21 = __n;
            }
          }
LAB_021ba814:
          if (*(long *)(lVar20 + 0x120) != 0) {
            param_1 = (void *)__rustc::__rust_dealloc
                                        (*(undefined8 *)(lVar20 + 0x128),*(long *)(lVar20 + 0x120),1
                                        );
          }
          lVar12 = lVar20 + 0x1c0;
          *(size_t *)(lVar20 + 0x120) = sVar21;
          *(undefined1 **)(lVar20 + 0x128) = puVar6;
          *(size_t *)(lVar20 + 0x130) = __n;
          lVar20 = lVar12;
        } while (lVar12 != lVar19 + lVar9 * 0x1c0);
      }
      pvVar17 = (void *)((long)pvVar17 + 0x48);
    } while (pvVar17 != pvVar8);
  }
  return param_1;
}


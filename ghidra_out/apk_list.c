/* apk_list @ 02054ac8 size=1532 */

/* WARNING: Unknown calling convention: __rustcall */
/* umiguri_lib::android::apk_list */

undefined ***** __rustcall
umiguri_lib::android::apk_list
          (undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined ****param_4
          ,long param_5)

{
  undefined8 uVar1;
  undefined ****ppppuVar2;
  undefined ****ppppuVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined *****pppppuVar7;
  undefined *****extraout_x1;
  undefined *****extraout_x1_00;
  undefined *****pppppuVar8;
  uint uVar9;
  char *pcVar10;
  undefined *****pppppuVar11;
  code *pcVar12;
  undefined *****pppppuVar13;
  byte *pbVar14;
  long lVar15;
  int iVar16;
  undefined *****pppppuVar17;
  undefined *****unaff_x23;
  undefined *****unaff_x24;
  long unaff_x25;
  undefined *****unaff_x26;
  undefined *****extraout_d0;
  undefined *****pppppuVar18;
  undefined *****extraout_d0_00;
  undefined *****pppppuVar19;
  undefined *****extraout_var;
  undefined *****pppppuVar20;
  undefined *****extraout_var_00;
  undefined *****pppppuVar21;
  undefined *****pppppuVar22;
  undefined *****pppppuVar23;
  undefined *****pppppuVar24;
  undefined *****pppppuVar25;
  undefined ****local_170;
  undefined ****local_168;
  undefined ****local_160;
  undefined ****local_158;
  undefined1 local_150;
  undefined ****local_148;
  undefined ****local_140;
  undefined ****ppppuStack_138;
  undefined ***local_130;
  undefined ****local_128;
  undefined ****local_120;
  undefined ****local_118;
  undefined ****ppppuStack_110;
  undefined ****local_108;
  undefined ****local_100;
  undefined ****ppppuStack_f8;
  undefined ****ppppuStack_f0;
  undefined ****local_e8;
  undefined ****local_e0;
  undefined ****ppppuStack_d8;
  undefined ****local_d0;
  undefined ****local_c8;
  undefined ****ppppuStack_c0;
  undefined ****local_b8;
  undefined ****ppppuStack_b0;
  undefined ****local_a8;
  undefined ****ppppuStack_a0;
  char local_98;
  undefined7 uStack_97;
  undefined ****local_90;
  undefined ****ppppuStack_88;
  undefined ****local_80;
  char local_78;
  undefined7 uStack_77;
  undefined ****ppppuStack_70;
  undefined ***local_68;
  undefined ****local_48;
  
  pppppuVar24 = param_3._8_8_;
  pppppuVar22 = param_3._0_8_;
  local_170 = param_4;
  local_168 = (undefined ****)param_5;
  pppppuVar7 = (undefined *****)
               tao::platform_impl::platform::ndk_glue::main_android_context(&local_c8);
  pppppuVar17 = (undefined *****)local_a8;
  ppppuVar3 = ppppuStack_c0;
  ppppuVar2 = local_c8;
  if ((undefined *****)local_c8 != (undefined *****)0x8000000000000000) {
    if ((undefined *****)ppppuStack_b0 != (undefined *****)0x0) {
      local_160 = ppppuStack_b0;
                    /* try { // try from 02054b2c to 02054b37 has its CatchHandler @ 020550b0 */
      jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_c8,&local_160);
      if ((byte)local_c8 != '\x0f') {
switchD_02054bb4_caseD_5b:
        pcVar10 = &DAT_00000008;
switchD_02054bb4_caseD_28:
        param_1[2] = 0;
        *param_1 = 0;
        param_1[1] = pcVar10;
        pppppuVar7 = (undefined *****)
                     core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_c8);
        goto LAB_02054f50;
      }
      local_158 = ppppuStack_c0;
      local_150 = local_b8._0_1_;
                    /* try { // try from 02054b54 to 02054b83 has its CatchHandler @ 020550b8 */
      pppppuVar7 = (undefined *****)
                   jni::wrapper::jnienv::JNIEnv::call_method
                             (&local_c8,&local_158,pppppuVar17,&DAT_00e963b1,9,&DAT_00e963ba,0x24,8,
                              0);
      uVar9 = (uint)(byte)local_c8;
      bVar4 = SBORROW4(uVar9,0xf);
      bVar5 = (int)(uVar9 - 0xf) < 0;
      bVar6 = uVar9 == 0xf;
      pppppuVar19 = (undefined *****)local_c8;
      pppppuVar21 = (undefined *****)ppppuStack_c0;
      if (bVar6) {
        pppppuVar13 = (undefined *****)((ulong)ppppuStack_c0 & 0xff);
        pbVar14 = &switchD_02054bb4::switchdataD_00e95c2d;
        pcVar10 = anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535;
        pcVar12 = (code *)&DAT_00000004;
        lVar15 = (ulong)(byte)*(code *)((long)pppppuVar13 + 0xe95c2d) * 4 + 0x2054bb8;
        pppppuVar8 = extraout_x1;
        pppppuVar11 = (undefined *****)pcVar10;
        pppppuVar19 = extraout_d0;
        pppppuVar18 = extraout_d0;
        pppppuVar21 = extraout_var;
        pppppuVar20 = extraout_var;
        pppppuVar23 = pppppuVar22;
        pppppuVar25 = pppppuVar24;
        switch(pppppuVar13) {
        case (undefined *****)0x0:
        case (undefined *****)0xa:
        case (undefined *****)0x14:
        case (undefined *****)0x20:
        case (undefined *****)0x21:
        case (undefined *****)0x23:
        case (undefined *****)0x3f:
        case (undefined *****)0x40:
        case (undefined *****)0x41:
        case (undefined *****)0x42:
        case (undefined *****)0x48:
        case (undefined *****)0x4a:
        case (undefined *****)0x54:
        case (undefined *****)0x73:
        case (undefined *****)0x74:
        case (undefined *****)0x78:
        case (undefined *****)0x88:
        case (undefined *****)0x90:
        case (undefined *****)0x94:
        case (undefined *****)0x97:
          goto switchD_02054bb4_caseD_0;
        case (undefined *****)0x1:
          goto switchD_02054bb4_caseD_1;
        case (undefined *****)0x2:
        case (undefined *****)0x85:
          goto switchD_02054bb4_caseD_2;
        case (undefined *****)0x3:
          goto switchD_02054bb4_caseD_3;
        case (undefined *****)0x4:
          pcVar10 = &DAT_00e962ba;
          goto switchD_02054d44_caseD_2054ec4;
        case (undefined *****)0x5:
          goto switchD_02054bb4_caseD_5;
        case (undefined *****)0x6:
        case (undefined *****)0x77:
          goto switchD_02054bb4_caseD_6;
        case (undefined *****)0x7:
          goto switchD_02054bb4_caseD_7;
        case (undefined *****)0x8:
          pcVar10 = &UNK_00e96000;
          goto switchD_02054d44_caseD_2054f88;
        case (undefined *****)0x9:
          goto switchD_02054bb4_caseD_9;
        case (undefined *****)0xb:
          goto switchD_02054bb4_caseD_b;
        case (undefined *****)0xc:
          goto switchD_02054bb4_caseD_c;
        case (undefined *****)0xd:
        case (undefined *****)0x9f:
          goto switchD_02054bb4_caseD_d;
        case (undefined *****)0xe:
          goto switchD_02054bb4_caseD_e;
        case (undefined *****)0xf:
          goto switchD_02054bb4_caseD_f;
        case (undefined *****)0x10:
          goto switchD_02054bb4_caseD_10;
        case (undefined *****)0x11:
          goto switchD_02054bb4_caseD_11;
        case (undefined *****)0x12:
        case (undefined *****)0x4f:
          goto switchD_02054bb4_caseD_12;
        case (undefined *****)0x13:
          goto switchD_02054bb4_caseD_13;
        case (undefined *****)0x15:
        case (undefined *****)0x27:
          goto switchD_02054bb4_caseD_15;
        case (undefined *****)0x16:
        case (undefined *****)0x95:
          goto switchD_02054bb4_caseD_16;
        case (undefined *****)0x17:
        case (undefined *****)0xba:
        case (undefined *****)0xc8:
        case (undefined *****)0xcc:
        case (undefined *****)0xd8:
        case (undefined *****)0xdd:
        case (undefined *****)0xe1:
        case (undefined *****)0xef:
        case (undefined *****)0xfd:
          goto switchD_02054bb4_caseD_17;
        case (undefined *****)0x18:
          goto switchD_02054bb4_caseD_18;
        case (undefined *****)0x19:
        case (undefined *****)0x5f:
          goto switchD_02054bb4_caseD_19;
        case (undefined *****)0x1a:
          goto switchD_02054bb4_caseD_1a;
        case (undefined *****)0x1b:
        case (undefined *****)0x9a:
          goto switchD_02054bb4_caseD_1b;
        case (undefined *****)0x1c:
        case (undefined *****)0x1f:
          goto switchD_02054bb4_caseD_1c;
        case (undefined *****)0x1d:
          goto switchD_02054bb4_caseD_1d;
        case (undefined *****)0x1e:
          goto switchD_02054bb4_caseD_1e;
        case (undefined *****)0x22:
        case (undefined *****)0x2a:
        case (undefined *****)0x2c:
        case (undefined *****)0x2d:
        case (undefined *****)0x2e:
        case (undefined *****)0x30:
        case (undefined *****)0x31:
        case (undefined *****)0x32:
        case (undefined *****)0x33:
        case (undefined *****)0x36:
        case (undefined *****)0x37:
        case (undefined *****)0x39:
        case (undefined *****)0x3a:
        case (undefined *****)0x3c:
        case (undefined *****)0x3d:
        case (undefined *****)0x3e:
        case (undefined *****)0xbc:
          goto switchD_02054bb4_caseD_22;
        case (undefined *****)0x24:
        case (undefined *****)0x6b:
          goto switchD_02054bb4_caseD_24;
        case (undefined *****)0x25:
        case (undefined *****)0x26:
        case (undefined *****)0x34:
          goto switchD_02054bb4_caseD_25;
        case (undefined *****)0x28:
        case (undefined *****)0xa5:
          goto switchD_02054bb4_caseD_28;
        case (undefined *****)0x29:
          goto switchD_02054bb4_caseD_29;
        case (undefined *****)0x2b:
          break;
        case (undefined *****)0x2f:
          goto switchD_02054bb4_caseD_2f;
        case (undefined *****)0x35:
          goto switchD_02054bb4_caseD_35;
        case (undefined *****)0x38:
        case (undefined *****)0x8b:
        case (undefined *****)0x8d:
        case (undefined *****)0x91:
          goto switchD_02054bb4_caseD_38;
        case (undefined *****)0x3b:
          goto switchD_02054bb4_caseD_3b;
        case (undefined *****)0x43:
        case (undefined *****)0x45:
        case (undefined *****)0x4b:
        case (undefined *****)0x51:
        case (undefined *****)0x55:
        case (undefined *****)0x57:
        case (undefined *****)0x59:
        case (undefined *****)0x5d:
        case (undefined *****)0x61:
        case (undefined *****)0x63:
        case (undefined *****)0x65:
        case (undefined *****)0x67:
        case (undefined *****)0x69:
        case (undefined *****)0x6d:
        case (undefined *****)0x6f:
          goto switchD_02054bb4_caseD_43;
        default:
          goto switchD_02054bb4_caseD_44;
        case (undefined *****)0x47:
          goto switchD_02054bb4_caseD_47;
        case (undefined *****)0x49:
          goto switchD_02054bb4_caseD_49;
        case (undefined *****)0x4d:
          goto switchD_02054bb4_caseD_4d;
        case (undefined *****)0x4e:
        case (undefined *****)0x50:
        case (undefined *****)0x5c:
        case (undefined *****)0x60:
        case (undefined *****)0x72:
        case (undefined *****)0x76:
        case (undefined *****)0x7e:
        case (undefined *****)0x80:
        case (undefined *****)0x8a:
          goto switchD_02054bb4_caseD_4e;
        case (undefined *****)0x53:
          goto switchD_02054bb4_caseD_53;
        case (undefined *****)0x5b:
          goto switchD_02054bb4_caseD_5b;
        case (undefined *****)0x71:
          goto switchD_02054bb4_caseD_71;
        case (undefined *****)0x75:
          goto switchD_02054bb4_caseD_75;
        case (undefined *****)0x79:
        case (undefined *****)0xb7:
        case (undefined *****)0xc0:
        case (undefined *****)0xca:
        case (undefined *****)0xd6:
        case (undefined *****)0xdf:
        case (undefined *****)0xe2:
        case (undefined *****)0xed:
        case (undefined *****)0xf9:
          goto switchD_02054bb4_caseD_79;
        case (undefined *****)0x7b:
          goto switchD_02054bb4_caseD_7b;
        case (undefined *****)0x7d:
          goto switchD_02054bb4_caseD_7d;
        case (undefined *****)0x7f:
          goto switchD_02054bb4_caseD_7f;
        case (undefined *****)0x81:
          goto switchD_02054bb4_caseD_81;
        case (undefined *****)0x83:
          goto switchD_02054bb4_caseD_83;
        case (undefined *****)0x84:
        case (undefined *****)0x8c:
        case (undefined *****)0x8e:
        case (undefined *****)0x92:
          goto switchD_02054bb4_caseD_84;
        case (undefined *****)0x87:
          goto switchD_02054bb4_caseD_87;
        case (undefined *****)0x89:
          goto switchD_02054bb4_caseD_89;
        case (undefined *****)0x8f:
        case (undefined *****)0x9d:
          goto switchD_02054bb4_caseD_8f;
        case (undefined *****)0x93:
          goto switchD_02054bb4_caseD_93;
        case (undefined *****)0x98:
          goto switchD_02054bb4_caseD_98;
        case (undefined *****)0x99:
          goto switchD_02054bb4_caseD_99;
        case (undefined *****)0x9b:
          goto switchD_02054bb4_caseD_9b;
        case (undefined *****)0x9c:
          goto switchD_02054bb4_caseD_9c;
        case (undefined *****)0x9e:
        case (undefined *****)0xb4:
        case (undefined *****)0xb9:
        case (undefined *****)0xe5:
          goto switchD_02054bb4_caseD_9e;
        case (undefined *****)0xa0:
          goto switchD_02054bb4_caseD_a0;
        case (undefined *****)0xa1:
          goto switchD_02054bb4_caseD_a1;
        case (undefined *****)0xa2:
          goto switchD_02054bb4_caseD_a2;
        case (undefined *****)0xa3:
          goto switchD_02054bb4_caseD_a3;
        case (undefined *****)0xa4:
          goto switchD_02054bb4_caseD_a4;
        case (undefined *****)0xa6:
          goto switchD_02054bb4_caseD_a6;
        case (undefined *****)0xa7:
        case (undefined *****)0xc7:
        case (undefined *****)0xdc:
        case (undefined *****)0xf1:
        case (undefined *****)0xf3:
        case (undefined *****)0xf6:
        case (undefined *****)0xf8:
          goto switchD_02054bb4_caseD_a7;
        case (undefined *****)0xa8:
        case (undefined *****)0xc3:
        case (undefined *****)0xc4:
        case (undefined *****)0xd9:
        case (undefined *****)0xfe:
          goto switchD_02054bb4_caseD_a8;
        case (undefined *****)0xa9:
        case (undefined *****)0xf2:
          goto switchD_02054bb4_caseD_a9;
        case (undefined *****)0xaa:
        case (undefined *****)0xaf:
          goto switchD_02054bb4_caseD_aa;
        case (undefined *****)0xab:
        case (undefined *****)0xac:
        case (undefined *****)0xae:
        case (undefined *****)0xb0:
        case (undefined *****)0xb1:
        case (undefined *****)0xb3:
        case (undefined *****)0xc6:
        case (undefined *****)0xd0:
        case (undefined *****)0xdb:
        case (undefined *****)0xf0:
        case (undefined *****)0xf4:
          goto switchD_02054bb4_caseD_ab;
        case (undefined *****)0xad:
        case (undefined *****)0xb2:
        case (undefined *****)0xb5:
        case (undefined *****)0xbb:
        case (undefined *****)0xbf:
        case (undefined *****)0xc5:
        case (undefined *****)0xda:
        case (undefined *****)0xff:
          goto switchD_02054bb4_caseD_ad;
        case (undefined *****)0xb6:
        case (undefined *****)0xc1:
        case (undefined *****)0xc9:
        case (undefined *****)0xd5:
        case (undefined *****)0xde:
        case (undefined *****)0xe6:
        case (undefined *****)0xec:
          goto switchD_02054bb4_caseD_b6;
        case (undefined *****)0xb8:
          goto switchD_02054bb4_caseD_b8;
        case (undefined *****)0xbd:
        case (undefined *****)0xe4:
          goto switchD_02054bb4_caseD_bd;
        case (undefined *****)0xbe:
        case (undefined *****)0xce:
        case (undefined *****)0xcf:
        case (undefined *****)0xd3:
        case (undefined *****)0xf5:
          goto switchD_02054bb4_caseD_be;
        case (undefined *****)0xc2:
        case (undefined *****)0xd2:
          goto switchD_02054bb4_caseD_c2;
        case (undefined *****)0xcb:
        case (undefined *****)0xd1:
        case (undefined *****)0xd7:
        case (undefined *****)0xe0:
        case (undefined *****)0xe3:
        case (undefined *****)0xe8:
        case (undefined *****)0xea:
        case (undefined *****)0xee:
          goto switchD_02054bb4_caseD_cb;
        case (undefined *****)0xcd:
          goto switchD_02054bb4_caseD_cd;
        case (undefined *****)0xd4:
        case (undefined *****)0xeb:
          goto switchD_02054bb4_caseD_d4;
        case (undefined *****)0xe7:
          goto switchD_02054bb4_caseD_e7;
        case (undefined *****)0xe9:
          goto switchD_02054bb4_caseD_e9;
        case (undefined *****)0xf7:
          goto switchD_02054bb4_caseD_f7;
        case (undefined *****)0xfa:
          goto switchD_02054bb4_caseD_fa;
        case (undefined *****)0xfb:
          goto switchD_02054bb4_caseD_fb;
        case (undefined *****)0xfc:
          goto switchD_02054bb4_caseD_fc;
        }
      }
      local_d0 = (undefined ****)CONCAT71(uStack_97,local_98);
      local_e8 = ppppuStack_b0;
      ppppuStack_f0 = local_b8;
      pcVar10 = (char *)((ulong)pppppuVar19 & 0xff);
      pppppuVar18 = (undefined *****)local_a8;
      pppppuVar20 = (undefined *****)ppppuStack_a0;
      pppppuVar22 = (undefined *****)local_b8;
      pppppuVar24 = (undefined *****)ppppuStack_b0;
      local_100 = (undefined ****)pppppuVar19;
      ppppuStack_f8 = (undefined ****)pppppuVar21;
switchD_02054bb4_caseD_a2:
      bVar6 = (int)pcVar10 == 0xf;
      local_e0 = (undefined ****)pppppuVar18;
      ppppuStack_d8 = (undefined ****)pppppuVar20;
switchD_02054bb4_caseD_29:
      pcVar10 = (char *)ppppuStack_f8;
      if (bVar6) goto LAB_02054c34;
      goto LAB_02054f34;
    }
switchD_02054bb4_caseD_44:
    pcVar10 = &DAT_00000007;
switchD_02054bb4_caseD_84:
    pcVar12 = (code *)&UNK_00e96000;
switchD_02054bb4_caseD_7d:
    pcVar12 = (code *)((long)pcVar12 + 0x133);
switchD_02054bb4_caseD_81:
    local_c8 = (undefined ****)CONCAT71(local_c8._1_7_,(char)pcVar10);
    pcVar10 = &DAT_00000015;
switchD_02054bb4_caseD_25:
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
    ppppuStack_c0 = (undefined ****)pcVar12;
    local_b8 = (undefined ****)pcVar10;
switchD_02054bb4_caseD_2f:
                    /* try { // try from 02054be4 to 02054c03 has its CatchHandler @ 020550b0 */
    pppppuVar7 = (undefined *****)core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_c8);
switchD_02054bb4_caseD_83:
    goto LAB_02054f50;
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 8;
  goto switchD_02054bb4_caseD_71;
switchD_02054bb4_caseD_0:
  pcVar10 = (char *)local_b8;
switchD_02054bb4_caseD_4e:
LAB_02054c34:
  local_148 = (undefined ****)pcVar10;
  if (local_168 == (undefined ****)0x0) {
switchD_02054bb4_caseD_17:
    __rustc::__rust_no_alloc_shim_is_unstable_v2();
    pppppuVar7 = (undefined *****)&DAT_00000009;
switchD_02054bb4_caseD_43:
    pppppuVar8 = (undefined *****)0x1;
    unaff_x23 = (undefined *****)&DAT_00000009;
switchD_02054bb4_caseD_1c:
    pppppuVar17 = (undefined *****)0x1;
    pppppuVar7 = (undefined *****)__rustc::__rust_alloc(pppppuVar7,pppppuVar8);
    if (pppppuVar7 == (undefined *****)0x0) goto LAB_0205506c;
    pcVar12 = (code *)&UNK_00e96000;
switchD_02054bb4_caseD_16:
    pcVar10 = (char *)0x61;
    pcVar12 = *(code **)((long)pcVar12 + 0x3e9);
switchD_02054bb4_caseD_1a:
    *(code *)(pppppuVar7 + 1) = SUB81(pcVar10,0);
    pcVar10 = &DAT_00000009;
switchD_02054bb4_caseD_49:
    local_140 = (undefined ****)pcVar10;
    ppppuStack_138 = (undefined ****)pppppuVar7;
switchD_02054bb4_caseD_18:
    *pppppuVar7 = (undefined ****)pcVar12;
switchD_02054bb4_caseD_a3:
    local_130 = (undefined ***)pcVar10;
  }
  else {
    pcVar12 = _<&T_as_core::fmt::Display>::fmt;
    local_c8 = (undefined ****)&PTR_DAT_02436260;
    ppppuStack_c0 = (undefined ****)_<&T_as_core::fmt::Display>::fmt;
switchD_02054bb4_caseD_9b:
    pppppuVar11 = &local_170;
switchD_02054bb4_caseD_93:
                    /* try { // try from 02054c5c to 02054da7 has its CatchHandler @ 020550b8 */
    pppppuVar7 = (undefined *****)&DAT_001e2b62;
    pcVar10 = (char *)&local_140;
    local_b8 = (undefined ****)pppppuVar11;
    ppppuStack_b0 = (undefined ****)pcVar12;
switchD_02054bb4_caseD_24:
    pppppuVar8 = &local_c8;
switchD_02054bb4_caseD_fa:
    alloc::fmt::format::format_inner(pcVar10,pppppuVar7,pppppuVar8);
switchD_02054bb4_caseD_d4:
  }
switchD_02054bb4_caseD_35:
  pcVar10 = (char *)&local_c8;
switchD_02054bb4_caseD_89:
  pppppuVar7 = &local_158;
switchD_02054bb4_caseD_19:
  jni::wrapper::jnienv::JNIEnv::new_string(pcVar10,pppppuVar7,&local_140);
switchD_02054bb4_caseD_38:
  pcVar10 = (char *)((ulong)local_c8 & 0xff);
switchD_02054bb4_caseD_1d:
  bVar6 = (int)pcVar10 == 0xf;
switchD_02054bb4_caseD_aa:
  pcVar10 = (char *)ppppuStack_c0;
  if (!bVar6) {
switchD_02054bb4_caseD_87:
    pcVar10 = &DAT_00000008;
switchD_02054bb4_caseD_c2:
    param_1[2] = 0;
switchD_02054bb4_caseD_cd:
    *param_1 = 0;
    param_1[1] = pcVar10;
switchD_02054bb4_caseD_be:
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_c8);
switchD_02054bb4_caseD_e7:
    goto LAB_02054f48;
  }
switchD_02054bb4_caseD_15:
  ppppuStack_70 = (undefined ****)&local_128;
  local_78 = '\0';
switchD_02054bb4_caseD_a0:
  local_128 = (undefined ****)pcVar10;
switchD_02054bb4_caseD_3b:
switchD_02054bb4_caseD_1e:
  pcVar10 = (char *)&local_c8;
switchD_02054bb4_caseD_99:
  pppppuVar7 = &local_158;
  pppppuVar8 = &local_148;
switchD_02054bb4_caseD_a6:
switchD_02054bb4_caseD_fc:
  pppppuVar23 = pppppuVar22;
  pppppuVar25 = pppppuVar24;
switchD_02054bb4_caseD_fb:
  pppppuVar7 = (undefined *****)
               jni::wrapper::jnienv::JNIEnv::call_method(pcVar10,pppppuVar7,pppppuVar8);
  uVar9 = (uint)(byte)local_c8;
  bVar4 = SBORROW4(uVar9,0xf);
  bVar5 = (int)(uVar9 - 0xf) < 0;
  bVar6 = uVar9 == 0xf;
  pppppuVar19 = (undefined *****)local_c8;
  pppppuVar21 = (undefined *****)ppppuStack_c0;
  pppppuVar22 = (undefined *****)local_b8;
  pppppuVar24 = (undefined *****)ppppuStack_b0;
  if (!bVar6) {
switchD_02054bb4_caseD_79:
    pcVar12 = (code *)CONCAT71(uStack_97,local_98);
switchD_02054bb4_caseD_ad:
    local_100 = (undefined ****)pppppuVar19;
    ppppuStack_f8 = (undefined ****)pppppuVar21;
    ppppuStack_f0 = (undefined ****)pppppuVar22;
    local_e8 = (undefined ****)pppppuVar24;
switchD_02054bb4_caseD_22:
    pppppuVar19 = (undefined *****)local_a8;
    pppppuVar21 = (undefined *****)ppppuStack_a0;
switchD_02054d44_caseD_2054d7c:
    pcVar10 = (char *)((ulong)local_100 & 0xff);
switchD_02054bb4_caseD_ab:
    local_d0 = (undefined ****)pcVar12;
switchD_02054bb4_caseD_9e:
    local_e0 = (undefined ****)pppppuVar19;
    ppppuStack_d8 = (undefined ****)pppppuVar21;
switchD_02054bb4_caseD_bd:
    bVar6 = (int)pcVar10 == 0xf;
switchD_02054bb4_caseD_b6:
    if (!bVar6) goto LAB_02055040;
switchD_02054bb4_caseD_a9:
    pppppuVar11 = (undefined *****)ppppuStack_f8;
    goto switchD_02054bb4_caseD_e9;
  }
  pppppuVar13 = (undefined *****)((ulong)ppppuStack_c0 & 0xff);
  pppppuVar8 = extraout_x1_00;
  pbVar14 = (byte *)"hw_disconnect";
  pppppuVar19 = extraout_d0_00;
  pppppuVar21 = extraout_var_00;
switchD_02054bb4_caseD_1b:
  pbVar14 = pbVar14 + 0xc37;
switchD_02054bb4_caseD_f7:
  lVar15 = 0x2054d48;
switchD_02054bb4_caseD_cb:
  lVar15 = lVar15 + (ulong)pbVar14[(long)pppppuVar13] * 4;
  pppppuVar22 = pppppuVar23;
  pppppuVar24 = pppppuVar25;
switchD_02054bb4_caseD_a8:
  pcVar10 = anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535;
  pcVar12 = (code *)&DAT_00000004;
  pppppuVar11 = (undefined *****)pcVar10;
  switch(lVar15) {
  case 0x2054d48:
switchD_02054bb4_caseD_b8:
    pppppuVar11 = (undefined *****)local_b8;
  case 0x2054d4c:
switchD_02054bb4_caseD_a7:
switchD_02054bb4_caseD_e9:
    pcVar10 = (char *)&local_c8;
    local_120 = (undefined ****)pppppuVar11;
switchD_02054d44_caseD_2054d9c:
    jni::wrapper::jnienv::JNIEnv::get_array_length(pcVar10,&local_158,&local_120);
    if ((byte)local_c8 != '\x0f') {
      param_1[2] = 0;
      *param_1 = 0;
      param_1[1] = 8;
                    /* try { // try from 02054fa0 to 02054fa7 has its CatchHandler @ 020550b8 */
      core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_c8);
      goto LAB_02054f48;
    }
switchD_02054bb4_caseD_98:
    unaff_x23 = (undefined *****)((ulong)local_c8 >> 0x20);
    pcVar10 = (char *)&local_c8;
switchD_02054bb4_caseD_75:
    pppppuVar8 = (undefined *****)0x0;
switchD_02054bb4_caseD_4d:
    pppppuVar7 = (undefined *****)(long)(int)unaff_x23;
switchD_02054bb4_caseD_9c:
    alloc::raw_vec::RawVecInner<A>::try_allocate_in(pcVar10,pppppuVar7,pppppuVar8);
    pppppuVar17 = (undefined *****)ppppuStack_c0;
    if ((undefined *****)local_c8 == (undefined *****)0x1) {
switchD_02054d44_caseD_2055068:
      unaff_x23 = (undefined *****)local_b8;
LAB_0205506c:
                    /* WARNING: Subroutine does not return */
      alloc::raw_vec::handle_error(pppppuVar17,unaff_x23);
    }
    bVar4 = SBORROW4((int)unaff_x23,1);
    bVar5 = (int)unaff_x23 + -1 < 0;
    pcVar10 = (char *)local_b8;
switchD_02054bb4_caseD_a4:
    local_108 = (undefined ****)0x0;
switchD_02054d44_caseD_2054de8:
    pppppuVar19 = pppppuVar17;
    pppppuVar21 = (undefined *****)pcVar10;
    local_118 = (undefined ****)pppppuVar17;
    ppppuStack_110 = (undefined ****)pcVar10;
    if (bVar5 == bVar4) {
      pppppuVar17 = (undefined *****)0x0;
      unaff_x24 = &local_c8;
switchD_02054bb4_caseD_53:
      unaff_x25 = 0x18;
switchD_02054d44_caseD_2054dfc:
switchD_02054d44_caseD_2054e14:
      do {
        pcVar10 = (char *)&local_100;
        pppppuVar7 = &local_158;
        pppppuVar8 = &local_120;
switchD_02054bb4_caseD_8f:
switchD_02054d44_caseD_2054e24:
        jni::wrapper::jnienv::JNIEnv::get_object_array_element(pcVar10,pppppuVar7,pppppuVar8);
switchD_02054bb4_caseD_7b:
        bVar6 = (char)local_100 == '\x0f';
switchD_02054bb4_caseD_a1:
        pcVar10 = (char *)ppppuStack_f8;
        if (bVar6) {
switchD_02054bb4_caseD_e:
          local_48 = (undefined ****)pcVar10;
switchD_02054d44_caseD_2054e3c:
                    /* try { // try from 02054e3c to 02054e4b has its CatchHandler @ 0205509c */
          pcVar10 = (char *)&local_c8;
switchD_02054d44_caseD_2054e40:
          pppppuVar7 = &local_158;
switchD_02054d44_caseD_2054e44:
          pppppuVar8 = &local_48;
switchD_02054bb4_caseD_13:
          jni::wrapper::jnienv::JNIEnv::get_string(pcVar10,pppppuVar7,pppppuVar8);
switchD_02054d44_caseD_2054e4c:
          bVar6 = (byte)local_c8 == '\x0f';
switchD_02054bb4_caseD_c:
          if (bVar6) {
switchD_02054d44_caseD_2054e58:
            pppppuVar21 = (undefined *****)unaff_x24[2];
            pppppuVar19 = (undefined *****)unaff_x24[1];
switchD_02054d44_caseD_2054e5c:
            pcVar10 = (char *)unaff_x24[3];
switchD_02054bb4_caseD_d:
            pppppuVar11 = (undefined *****)pcVar10;
            local_90 = (undefined ****)pppppuVar19;
            ppppuStack_88 = (undefined ****)pppppuVar21;
switchD_02054d44_caseD_2054e64:
                    /* try { // try from 02054e68 to 02054e73 has its CatchHandler @ 02055098 */
            pcVar10 = &local_78;
            pppppuVar7 = &local_90;
            local_80 = (undefined ****)pppppuVar11;
switchD_02054bb4_caseD_11:
            jni::wrapper::strings::java_str::
            _<impl_core::convert::From<jni::wrapper::strings::java_str::JavaStr>for_alloc::string::String>
            ::from(pcVar10,pppppuVar7);
            bVar6 = local_108 == local_118;
            unaff_x26 = (undefined *****)local_108;
switchD_02054bb4_caseD_f:
            if (bVar6) {
switchD_02054d44_caseD_2054e84:
                    /* try { // try from 02054e84 to 02054e8b has its CatchHandler @ 0205507c */
              pppppuVar7 = &local_118;
switchD_02054d44_caseD_2054e88:
              <alloc::raw_vec::[3]::alloc::raw_vec::RawVec<std::ffi::os_str::OsString>>::grow_one
                        (pppppuVar7);
            }
switchD_02054bb4_caseD_10:
            pcVar10 = (char *)ppppuStack_110;
switchD_02054bb4_caseD_7f:
            pppppuVar19 = (undefined *****)CONCAT71(uStack_77,local_78);
            pppppuVar21 = (undefined *****)ppppuStack_70;
switchD_02054d44_caseD_2054e94:
            pppppuVar13 = (undefined *****)((long)unaff_x26 + 1);
switchD_02054bb4_caseD_b:
            pcVar10 = (char *)((long)pcVar10 + (long)unaff_x26 * unaff_x25);
switchD_02054d44_caseD_2054e9c:
            iVar16 = (int)pppppuVar17;
            *(undefined ******)((long)pcVar10 + 8) = pppppuVar21;
            *(undefined ******)pcVar10 = pppppuVar19;
            *(undefined ****)((long)pcVar10 + 0x10) = local_68;
            local_108 = (undefined ****)pppppuVar13;
          }
          else {
                    /* try { // try from 02054eb0 to 02054eb7 has its CatchHandler @ 0205509c */
            core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_c8);
switchD_02054d44_caseD_2054eb8:
            iVar16 = (int)pppppuVar17;
          }
        }
        else {
switchD_02054d44_caseD_2054e00:
                    /* try { // try from 02054e00 to 02054e27 has its CatchHandler @ 020550a0 */
          pppppuVar7 = &local_100;
switchD_02054d44_caseD_2054e04:
          iVar16 = (int)pppppuVar17;
          core::ptr::drop_in_place<jni::wrapper::errors::Error>(pppppuVar7);
        }
        pppppuVar17 = (undefined *****)(ulong)(iVar16 + 1);
switchD_02054d44_caseD_2054e0c:
        pppppuVar19 = (undefined *****)local_118;
        pppppuVar21 = (undefined *****)ppppuStack_110;
      } while ((int)unaff_x23 != (int)pppppuVar17);
    }
switchD_02054d44_caseD_2054fb0:
    param_1[1] = pppppuVar21;
    *param_1 = pppppuVar19;
    pcVar10 = (char *)local_108;
switchD_02054d44_caseD_2054fb8:
    param_1[2] = pcVar10;
                    /* try { // try from 02054fbc to 02054fc3 has its CatchHandler @ 020550b0 */
    pppppuVar7 = &local_158;
switchD_02054d44_caseD_2054fc0:
    pppppuVar7 = (undefined *****)
                 _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop
                           (pppppuVar7);
    goto LAB_02054f50;
  case 0x2054d50:
    goto switchD_02054bb4_caseD_87;
  case 0x2054d54:
    goto switchD_02054bb4_caseD_c2;
  case 0x2054d58:
    goto switchD_02054bb4_caseD_cd;
  case 0x2054d5c:
    goto switchD_02054bb4_caseD_be;
  case 0x2054d64:
    goto switchD_02054bb4_caseD_e7;
  case 0x2054d74:
    goto switchD_02054bb4_caseD_ad;
  case 0x2054d7c:
    goto switchD_02054d44_caseD_2054d7c;
  case 0x2054d80:
    goto switchD_02054bb4_caseD_ab;
  case 0x2054d84:
    goto switchD_02054bb4_caseD_9e;
  case 0x2054d9c:
    goto switchD_02054d44_caseD_2054d9c;
  case 0x2054db4:
    goto switchD_02054bb4_caseD_98;
  case 0x2054dbc:
    goto switchD_02054bb4_caseD_75;
  case 0x2054de4:
    goto switchD_02054bb4_caseD_a4;
  case 0x2054de8:
    goto switchD_02054d44_caseD_2054de8;
  case 0x2054df8:
    goto switchD_02054bb4_caseD_53;
  case 0x2054dfc:
    goto switchD_02054d44_caseD_2054dfc;
  case 0x2054e00:
    goto switchD_02054d44_caseD_2054e00;
  case 0x2054e04:
    goto switchD_02054d44_caseD_2054e04;
  case 0x2054e0c:
    goto switchD_02054d44_caseD_2054e0c;
  case 0x2054e14:
    goto switchD_02054d44_caseD_2054e14;
  case 0x2054e24:
    goto switchD_02054d44_caseD_2054e24;
  case 0x2054e30:
    goto switchD_02054bb4_caseD_a1;
  case 0x2054e38:
    goto switchD_02054bb4_caseD_e;
  case 0x2054e3c:
    goto switchD_02054d44_caseD_2054e3c;
  case 0x2054e40:
    goto switchD_02054d44_caseD_2054e40;
  case 0x2054e44:
    goto switchD_02054d44_caseD_2054e44;
  case 0x2054e48:
    goto switchD_02054bb4_caseD_13;
  case 0x2054e4c:
    goto switchD_02054d44_caseD_2054e4c;
  case 0x2054e54:
    goto switchD_02054bb4_caseD_c;
  case 0x2054e58:
    goto switchD_02054d44_caseD_2054e58;
  case 0x2054e5c:
    goto switchD_02054d44_caseD_2054e5c;
  case 0x2054e64:
    goto switchD_02054d44_caseD_2054e64;
  case 0x2054e70:
    goto switchD_02054bb4_caseD_11;
  case 0x2054e80:
    goto switchD_02054bb4_caseD_f;
  case 0x2054e84:
    goto switchD_02054d44_caseD_2054e84;
  case 0x2054e88:
    goto switchD_02054d44_caseD_2054e88;
  case 0x2054e90:
    goto switchD_02054bb4_caseD_7f;
  case 0x2054e94:
    goto switchD_02054d44_caseD_2054e94;
  case 0x2054e9c:
    goto switchD_02054d44_caseD_2054e9c;
  case 0x2054eb8:
    goto switchD_02054d44_caseD_2054eb8;
  case 0x2054ec4:
switchD_02054d44_caseD_2054ec4:
    pcVar12 = (code *)0x3;
switchD_02054bb4_caseD_12:
switchD_02054bb4_caseD_1:
    pppppuVar13 = (undefined *****)&UNK_00e96000;
switchD_02054d44_caseD_2054f20:
    pppppuVar13 = (undefined *****)((long)pppppuVar13 + 0x2af);
switchD_02054d44_caseD_2054f24:
    local_100 = (undefined ****)((ulong)local_100 & 0xffffffffffffff00);
    ppppuStack_f0 = (undefined ****)&DAT_00000006;
    ppppuStack_f8 = (undefined ****)pppppuVar13;
    local_e8 = (undefined ****)pcVar10;
    local_e0 = (undefined ****)pcVar12;
LAB_02054f34:
    param_1[2] = 0;
    *param_1 = 0;
    param_1[1] = 8;
                    /* try { // try from 02054f40 to 02054f47 has its CatchHandler @ 020550b8 */
    pppppuVar7 = &local_100;
switchD_02054d44_caseD_2054f44:
    core::ptr::drop_in_place<jni::wrapper::errors::Error>(pppppuVar7);
    goto LAB_02054f48;
  case 0x2054ecc:
switchD_02054bb4_caseD_9:
    pcVar10 = "void";
switchD_02054d44_caseD_2054ed4:
    goto switchD_02054d44_caseD_2054f18;
  case 0x2054ed4:
    goto switchD_02054d44_caseD_2054ed4;
  case 0x2054ed8:
switchD_02054bb4_caseD_2:
    pcVar10 = "ges;harrlHarseArlrcoXscrratazwnjprodvartzcy;copySscrSubsuHar";
switchD_02054d44_caseD_2054edc:
    pcVar10 = pcVar10 + 0x750;
switchD_02054d44_caseD_2054ee0:
    goto switchD_02054d44_caseD_2054f18;
  case 0x2054edc:
    goto switchD_02054d44_caseD_2054edc;
  case 0x2054ee0:
    goto switchD_02054d44_caseD_2054ee0;
  case 0x2054ee4:
switchD_02054bb4_caseD_3:
    pcVar10 = &UNK_00e96000;
  case 0x2054ee8:
    pcVar10 = pcVar10 + 0x2b5;
switchD_02054d44_caseD_2054eec:
    pcVar12 = (code *)&DAT_00000005;
switchD_02054bb4_caseD_47:
    goto switchD_02054bb4_caseD_1;
  case 0x2054eec:
    goto switchD_02054d44_caseD_2054eec;
  case 0x2054ef4:
switchD_02054bb4_caseD_7:
    pcVar10 = &DAT_00e962bd;
    pcVar12 = (code *)&DAT_00000005;
switchD_02054d44_caseD_2054f00:
    goto switchD_02054bb4_caseD_1;
  case 0x2054f00:
    goto switchD_02054d44_caseD_2054f00;
  case 0x2054f04:
switchD_02054bb4_caseD_5:
    pcVar10 = 
    "ononlineupsilon;LessLessnotinvb;parallellesseqgtLessFullsubrarr;Cayleys;NotLessLImplies;simrarr;nleqslanInvisibldwangle;urcornerMellintrsuccsim;nleftarrangmsdaedesigner\x01"
    ;
switchD_02054d44_caseD_2054f08:
    pcVar10 = pcVar10 + 0xb84;
switchD_02054d44_caseD_2054f18:
    pcVar12 = (code *)&DAT_00000004;
    goto switchD_02054bb4_caseD_1;
  case 0x2054f08:
    goto switchD_02054d44_caseD_2054f08;
  case 0x2054f10:
switchD_02054bb4_caseD_6:
    pcVar10 = 
    "ononlineupsilon;LessLessnotinvb;parallellesseqgtLessFullsubrarr;Cayleys;NotLessLImplies;simrarr;nleqslanInvisibldwangle;urcornerMellintrsuccsim;nleftarrangmsdaedesigner\x01"
    ;
switchD_02054d44_caseD_2054f14:
    pcVar10 = pcVar10 + 0xf60;
    goto switchD_02054d44_caseD_2054f18;
  case 0x2054f14:
    goto switchD_02054d44_caseD_2054f14;
  case 0x2054f18:
    goto switchD_02054d44_caseD_2054f18;
  case 0x2054f1c:
    goto switchD_02054bb4_caseD_1;
  case 0x2054f20:
    goto switchD_02054d44_caseD_2054f20;
  case 0x2054f24:
    goto switchD_02054d44_caseD_2054f24;
  case 0x2054f44:
    goto switchD_02054d44_caseD_2054f44;
  case 0x2054f4c:
    goto switchD_02054d44_caseD_2054f4c;
  case 0x2054f54:
    goto switchD_02054d44_caseD_2054f54;
  case 0x2054f5c:
    goto switchD_02054d44_caseD_2054f5c;
  case 0x2054f74:
    goto switchD_02054d44_caseD_2054f74;
  case 0x2054f88:
switchD_02054d44_caseD_2054f88:
    pcVar10 = pcVar10 + 0x2c2;
    pcVar12 = (code *)&DAT_00000006;
    goto switchD_02054bb4_caseD_1;
  case 0x2054fb0:
    goto switchD_02054d44_caseD_2054fb0;
  case 0x2054fb8:
    goto switchD_02054d44_caseD_2054fb8;
  case 0x2054fc0:
    goto switchD_02054d44_caseD_2054fc0;
  case 0x2054fc8:
    pcVar10 = &DAT_00e962ba;
    pcVar12 = (code *)0x3;
    break;
  case 0x2054fd8:
    pcVar10 = "void";
    goto LAB_02055024;
  case 0x2054fe4:
    pcVar10 = "char0006lnsiogonggg;Afr;Topfvcy;CHcyltimspadnappnsupdeltwopfthinlthr";
    goto LAB_02055024;
  case 0x2054ff0:
    pcVar10 = &DAT_00e962b5;
    pcVar12 = (code *)&DAT_00000005;
    break;
  case 0x2055000:
    pcVar10 = &DAT_00e962bd;
    pcVar12 = (code *)&DAT_00000005;
    break;
  case 0x2055010:
    pcVar10 = 
    "long0052parafflitelrescrnsmiohbadarrnvgedstrrArrZscrvBarominomidRcartfr;nlsiascrandvdigaocy;dfisxveeltccZeronLtvbulljfr;elinyacubscrniv;ColonotiHumpvarechi;rsqbljcyddotVertsimdutriffilltdotshcnlefhour"
    ;
    goto LAB_02055024;
  case 0x205501c:
    pcVar10 = 
    "ononlineupsilon;LessLessnotinvb;parallellesseqgtLessFullsubrarr;Cayleys;NotLessLImplies;simrarr;nleqslanInvisibldwangle;urcornerMellintrsuccsim;nleftarrangmsdaedesigner\x01"
    ;
  case 0x2055020:
    pcVar10 = pcVar10 + 0xf60;
LAB_02055024:
    pcVar12 = (code *)&DAT_00000004;
    break;
  case 0x2055058:
    pcVar10 = &DAT_00e962c2;
    pcVar12 = (code *)&DAT_00000006;
    break;
  case 0x2055068:
    goto switchD_02054d44_caseD_2055068;
  case 0x2055080:
    if (pppppuVar8 != (undefined *****)0x0) {
      __rustc::__rust_dealloc(ppppuStack_70,pppppuVar8,1);
    }
    goto LAB_020550a4;
  case 0x20550a0:
LAB_020550a4:
    core::ptr::drop_in_place<alloc::vec::Vec<alloc::string::String>>(&local_118);
                    /* try { // try from 020550bc to 020550c3 has its CatchHandler @ 020550e0 */
    _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(&local_158);
    if ((undefined *****)ppppuVar2 != (undefined *****)0x0) {
      __rustc::__rust_dealloc(ppppuVar3,ppppuVar2,1);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(pppppuVar7);
  case 0x20550fc:
    local_170 = (undefined ****)pppppuVar7;
    local_168 = (undefined ****)pppppuVar8;
    tao::platform_impl::platform::ndk_glue::main_android_context();
    ppppuVar2 = local_90;
    lVar15 = CONCAT71(uStack_97,local_98);
    if (lVar15 != -0x8000000000000000) {
      if ((undefined *****)local_80 == (undefined *****)0x0) {
        local_98 = '\a';
        local_90 = (undefined ****)&DAT_00e96133;
        ppppuStack_88 = (undefined ****)&DAT_00000015;
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
      }
      else {
        uVar1 = CONCAT71(uStack_77,local_78);
        local_148 = local_80;
        jni::wrapper::java_vm::vm::JavaVM::attach_current_thread(&local_98,&local_148);
        if (local_98 == '\x0f') {
          local_140 = local_90;
          ppppuStack_138 = (undefined ****)CONCAT71(ppppuStack_138._1_7_,ppppuStack_88._0_1_);
          jni::wrapper::jnienv::JNIEnv::call_method
                    (&local_98,&local_140,uVar1,&DAT_00e963b1,9,&DAT_00e963ba,0x24,8,0);
          uVar9 = (uint)(byte)local_90;
          if (local_98 != '\x0f') {
            uVar9 = 10;
          }
          if (local_98 != '\x0f') {
            core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
          }
                    /* WARNING: Could not recover jumptable at 0x020551c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pppppuVar7 = (undefined *****)
                       (*(code *)(&UNK_020551cc + (ulong)(&BYTE_00e95c41)[uVar9] * 4))
                                 (anon_697f07def0fda0e546140e164f0dc56e_1_llvm_7402936032351396535);
          return pppppuVar7;
        }
        core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_98);
      }
      if (lVar15 != 0) {
        __rustc::__rust_dealloc(ppppuVar2,lVar15,1);
      }
    }
    return (undefined *****)0x0;
  }
  local_100 = (undefined ****)((ulong)local_100 & 0xffffffffffffff00);
  ppppuStack_f8 = (undefined ****)&DAT_00e962af;
  ppppuStack_f0 = (undefined ****)&DAT_00000006;
  local_e8 = (undefined ****)pcVar10;
  local_e0 = (undefined ****)pcVar12;
LAB_02055040:
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 8;
                    /* try { // try from 0205504c to 02055077 has its CatchHandler @ 020550b8 */
  core::ptr::drop_in_place<jni::wrapper::errors::Error>(&local_100);
LAB_02054f48:
                    /* try { // try from 02054f48 to 02054f4f has its CatchHandler @ 020550b0 */
  pppppuVar7 = &local_158;
switchD_02054d44_caseD_2054f4c:
  pppppuVar7 = (undefined *****)
               _<jni::wrapper::java_vm::vm::AttachGuard_as_core::ops::drop::Drop>::drop(pppppuVar7);
LAB_02054f50:
  if ((undefined *****)ppppuVar2 != (undefined *****)0x0) {
switchD_02054d44_caseD_2054f54:
    pppppuVar7 = (undefined *****)ppppuVar3;
    pppppuVar8 = (undefined *****)ppppuVar2;
switchD_02054d44_caseD_2054f5c:
    pppppuVar7 = (undefined *****)__rustc::__rust_dealloc(pppppuVar7,pppppuVar8,1);
  }
switchD_02054bb4_caseD_71:
switchD_02054d44_caseD_2054f74:
  return pppppuVar7;
}


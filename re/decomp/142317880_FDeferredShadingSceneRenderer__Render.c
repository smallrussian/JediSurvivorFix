// 142317880  FDeferredShadingSceneRenderer::Render  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FDeferredShadingSceneRenderer__Render(undefined8 *param_1,longlong param_2)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int *piVar25;
  longlong *plVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  ulonglong uVar31;
  longlong lVar32;
  int iVar33;
  int iVar34;
  undefined8 unaff_RBX;
  longlong lVar35;
  undefined8 unaff_RSI;
  longlong lVar36;
  uint uVar37;
  undefined8 *puVar38;
  uint *puVar39;
  longlong lVar40;
  longlong lVar41;
  bool bVar42;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 uVar43;
  undefined4 unaff_XMM6_Dc;
  undefined4 uVar44;
  undefined4 unaff_XMM6_Dd;
  undefined4 uVar45;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined8 uStackX_8;
  char acStackX_10 [12];
  uint uStackX_1c;
  char acStackX_20 [8];
  undefined8 *puStack_10b8;
  longlong lStack_10a8;
  undefined1 uStack_1088;
  undefined1 uStack_1087;
  undefined1 uStack_1086;
  undefined1 uStack_1085;
  undefined1 uStack_1084;
  undefined1 uStack_1083;
  undefined1 uStack_1082;
  undefined1 uStack_1081;
  undefined1 uStack_1080;
  undefined1 uStack_107f;
  undefined1 uStack_107e;
  undefined1 uStack_107d;
  undefined1 uStack_107c;
  undefined1 uStack_107b;
  undefined1 auStack_107a [2];
  undefined4 uStack_1078;
  undefined1 uStack_1074;
  undefined1 auStack_1073 [3];
  undefined8 *puStack_1070;
  undefined1 uStack_1068;
  undefined1 auStack_1067 [7];
  undefined8 uStack_1060;
  undefined8 uStack_1058;
  longlong lStack_1050;
  longlong lStack_1048;
  uint *puStack_1040;
  undefined1 auStack_1038 [8];
  int iStack_1030;
  uint uStack_102c;
  undefined4 *puStack_1028;
  undefined4 uStack_1020;
  int iStack_101c;
  int iStack_1018;
  undefined4 uStack_1014;
  undefined2 uStack_1008;
  undefined1 uStack_1006;
  undefined1 uStack_1005;
  undefined4 uStack_1004;
  int iStack_1000;
  uint uStack_ffc;
  undefined8 *puStack_ff8;
  ulonglong uStack_ff0;
  undefined8 uStack_fe8;
  undefined8 uStack_fd8;
  longlong lStack_fd0;
  undefined8 uStack_fc8;
  undefined8 uStack_fc0;
  undefined8 *puStack_fb8;
  undefined8 uStack_fb0;
  undefined8 uStack_fa8;
  longlong lStack_fa0;
  undefined8 uStack_f98;
  undefined4 uStack_f90;
  undefined8 uStack_f88;
  undefined8 uStack_f80;
  undefined8 uStack_f78;
  undefined4 uStack_f70;
  undefined8 uStack_f6c;
  undefined4 uStack_f64;
  undefined8 uStack_f60;
  undefined4 uStack_f58;
  undefined8 uStack_f54;
  undefined8 uStack_f4c;
  undefined4 uStack_f44;
  undefined4 uStack_f40;
  undefined8 uStack_f38;
  undefined8 uStack_f30;
  undefined4 uStack_f28;
  longlong *plStack_f20;
  undefined8 uStack_f18;
  undefined8 uStack_f10;
  undefined8 uStack_f08;
  longlong lStack_f00;
  undefined8 uStack_ef8;
  longlong *plStack_ef0;
  undefined2 uStack_ee8;
  char cStack_ee6;
  undefined4 uStack_ee4;
  longlong *plStack_ee0;
  undefined8 uStack_ed8;
  undefined8 uStack_ec8;
  undefined4 uStack_ec0;
  uint *puStack_eb8;
  undefined1 uStack_eb0;
  undefined4 uStack_eac;
  undefined8 uStack_ea8;
  ulonglong uStack_ea0;
  undefined8 *puStack_e98;
  int iStack_e90;
  undefined8 *puStack_e88;
  undefined8 *puStack_e80;
  undefined8 uStack_e78;
  undefined1 *puStack_e70;
  undefined1 *puStack_e68;
  undefined8 *puStack_e60;
  undefined8 *puStack_e58;
  undefined8 *puStack_e50;
  undefined8 *puStack_e48;
  undefined8 uStack_e40;
  longlong *plStack_e38;
  undefined8 uStack_e30;
  undefined4 uStack_e28;
  undefined4 uStack_e24;
  uint uStack_e20;
  int iStack_e1c;
  undefined8 uStack_e18;
  undefined8 uStack_e10;
  undefined8 uStack_e08;
  undefined8 uStack_e00;
  undefined4 uStack_df8;
  undefined4 uStack_df4;
  undefined4 uStack_df0;
  undefined4 uStack_dec;
  undefined8 uStack_de8;
  undefined4 uStack_de0;
  undefined2 uStack_ddc;
  undefined8 uStack_dd8;
  undefined4 uStack_dd0;
  undefined8 uStack_dc8;
  undefined1 uStack_dc0;
  undefined4 uStack_dbc;
  undefined8 uStack_db8;
  undefined8 uStack_db0;
  undefined4 uStack_da8;
  undefined8 uStack_da0;
  undefined1 uStack_d98;
  undefined4 uStack_d94;
  undefined8 uStack_d90;
  undefined8 uStack_d88;
  undefined8 uStack_d80;
  undefined8 uStack_d78;
  undefined8 uStack_d70;
  undefined8 uStack_d68;
  undefined8 uStack_d60;
  undefined8 uStack_d58;
  undefined8 uStack_d50;
  longlong lStack_d48;
  longlong lStack_d40;
  undefined8 *puStack_d38;
  undefined8 *puStack_d30;
  longlong lStack_d28;
  longlong lStack_d18;
  undefined4 uStack_d10;
  undefined4 uStack_d0c;
  longlong lStack_d08;
  undefined4 uStack_d00;
  undefined4 uStack_cfc;
  longlong lStack_cf8;
  undefined4 uStack_cf0;
  undefined4 uStack_cec;
  undefined8 *puStack_ce8;
  undefined8 uStack_ce0;
  longlong lStack_cd8;
  undefined4 uStack_cd0;
  undefined4 uStack_ccc;
  longlong lStack_cc8;
  undefined4 uStack_cc0;
  undefined4 uStack_cbc;
  undefined8 *puStack_cb8;
  undefined8 uStack_cb0;
  longlong lStack_ca8;
  undefined8 uStack_ca0;
  longlong lStack_c98;
  undefined4 uStack_c90;
  undefined4 uStack_c8c;
  longlong lStack_c88;
  undefined4 uStack_c80;
  undefined4 uStack_c7c;
  longlong lStack_c78;
  undefined4 uStack_c70;
  undefined4 uStack_c6c;
  undefined8 *puStack_c68;
  undefined8 uStack_c60;
  undefined8 *puStack_c58;
  undefined8 uStack_c50;
  longlong lStack_c48;
  undefined4 uStack_c40;
  undefined4 uStack_c3c;
  longlong lStack_c38;
  undefined4 uStack_c30;
  undefined4 uStack_c2c;
  undefined8 *puStack_c28;
  undefined8 uStack_c20;
  undefined8 *puStack_c18;
  undefined8 uStack_c10;
  undefined8 *puStack_c08;
  undefined8 uStack_c00;
  undefined8 *puStack_bf8;
  undefined4 uStack_bf0;
  undefined4 uStack_bec;
  undefined8 *puStack_be8;
  undefined8 uStack_be0;
  undefined8 *puStack_bd8;
  undefined4 uStack_bd0;
  undefined4 uStack_bcc;
  undefined8 *puStack_bc8;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  undefined8 *puStack_bb8;
  undefined8 uStack_bb0;
  undefined8 *puStack_ba8;
  undefined8 uStack_ba0;
  longlong lStack_b98;
  undefined4 uStack_b90;
  undefined8 *puStack_b88;
  undefined8 uStack_b80;
  undefined8 *puStack_b78;
  undefined8 uStack_b70;
  longlong lStack_b68;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  longlong lStack_b58;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  undefined8 *puStack_b48;
  char *pcStack_b40;
  char **ppcStack_b38;
  char *pcStack_b30;
  char *pcStack_b28;
  undefined8 *puStack_b20;
  longlong lStack_b18;
  int iStack_b10;
  char *pcStack_b08;
  char cStack_b00;
  undefined8 *puStack_af8;
  longlong lStack_af0;
  longlong *plStack_ae8;
  undefined4 *puStack_ae0;
  longlong lStack_ad8;
  undefined8 uStack_ad0;
  longlong lStack_ac8;
  undefined8 uStack_ac0;
  undefined1 auStack_ab8 [16];
  undefined8 *puStack_aa8;
  undefined8 uStack_aa0;
  undefined4 uStack_a98;
  undefined4 uStack_a94;
  undefined4 uStack_a90;
  undefined4 uStack_a8c;
  longlong lStack_a88;
  undefined8 uStack_a80;
  longlong lStack_a78;
  undefined8 uStack_a70;
  undefined8 *puStack_a68;
  undefined8 uStack_a60;
  undefined1 auStack_a58 [16];
  undefined8 *puStack_a48;
  undefined8 uStack_a40;
  undefined4 uStack_a38;
  undefined4 uStack_a34;
  undefined4 uStack_a30;
  undefined4 uStack_a2c;
  undefined1 auStack_a28 [16];
  undefined8 *puStack_a18;
  undefined8 uStack_a10;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  longlong lStack_9f8;
  undefined8 uStack_9f0;
  undefined8 *puStack_9e8;
  undefined8 uStack_9e0;
  longlong lStack_9d8;
  undefined8 uStack_9d0;
  undefined1 auStack_9c8 [16];
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined8 *puStack_9a8;
  undefined8 uStack_9a0;
  undefined4 uStack_998;
  undefined4 uStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined1 auStack_988 [16];
  longlong lStack_978;
  undefined8 uStack_970;
  longlong lStack_968;
  undefined8 uStack_960;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  longlong lStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined4 uStack_928;
  undefined4 uStack_924;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined8 uStack_918;
  undefined8 uStack_910;
  undefined8 *puStack_908;
  undefined8 uStack_900;
  undefined8 *puStack_8f8;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  longlong alStack_8d8 [2];
  undefined8 *puStack_8c8;
  undefined8 uStack_8c0;
  longlong lStack_8b8;
  undefined8 uStack_8b0;
  longlong lStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  longlong lStack_848;
  undefined8 uStack_840;
  undefined8 *puStack_838;
  undefined8 uStack_830;
  int iStack_818;
  int iStack_814;
  undefined1 auStack_808 [56];
  longlong lStack_7d0;
  longlong *plStack_7c0;
  undefined1 auStack_7b0 [24];
  undefined1 auStack_798 [80];
  undefined8 uStack_748;
  undefined ***pppuStack_740;
  undefined1 auStack_730 [40];
  longlong lStack_708;
  int iStack_700;
  int iStack_6fc;
  undefined1 auStack_6f0 [48];
  undefined1 auStack_6c0 [272];
  undefined1 auStack_5b0 [64];
  undefined1 *puStack_570;
  int iStack_568;
  int iStack_564;
  undefined1 auStack_4c8 [8];
  undefined4 uStack_4c0;
  int iStack_4bc;
  longlong lStack_468;
  longlong lStack_460;
  undefined8 uStack_458;
  undefined1 auStack_450 [16];
  longlong lStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  longlong lStack_420;
  undefined4 uStack_418;
  longlong lStack_410;
  undefined8 uStack_408;
  longlong lStack_400;
  undefined8 uStack_3f8;
  undefined **appuStack_3e8 [19];
  longlong lStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [24];
  undefined1 auStack_328 [616];
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  int iStack_b4;
  ulonglong uStack_68;
  undefined8 uStack_38;
  
  uStack_38 = 0x14231789d;
  lVar15 = FUN_144ba5530();
  cVar9 = DAT_1468679f9;
  lVar15 = -lVar15;
  uStack_68 = DAT_14675c458 ^ (ulonglong)(&stack0xffffffffffffffd0 + lVar15);
  DAT_1468679f9 = 1;
  plVar26 = (longlong *)param_1[1];
  acStackX_20[lVar15 + 6] = cVar9;
  pcVar3 = *(code **)(*plVar26 + 0x28);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423178e1;
  lStack_1048 = param_2;
  puStack_fb8 = param_1;
  (*pcVar3)();
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423178e6;
  uVar8 = FUN_143860d20();
  *(undefined1 *)((longlong)param_1 + 0x1354) = uVar8;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423178f2;
  cVar9 = FUN_142e0b760();
  *(char *)((longlong)param_1 + 0x1355) = cVar9;
  if ((((cVar9 == '\0') || (DAT_1464cbee4 == 0)) || (*(int *)(param_1 + 0x1f) != 1)) ||
     ((lVar36 = param_1[0x1e], *(longlong *)(lVar36 + 0x1f50) == 0 ||
      (*(char *)(lVar36 + 0x14de) != '\0')))) {
    lVar36 = param_1[0x1e];
    bVar42 = false;
    *(undefined1 *)((longlong)param_1 + 0x1356) = 0;
LAB_142317958:
    *(undefined1 *)(param_1 + 0x26b) = 0;
    if (bVar42) goto LAB_142317963;
LAB_14231798a:
    cVar9 = '\0';
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x1356) = 1;
    bVar42 = true;
    if (DAT_14694514c == 0) goto LAB_142317958;
    *(undefined1 *)(param_1 + 0x26b) = 1;
LAB_142317963:
    lVar36 = *(longlong *)(*(longlong *)(lVar36 + 0x1f50) + 0x16b0);
    if (lVar36 != 0) {
      puVar1 = (ulonglong *)(lVar36 + 8);
      LOCK();
      uVar27 = *puVar1;
      if (uVar27 == 0) {
        *puVar1 = 0;
        uVar27 = 0;
      }
      UNLOCK();
      if ((uVar27 >> 0x1a & 1) == 0) goto LAB_14231798a;
    }
    cVar9 = '\x01';
  }
  *(char *)((longlong)param_1 + 0x1357) = cVar9;
  if ((*(int *)(param_1 + 0x1f) == 1) && (*(char *)(param_1[0x1e] + 0x14d0) != '\0')) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x1359) = uVar8;
  if ((cVar9 != '\0') || (DAT_1464cbee4 == 0)) {
    lVar36 = param_1[1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423179d8;
    FUN_14230d480(lVar36 + 0x20a0);
  }
  *(undefined8 *)(&stack0x00001120 + lVar15) = unaff_RBX;
  *(undefined8 *)(&stack0x000010d0 + lVar15) = unaff_RSI;
  if ((*(char *)((longlong)param_1 + 0x1355) == '\0') || (DAT_1464cbee4 == 0)) {
    lVar36 = param_1[0x1e];
    lVar41 = (longlong)*(int *)(param_1 + 0x1f) * 0x9e60 + lVar36;
    for (; lVar36 != lVar41; lVar36 = lVar36 + 0x9e60) {
      lVar35 = *(longlong *)(lVar36 + 0x1f50);
      if (lVar35 != 0) {
        puVar22 = *(undefined8 **)(lVar35 + 0x16c0);
        *(undefined8 *)(lVar35 + 0x16c0) = 0;
        if (puVar22 != (undefined8 *)0x0) {
          LOCK();
          piVar25 = (int *)(puVar22 + 1);
          iVar33 = *piVar25;
          *piVar25 = *piVar25 + -1;
          UNLOCK();
          if (iVar33 == 1) {
            if (*(char *)(puVar22 + 2) == '\0') {
              if (DAT_146a05058 == '\0') {
                *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317a87;
                cVar9 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z();
                if (cVar9 != '\0') goto LAB_142317ad7;
              }
              LOCK();
              bVar42 = *(int *)((longlong)puVar22 + 0xc) == 0;
              if (bVar42) {
                *(int *)((longlong)puVar22 + 0xc) = 1;
              }
              UNLOCK();
              if (bVar42) {
                *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317a9a;
                uVar13 = FUN_141c06020();
                uVar27 = 0;
                if (uVar13 != 0) {
                  uVar27 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar13 >> 0xe) * 8) +
                           (ulonglong)(uVar13 & 0x3fff) * 0x18;
                }
                *(undefined8 **)(uVar27 + 8) = puVar22;
                *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317ad5;
                FUN_140a5aff0(&DAT_146a064c0);
              }
            }
            else {
LAB_142317ad7:
              pcVar3 = *(code **)*puVar22;
              *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317ae2;
              (*pcVar3)(puVar22,1);
            }
          }
        }
        *(undefined8 *)(lVar35 + 0x16c8) = 0;
        *(undefined4 *)(lVar35 + 0x16d0) = 0;
        *(undefined4 *)(lVar35 + 0x16e0) = 0;
        if (*(int *)(lVar35 + 0x16e4) < 0) {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317b0c;
          FUN_140a5c200(lVar35 + 0x16d8,0,0);
        }
      }
      param_1 = puStack_fb8;
      param_2 = lStack_1048;
    }
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317b38;
  FUN_141d14940("RenderOther");
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317b40;
  FUN_142740c40(param_1);
  plVar26 = param_1 + 0x1e;
  *(undefined1 *)(param_1[1] + 0x3478) = 0;
  lVar36 = *plVar26;
  lVar41 = (longlong)*(int *)(param_1 + 0x1f) * 0x9e60 + lVar36;
  for (; lVar36 != lVar41; lVar36 = lVar36 + 0x9e60) {
    if (*(longlong *)(lVar36 + 0x1f50) != 0) {
      *(undefined1 *)(*(longlong *)(lVar36 + 0x1f50) + 0x1ff0) = 0;
    }
  }
  uVar16 = param_1[1];
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317b9c;
  cVar9 = FUN_1427e2170(uVar16,param_1 + 7);
  if (cVar9 == '\0') {
    plVar21 = (longlong *)param_1[1];
    if ((plVar21[0x47b] == 0) || (plVar21[0x604] == 0)) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c19;
      FUN_1427dac10();
    }
    else {
      pcVar3 = *(code **)(*plVar21 + 0x4a8);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317bff;
      uVar17 = (*pcVar3)();
      uVar16 = *(undefined8 *)(param_1[1] + 0x23d8);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c12;
      FUN_1422bf250(uVar17,uVar16);
    }
  }
  else {
    iVar33 = 0;
    lVar36 = 0x23d8;
    do {
      lVar41 = *(longlong *)(lVar36 + (longlong)param_1[1]);
      if (lVar41 != 0) {
        pcVar3 = *(code **)(*(longlong *)param_1[1] + 0x288);
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317bc6;
        uVar16 = (*pcVar3)();
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317bd3;
        FUN_1427d56c0(uVar16,iVar33,lVar41);
      }
      iVar33 = iVar33 + 1;
      lVar36 = lVar36 + 8;
    } while (iVar33 < 2);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c21;
  lVar36 = FUN_1425b1e40(param_2);
  *(longlong *)(&stack0x00000028 + lVar15) = lVar36;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c38;
  FUN_142e0b120(&PTR_PTR_1464dded0,param_2);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c40;
  FUN_1425ba130(lVar36);
  if (((*(uint *)(param_1 + 7) & 0x400) == 0) ||
     (uVar13 = *(uint *)((longlong)param_1 + 0x11b4), acStackX_10[lVar15 + 1] = '\x01',
     (DAT_146a23318 >> ((ulonglong)uVar13 & 0x3f) & 1) == 0)) {
    acStackX_10[lVar15 + 1] = '\0';
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317c73;
  FUN_1427098d0(param_1,param_2);
  if ((*(uint *)((longlong)param_1 + 0x3c) & 0x20000) == 0) goto LAB_14231b8fb;
  iVar33 = *(int *)(param_1 + 0x236);
  *(undefined4 *)(&stack0x000010c0 + lVar15) = unaff_XMM6_Da;
  *(undefined4 *)(&stack0x000010c4 + lVar15) = unaff_XMM6_Db;
  *(undefined4 *)(&stack0x000010c8 + lVar15) = unaff_XMM6_Dc;
  *(undefined4 *)(&stack0x000010cc + lVar15) = unaff_XMM6_Dd;
  *(undefined4 *)(&stack0x000010b0 + lVar15) = unaff_XMM7_Da;
  *(undefined4 *)(&stack0x000010b4 + lVar15) = unaff_XMM7_Db;
  *(undefined4 *)(&stack0x000010b8 + lVar15) = unaff_XMM7_Dc;
  *(undefined4 *)(&stack0x000010bc + lVar15) = unaff_XMM7_Dd;
  if (DAT_1464d0820 == 5) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317cb2;
    FUN_14280c6a0(&PTR_PTR_1464d0730,param_2);
LAB_142317cb8:
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317cca;
    FUN_14280fba0(&PTR_PTR_1464d0730,param_2,iVar33);
  }
  else if (DAT_1464d0820 < iVar33) goto LAB_142317cb8;
  *(undefined1 *)(lVar36 + 0x2f1) = 1;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317cdf;
  FUN_1425abd30(lVar36,param_2,param_1);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317cea;
  FUN_1426e8960(param_1,param_2);
  uVar14 = *(undefined4 *)(param_1 + 0x236);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317cf8;
  cVar9 = FUN_142e0b5b0(uVar14,0);
  acStackX_20[lVar15 + 5] = cVar9;
  if (cVar9 != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317d05;
    uVar16 = FUN_14284eb30();
    uVar14 = *(undefined4 *)(param_1 + 0x236);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317d17;
    FUN_14283e950(uVar16,param_2,uVar14);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317d1c;
    uVar16 = FUN_14284eb30();
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317d24;
    FUN_142841910(uVar16);
  }
  lStack_468 = 0;
  lStack_460 = 0;
  uStack_438 = 0x8000000000;
  uStack_430 = 0xffffffff;
  uStack_1078 = 0x22;
  uStack_458 = 0;
  lStack_440 = 0;
  lStack_420 = 0;
  uStack_418 = 0;
  lStack_410 = 0;
  uStack_408 = 0;
  lStack_400 = 0;
  uStack_3f8 = 0;
  if (*(int *)(param_2 + 0x14) != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317d97;
    thunk_FUN_142d8eff0(&DAT_146a06cf0,param_2);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317dad;
  cVar9 = FUN_14273a5e0(param_1,param_2,uStack_1078,&lStack_468);
  acStackX_10[lVar15 + 3] = cVar9;
  iStack_1030 = 0;
  uStack_102c = 1;
  puStack_1028 = &DAT_1464cd4b0;
  iStack_101c = 0;
  iStack_1018 = 0;
  iVar33 = (int)DAT_1464cd4c8;
  if (iVar33 != 0) {
    puVar39 = &DAT_1464cd4b0;
    if (DAT_1464cd4c0 != (uint *)0x0) {
      puVar39 = DAT_1464cd4c0;
    }
    uVar13 = *puVar39;
    iStack_1030 = 0;
    iStack_1018 = 0;
    while (uVar13 == 0) {
      iStack_1030 = iStack_1030 + 1;
      iStack_1018 = iStack_1018 + 0x20;
      if ((int)((iVar33 + -1 >> 0x1f & 0x1fU) + iVar33 + -1) >> 5 < iStack_1030) goto LAB_142317e5a;
      uVar13 = puVar39[iStack_1030];
    }
    uStack_102c = -uVar13 & uVar13;
    uVar27 = (ulonglong)uStack_102c * 2 | 1;
    lVar36 = 0x3f;
    if (uVar27 != 0) {
      for (; uVar27 >> lVar36 == 0; lVar36 = lVar36 + -1) {
      }
    }
    iStack_e90 = (int)lVar36;
    iStack_101c = iStack_e90 + -1 + iStack_1018;
    if (iVar33 < iStack_101c) {
LAB_142317e5a:
      iStack_101c = iVar33;
    }
  }
  uStack_1020 = 0xffffffff;
  uStack_ff0 = CONCAT44(iStack_101c,0xffffffff);
  uStack_fe8 = CONCAT44(uStack_1014,iStack_1018);
  iStack_814 = iVar33;
  iStack_1000 = iStack_1030;
  uStack_ffc = uStack_102c;
  puStack_ff8 = (undefined8 *)&DAT_1464cd4b0;
  uStack_1008 = 0xd4a0;
  uStack_1006 = 0x4c;
  uStack_1005 = 0x46;
  uStack_1004 = 1;
  iStack_818 = -1 << ((byte)DAT_1464cd4c8 & 0x1f);
  plStack_e38 = (longlong *)&DAT_1464cd4a0;
  uStack_e30 = CONCAT44(uStack_102c,iStack_1030);
  uStack_e28 = 0x464cd4b0;
  uStack_e24 = 1;
  uStack_e20 = 0xffffffff;
  iStack_e1c = iStack_101c;
  uStack_e18 = uStack_fe8;
  while (((lVar36 = lStack_1048, iStack_e1c != iVar33 ||
          ((undefined4 *)CONCAT44(uStack_e24,uStack_e28) != &DAT_1464cd4b0)) ||
         (plStack_e38 != (longlong *)&DAT_1464cd4a0))) {
    plVar21 = *(longlong **)(*plStack_e38 + (longlong)iStack_e1c * 0x10);
    pcVar3 = *(code **)*plVar21;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317f02;
    (*pcVar3)(plVar21);
    uVar27 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar36 = *plVar26;
        pcVar3 = *(code **)(*plVar21 + 8);
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317f27;
        (*pcVar3)(plVar21,(longlong)(int)uVar27 * 0x9e60 + lVar36);
        uVar13 = (int)uVar27 + 1;
        uVar27 = (ulonglong)uVar13;
      } while ((int)uVar13 < *(int *)(param_1 + 0x1f));
    }
    uStack_e20 = uStack_e20 & ~uStack_e30._4_4_;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317f4c;
    FUN_140a52de0(&uStack_e30);
  }
  cVar9 = acStackX_10[lVar15 + 3];
  if (DAT_1469cde74 == 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317f76;
    FUN_14230e6a0(param_1,lStack_1048);
  }
  if (*(int *)(*plVar26 + 0x1f28) != 1) {
    _DAT_146a6b6f4 = 0;
  }
  pcVar3 = *(code **)(*(longlong *)param_1[6] + 0x3e0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317f9a;
  lVar41 = (*pcVar3)();
  if (lVar41 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317faa;
    _guard_check_icall(lVar41,lVar36);
  }
  if ((((*(int *)(param_1 + 0x1f) == 0) || (*(char *)(*plVar26 + 0x14de) == '\0')) ||
      (*(int *)(DAT_146945e28 + 4) != 0)) &&
     ((DAT_1464cbed4 != 0 && (*(int *)(lVar36 + 0x94) != 2)))) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142317fec;
    FUN_141d14940("PostInitViews_FlushDel");
    uVar14 = DAT_146a06b30;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318000;
    FUN_141d155a0("FlushRHIThreadFlushResourcesTotal",DAT_146a06b30);
    if (*(int *)(lVar36 + 0x14) != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318016;
      thunk_FUN_142d8eff0(&DAT_146a06cf0,lVar36);
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231801e;
    FRHICommandListBase__WaitForDispatch(lVar36);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318023;
    FUN_142d91c40();
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231802a;
    FUN_142d91450(0);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318038;
    FUN_141d1b210("FlushRHIThreadFlushResourcesTotal",uVar14);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318044;
    FUN_141d1a9b0("PostInitViews_FlushDel");
  }
  if (*(int *)(DAT_1469e2648 + 4) == 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231805c;
    FUN_1427e2350(param_1,lVar36);
  }
  *(undefined8 **)(param_1[1] + 0x2db8) = param_1 + 2;
  uVar16 = param_1[1];
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318077;
  FUN_1423ac0e0(lVar36,uVar16);
  iVar33 = 0;
  *(undefined8 *)(param_1[1] + 0x2db8) = 0;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231808c;
  FUN_14272acc0(param_1);
  if (acStackX_20[lVar15 + 5] == '\0') {
    lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231809b;
    uVar17 = FUN_14284eb30();
    uVar16 = param_1[1];
    uVar14 = *(undefined4 *)(param_1 + 0x236);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423180b1;
    FUN_142865290(uVar17,lVar36,uVar14,uVar16);
    lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423180c2;
    FUN_1425b73b0(lVar41,&uStack_1060);
    uStack_da0 = uStack_1060;
    uStack_db0 = 0xffffffffffffffff;
    *(undefined8 **)(&stack0x00000040 + lVar15) = &uStack_db0;
    *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
    uStack_938 = *(undefined8 *)(&stack0x00000040 + lVar15);
    uStack_930 = *(undefined8 *)(&stack0x00000048 + lVar15);
    uStack_da8 = 0xffffffff;
    uStack_d98 = 5;
    uStack_d94 = 0;
    uStack_d90 = 0x200;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231812b;
    FUN_140de2110(lVar36);
    uVar16 = uStack_1060;
    puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
    uStack_f88 = 0xffffffffffffffff;
    uStack_f80 = 0xffffffffffffffff;
    puVar22 = puVar28 + 5;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318167;
      FUN_141cf6d30(lVar36 + 0x30);
      puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar28 + 5;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar22;
    *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
    uStack_dd8 = 0xffffffffffffffff;
    uStack_dd0 = 0xffffffff;
    **(undefined8 **)(lVar36 + 8) = puVar28;
    *(undefined8 **)(lVar36 + 8) = puVar28 + 1;
    puVar28[1] = 0;
    *puVar28 = &PTR_LAB_144dd5f68;
    puVar28[2] = uVar16;
    *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
    uStack_dc0 = 5;
    puVar28[3] = uStack_f88;
    puVar28[4] = uStack_f80;
    uStack_dc8 = uStack_1060;
    *(undefined8 **)(&stack0x00000040 + lVar15) = &uStack_dd8;
    uStack_918 = *(undefined8 *)(&stack0x00000040 + lVar15);
    uStack_910 = *(undefined8 *)(&stack0x00000048 + lVar15);
    uStack_dbc = 0x200;
    uStack_db8 = 0x1670;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318219;
    FUN_140de2110(lVar36,&uStack_918);
    uStack_bf0 = 1;
    uStack_e78 = uStack_1060;
    puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
    puStack_bf8 = &uStack_e78;
    uStack_be0 = CONCAT44(uStack_bec,1);
    puVar22 = puVar28 + 1;
    puStack_be8 = puStack_bf8;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231826b;
      FUN_141cf6d30(lVar36 + 0x30,0x10);
      puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar28 + 1;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar22;
    *puVar28 = *puStack_be8;
    puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar22 = puVar29 + 4;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423182b0;
      FUN_141cf6d30(lVar36 + 0x30,0x28);
      puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar29 + 4;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar22;
    *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
    **(undefined8 **)(lVar36 + 8) = puVar29;
    *(undefined8 **)(lVar36 + 8) = puVar29 + 1;
    puVar29[1] = 0;
    *puVar29 = &PTR_LAB_144dee740;
    *(undefined4 *)(puVar29 + 3) = (undefined4)uStack_be0;
    puVar29[2] = puVar28;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423182fa;
    FUN_140d52250(&uStack_1060);
  }
  if (0 < *(int *)(param_1 + 0x1f)) {
    do {
      lVar35 = (longlong)iVar33 * 0x9e60 + *plVar26;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318328;
      FUN_14276aeb0(lVar36,lVar35);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318333;
      _guard_check_icall(lVar36,lVar35);
      iVar33 = iVar33 + 1;
    } while (iVar33 < *(int *)(param_1 + 0x1f));
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        uVar16 = param_1[1];
        lVar35 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231835f;
        FUN_1423ac2f0(lVar36,uVar16,(longlong)iVar33 * 0x9e60 + lVar35);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
  }
  if (cVar9 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318385;
    FUN_142315be0(param_1,lVar36,DAT_1464cbed4 == 0);
  }
  if (DAT_1464cbed4 == 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231839a;
    FUN_141d14940("PostInitViews_FlushDel");
    uVar14 = DAT_146a06b30;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183ae;
    FUN_141d155a0("FlushRHIThreadFlushResourcesTotal",DAT_146a06b30);
    if (DAT_146a06d14 != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183ca;
      thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183d6;
    FRHICommandListBase__WaitForDispatch(&DAT_146a06d00);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183db;
    FUN_142d91c40();
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183e2;
    FUN_142d91450(0);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183f0;
    FUN_141d1b210("FlushRHIThreadFlushResourcesTotal",uVar14);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423183fc;
    FUN_141d1a9b0("PostInitViews_FlushDel");
  }
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231840a;
  cVar10 = FUN_1422b5b70(uVar14);
  if (cVar10 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318415;
    cVar10 = FUN_142e03070(uVar14);
    if (cVar10 != '\0') goto LAB_14231841d;
    cVar10 = '\x01';
  }
  else {
LAB_14231841d:
    cVar10 = '\0';
  }
  lVar35 = *plVar26;
  acStackX_10[lVar15 + 4] = cVar10;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231842b;
  cVar11 = FUN_142306e60(lVar35);
  uVar13 = *(uint *)((longlong)param_1 + 0x3c);
  acStackX_10[lVar15 + 2] = cVar11;
  if (((((char)uVar13 < '\0') && (2 < *(int *)(param_1 + 0x236))) && ((uVar13 >> 8 & 1) != 0)) &&
     ((cVar10 != '\0' && (cVar11 != '\0')))) {
    bVar12 = 1;
  }
  else {
    bVar12 = 0;
  }
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  acStackX_10[lVar15 + 6] = bVar12;
  *(undefined1 *)((longlong)&uStackX_1c + lVar15) = 0;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231846d;
  cVar11 = FUN_142e03070(uVar14);
  if (cVar11 == '\0') {
    if (cVar10 == '\0') {
      uVar27 = (ulonglong)(*(uint *)((longlong)param_1 + 0x3c) >> 7) & 0xffffffffffffff01;
    }
    else {
      uVar27 = (ulonglong)bVar12;
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231848d;
    cVar10 = FUN_14285ef40(param_1);
    if ((cVar10 != '\0') || (bVar12 = 0, *(int *)(param_1 + 4) != 3)) {
      bVar12 = 1;
    }
    *(int *)((longlong)&uStackX_1c + lVar15) =
         (int)CONCAT71((int7)(uVar27 >> 8),(byte)uVar27 | bVar12);
  }
  uVar14 = *(undefined4 *)(param_1 + 0x236);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423184af;
  cVar10 = FUN_142731220(param_1,uVar14);
  acStackX_20[lVar15 + 3] = cVar10 != '\0';
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423184bf;
  iVar33 = FUN_1438aede0(param_1 + 2);
  uVar13 = *(uint *)(&DAT_1464dd0c0 + (longlong)iVar33 * 4);
  if ((((uVar13 < 0x1f) && ((0x41200800U >> (uVar13 & 0x1f) & 1) != 0)) ||
      ((*(uint *)(&DAT_146a0671c + (longlong)(int)uVar13 * 0x14) >> 0x1e & 1) != 0)) ||
     ((*(int *)(param_1 + 0x255) == 0 && (*(char *)((longlong)param_1 + 0x12ac) == '\0')))) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\x01';
  }
  acStackX_20[lVar15 + 1] = cVar10;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318524;
  FUN_140a4f810(DAT_146a6b6c8 + 0xa18);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318530;
  FUN_142df76c0(&DAT_1469460f0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231853c;
  FUN_142df7820(&DAT_146946110);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318548;
  FUN_142dc1690(&DAT_146946160);
  if (cVar9 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318559;
    FUN_142df7820(&DAT_146946120);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318565;
    FUN_142df76c0(&DAT_146946100);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318571;
    FUN_142dc1690(&DAT_146946130);
  }
  iVar33 = *(int *)(DAT_146945498 + 4);
  *(int *)(param_1 + 0x256) = iVar33;
  if (DAT_146a05049 == '\0') {
LAB_1423189cd:
    *(undefined4 *)(param_1 + 0x256) = 0;
  }
  else if ((iVar33 == 2) && (DAT_146a0504a == '\0')) {
    *(undefined4 *)(param_1 + 0x256) = 1;
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423189c5;
    cVar9 = FUN_14273bb90();
    if (cVar9 != '\0') goto LAB_1423189cd;
  }
  puVar19 = (undefined1 *)0x0;
  iVar33 = *(int *)(param_1 + 0x256);
  if ((iVar33 - 1U < 2) && (*(char *)((longlong)param_1 + 0x12ad) != '\0')) {
    uVar16 = *(undefined8 *)(*(longlong *)(lVar41 + 0x68) + 8);
    pcVar3 = *(code **)(*DAT_146a132d8 + 0x398);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423185f6;
    (*pcVar3)(DAT_146a132d8,&puStack_1040,uVar16,0);
    puStack_eb8 = puStack_1040;
    uStack_ec8 = 0xffffffffffffffff;
    uStack_ec0 = 0xffffffff;
    uStack_eb0 = 5;
    uStack_eac = 0;
    uStack_ea8 = 0x1670;
    if (iVar33 == 2) {
      uVar27 = 1;
      if (DAT_146a13300 != 0) {
        uVar27 = DAT_146a13300;
      }
      uVar31 = DAT_146a13300;
      if (DAT_146a13300 < 2) {
        uVar31 = 1;
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231866a;
      puVar18 = (undefined1 *)FUN_141c5f4b0((~(uVar27 - 1) & uVar27) + _DAT_146a132f8,uVar31);
      uStack_bd0 = 1;
      *puVar18 = 9;
      puStack_bd8 = &uStack_ec8;
      uStack_900 = CONCAT44(uStack_bcc,1);
      *(undefined8 ***)(&stack0xfffffffffffffff8 + lVar15) = &puStack_908;
      lVar41 = *DAT_146a132d8;
      *(undefined4 *)(&stack0xfffffffffffffff0 + lVar15) = 0;
      pcVar3 = *(code **)(lVar41 + 0xa8);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423186be;
      puStack_908 = puStack_bd8;
      (*pcVar3)(DAT_146a132d8,puVar18,1,2);
      uVar27 = 1;
      if (DAT_146a13300 != 0) {
        uVar27 = DAT_146a13300;
      }
      uVar31 = DAT_146a13300;
      if (DAT_146a13300 < 2) {
        uVar31 = 1;
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423186eb;
      puVar19 = (undefined1 *)FUN_141c5f4b0((~(uVar27 - 1) & uVar27) + _DAT_146a132f8,uVar31);
      uStack_bc0 = 1;
      *puVar19 = 6;
      puStack_bc8 = &uStack_ec8;
      uStack_8f0 = CONCAT44(uStack_bbc,1);
      *(undefined8 ***)(&stack0xfffffffffffffff8 + lVar15) = &puStack_8f8;
      lVar41 = *DAT_146a132d8;
      *(undefined4 *)(&stack0xfffffffffffffff0 + lVar15) = 0;
      pcVar3 = *(code **)(lVar41 + 0xa8);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231873f;
      puStack_8f8 = puStack_bc8;
      (*pcVar3)(DAT_146a132d8,puVar19,2,1);
      *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
      lVar41 = *(longlong *)(lVar36 + 0x30);
      *(undefined1 ***)(&stack0x00000040 + lVar15) = &puStack_e70;
      puVar28 = (undefined8 *)(lVar41 + 7U & 0xfffffffffffffff8);
      puStack_e70 = puVar18;
      puStack_bb8 = *(undefined8 **)(&stack0x00000040 + lVar15);
      uStack_bb0 = *(undefined8 *)(&stack0x00000048 + lVar15);
      puVar22 = puVar28 + 1;
      if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318787;
        FUN_141cf6d30(lVar36 + 0x30,0x10);
        puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
        puVar22 = puVar28 + 1;
      }
      *(undefined8 **)(lVar36 + 0x30) = puVar22;
      *puVar28 = *puStack_bb8;
      puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar29 + 4;
      if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423187cc;
        FUN_141cf6d30(lVar36 + 0x30,0x28);
        puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
        puVar22 = puVar29 + 4;
      }
      *(undefined8 **)(lVar36 + 0x30) = puVar22;
      *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
      **(undefined8 **)(lVar36 + 8) = puVar29;
      *(undefined8 **)(lVar36 + 8) = puVar29 + 1;
      puVar29[1] = 0;
      *puVar29 = &PTR_LAB_1453e66b0;
      puVar29[2] = puVar28;
      *(undefined4 *)(puVar29 + 3) = (undefined4)uStack_bb0;
      puVar28 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
      puVar22 = puVar28 + 1;
      if (DAT_146a06f10 < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231883a;
        FUN_141cf6d30(&DAT_146a06f08,0x10);
        puVar28 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
        puVar22 = puVar28 + 1;
      }
      DAT_146a06f08 = puVar22;
      *puVar28 = puVar18;
      puVar29 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
      puVar22 = puVar29 + 4;
      if (DAT_146a06f10 < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318884;
        FUN_141cf6d30(&DAT_146a06f08,0x28);
        puVar29 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
        puVar22 = puVar29 + 4;
      }
      _DAT_146a06eec = _DAT_146a06eec + 1;
      lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
      DAT_146a06f08 = puVar22;
      *DAT_146a06ee0 = puVar29;
      DAT_146a06ee0 = puVar29 + 1;
      *DAT_146a06ee0 = 0;
      *puVar29 = &PTR_LAB_1453e66c0;
      *(undefined4 *)(puVar29 + 3) = 1;
      puVar29[2] = puVar28;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423188ed;
      FUN_142315140(param_1,&DAT_146a06ed8,lVar41,puStack_1040);
      puVar28 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
      puVar22 = puVar28 + 1;
      if (DAT_146a06f10 < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231891a;
        FUN_141cf6d30(&DAT_146a06f08,0x10);
        puVar28 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
        puVar22 = puVar28 + 1;
      }
      DAT_146a06f08 = puVar22;
      *puVar28 = puVar19;
      puVar29 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
      puVar22 = puVar29 + 4;
      if (DAT_146a06f10 < puVar22) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318964;
        FUN_141cf6d30(&DAT_146a06f08,0x28);
        puVar29 = (undefined8 *)((longlong)DAT_146a06f08 + 7U & 0xfffffffffffffff8);
        puVar22 = puVar29 + 4;
      }
      _DAT_146a06eec = _DAT_146a06eec + 1;
      DAT_146a06f08 = puVar22;
      *DAT_146a06ee0 = puVar29;
      DAT_146a06ee0 = puVar29 + 1;
      *DAT_146a06ee0 = 0;
      *puVar29 = &PTR_LAB_1453e66b0;
      *(undefined4 *)(puVar29 + 3) = 1;
      puVar29[2] = puVar28;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423189be;
      FUN_142d97830(&DAT_146a06ed8);
    }
    else {
      *(undefined8 **)(&stack0x00000040 + lVar15) = &uStack_ec8;
      *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
      uStack_8e8 = *(undefined8 *)(&stack0x00000040 + lVar15);
      uStack_8e0 = *(undefined8 *)(&stack0x00000048 + lVar15);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a0c;
      FUN_140de2110(lVar36,&uStack_8e8);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a1e;
      FUN_1423153b0(param_1,lVar36,lVar41,puStack_1040);
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a27;
    FUN_140d52250(&puStack_1040);
  }
  lVar35 = param_1[1];
  if (*(char *)(lVar35 + 0x3478) == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318abf;
    FUN_1438651d0(lVar35 + 0x3150,lVar36);
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a39;
    uVar16 = FUN_141c09500();
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a4e;
    FUN_140ba3b50(uVar16,param_1 + 0x241,0xff);
    lVar35 = param_1[1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318a61;
    FUN_143856700(lVar35 + 0x3150,lVar36);
    lVar35 = *plVar26;
    lVar32 = lVar35 + (longlong)*(int *)(param_1 + 0x1f) * 0x9e60;
    for (; lVar35 != lVar32; lVar35 = lVar35 + 0x9e60) {
      lVar40 = *(longlong *)(lVar35 + 0x1f50);
      if (lVar40 != 0) {
        uVar16 = param_1[1];
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318aa2;
        FUN_143856ab0(lVar40 + 0x1eb0,lVar36,uVar16,lVar35);
      }
    }
  }
  lVar35 = *plVar26;
  lVar32 = lVar35 + (longlong)*(int *)(param_1 + 0x1f) * 0x9e60;
  for (; lVar35 != lVar32; lVar35 = lVar35 + 0x9e60) {
    uVar16 = param_1[1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318af2;
    FUN_14264e960(lVar35,param_1,uVar16,lVar36);
    uVar16 = param_1[1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318b04;
    FUN_14264e000(lVar35,param_1,uVar16,lVar36);
    lVar40 = *(longlong *)(lVar35 + 0x1f50);
    if (lVar40 != 0) {
      uVar16 = param_1[1];
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318b26;
      FUN_143865220(lVar40 + 0x1eb0,lVar36,uVar16,lVar35);
    }
  }
  if ((param_1[0x23a] != 0) && (0 < *(int *)(param_1 + 0x1f))) {
    cVar9 = acStackX_20[lVar15 + 6];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318b53;
    FUN_142dabf40(lVar36,cVar9);
    lVar35 = *plVar26;
    if ((*(char *)(lVar35 + 0x14e1) == '\0') &&
       ((*(char *)(lVar35 + 0x14de) == '\0' && (*(char *)(lVar35 + 0x14e0) == '\0')))) {
      uVar16 = 1;
    }
    else {
      uVar16 = 0;
    }
    plVar21 = (longlong *)param_1[0x23a];
    pcVar3 = *(code **)(*plVar21 + 0x88);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318b96;
    (*pcVar3)(plVar21,lVar36,lVar35 + 0x2210,uVar16);
    pcVar3 = *(code **)(*(longlong *)param_1[0x23a] + 0x98);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318ba6;
    lVar35 = (*pcVar3)();
    if (lVar35 != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318bb6;
      FUN_1435bc270(lVar35,lVar36);
    }
  }
  if (puVar19 != (undefined1 *)0x0) {
    lVar35 = *(longlong *)(lVar36 + 0x30);
    *(undefined1 ***)(&stack0x00000040 + lVar15) = &puStack_e68;
    puVar28 = (undefined8 *)(lVar35 + 7U & 0xfffffffffffffff8);
    puStack_e68 = puVar19;
    *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
    puStack_ba8 = *(undefined8 **)(&stack0x00000040 + lVar15);
    uStack_ba0 = *(undefined8 *)(&stack0x00000048 + lVar15);
    puVar22 = puVar28 + 1;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318c0c;
      FUN_141cf6d30(lVar36 + 0x30,0x10);
      puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar28 + 1;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar22;
    *puVar28 = *puStack_ba8;
    puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar22 = puVar29 + 4;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318c51;
      FUN_141cf6d30(lVar36 + 0x30,0x28);
      puVar29 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar22 = puVar29 + 4;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar22;
    *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
    **(undefined8 **)(lVar36 + 8) = puVar29;
    *(undefined8 **)(lVar36 + 8) = puVar29 + 1;
    puVar29[1] = 0;
    *puVar29 = &PTR_LAB_1453e66c0;
    *(undefined4 *)(puVar29 + 3) = (undefined4)uStack_ba0;
    puVar29[2] = puVar28;
  }
  plVar21 = (longlong *)0x0;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318ca0;
  FUN_1426fa9f0(param_1,lVar36);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318cab;
  FUN_1426fa5b0(param_1,lVar36);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318cb0;
  lVar35 = FUN_143551b70();
  uVar14 = 0;
  if ((*(int *)(lVar35 + 0x60) != 0) && (*(longlong **)(lVar35 + 0x58) != (longlong *)0x0)) {
    pcVar3 = *(code **)(**(longlong **)(lVar35 + 0x58) + 0x30);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318cc8;
    cVar9 = (*pcVar3)();
    if ((cVar9 != '\0') && (iVar33 = 0, 0 < *(int *)(param_1 + 0x1f))) {
      do {
        lVar32 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318cfb;
        FUN_142745fa0(lVar35,(longlong)iVar33 * 0x9e60 + lVar32,lVar36,lVar41);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318d0b;
  plVar20 = (longlong *)FUN_141c09500();
  pcVar3 = *(code **)(*plVar20 + 0x30);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318d1b;
  (*pcVar3)(plVar20,DAT_1464b4ca0);
  if ((DAT_146a04fff != '\0') && (DAT_146a06d14 != 0)) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318d40;
    thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
  }
  uVar16 = param_1[1];
  pcStack_b08 = acStackX_20 + lVar15;
  cStack_b00 = acStackX_10[lVar15 + 3];
  plStack_ae8 = &lStack_468;
  puStack_ae0 = &uStack_1078;
  acStackX_20[lVar15] = '\0';
  lStack_af0 = lVar36;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318d95;
  puStack_af8 = param_1;
  FUN_1427485b0(lVar36,uVar16,1);
  uStack_f38 = 0;
  uStack_f30 = 0;
  uStack_f18 = 0;
  uStack_f10 = 0;
  uStack_f08 = 0;
  lStack_f00 = 0;
  uStack_ef8 = 0;
  uStack_ee8 = 0;
  cStack_ee6 = '\0';
  uStack_ee4 = 0xffffffff;
  uStack_ed8 = 0;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e19;
  uStack_f28 = uVar14;
  plStack_f20 = plVar21;
  plStack_ef0 = plVar21;
  plStack_ee0 = plVar21;
  FUN_142db92f0(auStack_340,lVar36,auStack_1073,"RDG_Pass");
  uVar43 = *(undefined4 *)(&DAT_1464dd0c0 + (longlong)*(int *)(param_1[1] + 8) * 4);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e39;
  cVar9 = FUN_14239c0e0(4,uVar43);
  if (cVar9 != '\0') {
    lVar41 = *plVar26;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e4c;
    uVar16 = FUN_142393400(auStack_808,lVar41);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e5b;
    FUN_1422ff3a0(&uStack_f38,uVar16);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e67;
    FUN_1422ff0b0(auStack_7b0);
    if (plStack_7c0 != (longlong *)0x0) {
      pcVar3 = *(code **)(*plStack_7c0 + 0x40);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e79;
      (*pcVar3)();
    }
    if (lStack_7d0 != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e8a;
      FUN_141c537c0();
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318e9f;
    FUN_1423a3890(auStack_340,0,&uStack_f38);
  }
  if ((uStack_ee8._1_1_ != '\0') && (0 < *(int *)(param_1 + 0x1f))) {
    if (cStack_ee6 != '\0') {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318ed0;
      FUN_1423a3890(auStack_340,3,&uStack_f38);
      *(longlong ***)(&stack0xfffffffffffffff0 + lVar15) = &plStack_ee0;
      (&stack0x00000030)[lVar15] = 0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318efc;
      FUN_142390b00(auStack_340,plStack_f20,plVar26,&stack0x00000030 + lVar15);
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f11;
    FUN_1423a3890(auStack_340,4,&uStack_f38);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f1d;
  FUN_142dc89c0(auStack_340);
  uStack_b8 = uVar14;
  if (iStack_b4 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f3e;
    FUN_140e241c0(auStack_c0,0,0);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f52;
  FUN_141cfc860(auStack_328,0,0,0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f6c;
  FUN_142db92f0(&uStack_748,lVar36,&uStack_1068,"RDG_Pass");
  if ((*(int *)(DAT_146945f90 + 4) == 0) || (DAT_146a0504a == '\0')) {
    bVar42 = false;
  }
  else {
    uVar16 = param_1[1];
    bVar42 = true;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318f92;
    cVar9 = FUN_14281c120(uVar16,param_1 + 7);
    uVar16 = param_1[1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318fa2;
    cVar10 = FUN_1427e2170(uVar16,param_1 + 7);
    if ((cVar10 != '\0') && (cVar9 == '\0')) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142318fbd;
      FUN_1427d8500(param_1,&uStack_748,1);
    }
  }
  uVar14 = DAT_1464b4ca0;
  pcStack_b40 = acStackX_20 + lVar15 + 1;
  ppcStack_b38 = &pcStack_b08;
  pcStack_b30 = acStackX_20 + lVar15;
  pcStack_b28 = acStackX_10 + lVar15 + 7;
  acStackX_10[lVar15 + 7] = '\0';
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231900b;
  puStack_b48 = param_1;
  uVar16 = FUN_141c09500();
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231901d;
  FUN_140ba3b50(uVar16,param_1 + 0x269,uVar14);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319039;
  FUN_14242e970(param_1,&uStack_748,*(undefined1 *)((longlong)&uStackX_1c + lVar15),param_1 + 0x25e)
  ;
  cVar9 = DAT_146a0504a;
  if (DAT_146a0504a != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319058;
    FUN_14230b0c0(param_1,lVar36,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231905d;
    plVar21 = (longlong *)FUN_141c09500();
    pcVar3 = *(code **)(*plVar21 + 0x30);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231906d;
    (*pcVar3)(plVar21,DAT_1464b4ca0);
    if ((DAT_146a04fff != '\0') && (DAT_146a06d14 != 0)) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319092;
      thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
    }
  }
  if (bVar42) {
    acStackX_10[lVar15 + 7] = acStackX_20[lVar15 + 1];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423190bc;
    puVar22 = (undefined8 *)FUN_140e9d910(0x170,auStack_730,1);
    if (puVar22 == (undefined8 *)0x0) {
      puVar22 = (undefined8 *)0x0;
    }
    else {
      *puVar22 = &PTR_FUN_1453e77e8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423190e5;
      FUN_1422fbb10(puVar22 + 2,auStack_1067,0x50,&puStack_b48);
    }
    iVar33 = iStack_700;
    lVar41 = (longlong)iStack_700;
    iStack_700 = iStack_700 + 1;
    if (iStack_6fc < iStack_700) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319112;
      FUN_140eb8030(&lStack_708,iVar33,1);
    }
    *(undefined8 **)(lStack_708 + lVar41 * 8) = puVar22;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231912d;
    FUN_142314b80(auStack_6f0,puVar22 + 2);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231913d;
    FUN_142dd9900(&uStack_748,puVar22 + 2);
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231914e;
    FUN_142302790(&puStack_b48,lVar36);
  }
  if (cVar9 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319165;
    FUN_14230b0c0(param_1,lVar36,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231916a;
    plVar21 = (longlong *)FUN_141c09500();
    pcVar3 = *(code **)(*plVar21 + 0x30);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231917a;
    (*pcVar3)(plVar21,DAT_1464b4ca0);
    if ((DAT_146a04fff != '\0') && (DAT_146a06d14 != 0)) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231919f;
      thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
    }
  }
  lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
  uVar16 = *(undefined8 *)(lVar41 + 0x264);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423191c7;
  uStack_1058 = FUN_142dd52e0(&uStack_748,lVar41 + 0x68,1,0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423191e2;
  puVar22 = (undefined8 *)FUN_142dd52e0(&uStack_748,lVar41 + 0x68,0,0);
  uVar17 = uStack_1058;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231920b;
  uVar23 = FUN_142dd52e0(&uStack_748,lVar41 + 0x80,0,0);
  uStack_1006 = *(undefined1 *)((longlong)puVar22 + 0x5c);
  uStack_1008 = 0x2c;
  uStack_1004 = 0;
  iStack_1000 = 0;
  uStack_ffc = 0;
  uStack_ff0 = uStack_ff0 & 0xffffffffffffff00;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319248;
  puStack_ff8 = puVar22;
  uStack_e10 = uVar23;
  puStack_1070 = (undefined8 *)FUN_140e9d910(0x48,auStack_730,1,0);
  iVar33 = iStack_700;
  if (puStack_1070 == (undefined8 *)0x0) {
    puStack_1070 = (undefined8 *)0x0;
  }
  else {
    *puStack_1070 = &PTR_FUN_145104cb8;
    uVar24 = puVar22[1];
    *(undefined2 *)((longlong)puStack_1070 + 0x22) = 0xffff;
    puStack_1070[5] = CONCAT44(uStack_1004,CONCAT13(uStack_1005,CONCAT12(uStack_1006,uStack_1008)));
    puStack_1070[6] = CONCAT44(uStack_ffc,iStack_1000);
    puStack_1070[1] = &PTR_FUN_145103a80;
    puStack_1070[2] = uVar24;
    puStack_1070[3] = 0;
    *(undefined1 *)(puStack_1070 + 4) = 1;
    puStack_1070[7] = puStack_ff8;
    puStack_1070[8] = uStack_ff0;
  }
  lVar41 = (longlong)iStack_700;
  iStack_700 = iStack_700 + 1;
  if (iStack_6fc < iStack_700) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423192bf;
    FUN_140eb8030(&lStack_708,iVar33,1);
  }
  *(undefined8 **)(lStack_708 + lVar41 * 8) = puStack_1070;
  puStack_1070 = puStack_1070 + 1;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423192e1;
  FUN_142314bd0(auStack_6c0,puStack_1070);
  uVar14 = *(undefined4 *)(param_1 + 0x236);
  *(undefined4 *)((longlong)&uStackX_1c + lVar15) = 2;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319300;
  uVar24 = FUN_1425b06e0(&uStack_748,uVar14,2);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231930f;
  cVar9 = FUN_14281bff0(param_1);
  uVar14 = *(undefined4 *)(param_1 + 0x236);
  acStackX_20[lVar15 + 4] = cVar9;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231931f;
  uVar8 = FUN_142801ff0(uVar14);
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  (&stack0x00000031)[lVar15] = uVar8;
  lStack_b98 = *plVar26;
  uStack_ea0 = 1L << ((byte)uVar14 & 0x3f) & DAT_146a23328;
  iStack_1000 = *(int *)(param_1 + 0x1f);
  uStack_1008 = (undefined2)lStack_b98;
  uStack_1006 = (undefined1)((ulonglong)lStack_b98 >> 0x10);
  uStack_1005 = (undefined1)((ulonglong)lStack_b98 >> 0x18);
  uStack_1004 = (undefined4)((ulonglong)lStack_b98 >> 0x20);
  uStack_b80 = uStack_1058;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231938d;
  uStack_b90 = iStack_1000;
  puStack_b88 = puVar22;
  FUN_1427268b0(&uStack_748,&uStack_1008);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423193ae;
  FUN_141d2e240(&DAT_145343f5c,DAT_146946080);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423193cf;
  FUN_141d2e240("ShadowOff",DAT_146946080);
  iVar33 = *(int *)(param_1 + 0x268);
  iVar34 = *(int *)(param_1 + 0x260);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319400;
  FUN_141d2e240("ShadowOn",DAT_146946080,(float)iVar33 - (float)iVar34,0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231940a;
  FUN_1425b8de0(*(undefined8 *)(&stack0x00000028 + lVar15));
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319417;
  FUN_1425ab4e0(*(undefined8 *)(&stack0x00000028 + lVar15),lVar36);
  bVar42 = *(int *)(param_1 + 0x255) - 2U < 2;
  if (bVar42) {
    (&stack0xfffffffffffffff8)[lVar15] = acStackX_20[lVar15 + 3];
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar24;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231944e;
    FUN_1426fc5e0(param_1,&uStack_748,puVar22,uVar23);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231945a;
    FUN_142305970(&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231947b;
    puStack_e60 = param_1;
    FUN_1422f3cb0(&uStack_748,&uStack_1088,0x40,&puStack_e60);
  }
  acStackX_10[lVar15 + 8] = bVar42;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231948f;
  FUN_142305970(&uStack_748);
  uVar23 = param_1[1];
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231949c;
  cVar9 = FUN_1427e2170(uVar23,param_1 + 7);
  uVar23 = param_1[1];
  acStackX_10[lVar15 + 5] = cVar9;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423194ad;
  cVar9 = FUN_14281c120(uVar23,param_1 + 7);
  acStackX_10[lVar15 + 3] = cVar9;
  if (cVar9 != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423194c8;
    FUN_142851490(param_1,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423194d7;
    FUN_1428082e0(param_1,&uStack_748);
  }
  cVar10 = '\0';
  if (acStackX_10[lVar15 + 5] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423194f2;
    FUN_1427d8500(param_1,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319501;
    FUN_1427ccda0(param_1,&uStack_748);
    cVar10 = acStackX_10[lVar15 + 5];
  }
  plVar21 = (longlong *)param_1[1];
  if (((plVar21[0x469] == 0) || (*(char *)(plVar21[0x469] + 0xf8) == '\0')) ||
     (*(int *)(param_1 + 0x1f) < 1)) {
    acStackX_20[lVar15 + 2] = '\0';
  }
  else {
    lVar41 = *plVar21;
    lVar35 = *plVar26;
    (&stack0xfffffffffffffff8)[lVar15] = cVar9;
    (&stack0xfffffffffffffff0)[lVar15] = cVar10;
    acStackX_20[lVar15 + 2] = '\x01';
    pcVar3 = *(code **)(lVar41 + 0x150);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231954d;
    (*pcVar3)(plVar21,&uStack_748,param_1,lVar35);
  }
  if (2 < *(int *)(param_1 + 0x236)) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231956d;
    FUN_142426970(param_1);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319579;
    FUN_142305970(&uStack_748);
  }
  iVar33 = *(int *)(DAT_1469455a8 + 4);
  if (iVar33 < 0) {
LAB_142319595:
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423195a7;
    FUN_1427459c0(param_1,&uStack_748,0);
    *(undefined4 *)((longlong)&uStackX_1c + lVar15) = 0x402;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423195c5;
    uVar24 = FUN_1425b06e0(&uStack_748);
  }
  else {
    iVar34 = 1;
    if (iVar33 < 1) {
      iVar34 = iVar33;
    }
    if (iVar34 == 0) goto LAB_142319595;
  }
  if (bVar42) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423195e0;
    FUN_142842770(param_1);
  }
  puStack_10b8 = (undefined8 *)0x0;
  uStack_d88 = 0;
  uStack_d80 = 0;
  uStack_d78 = 0;
  uStack_d70 = 0;
  uStack_d68 = 0;
  uStack_d60 = 0;
  uStack_d58 = 0;
  uStack_d50 = 0;
  if ((uStack_ee8._1_1_ == '\0') || (*(int *)(param_1 + 0x1f) < 1)) {
LAB_142319646:
    cVar9 = '\0';
  }
  else {
    lVar41 = *plVar26;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319634;
    FUN_1438afb60(lVar41);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231963d;
    cVar9 = FUN_14239c0e0(0);
    if (cVar9 == '\0') goto LAB_142319646;
    cVar9 = '\x01';
  }
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  uStack_fd8 = 0;
  uStack_fc0 = 0;
  acStackX_10[lVar15] = cVar9;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319664;
  cVar10 = FUN_1422b5b70(uVar14);
  if (cVar10 != '\0') {
    if (cVar9 != '\0') {
      uVar23 = param_1[1];
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319687;
      FUN_1423f3910(&uStack_748,uVar23,plVar26,&uStack_d88);
      uVar23 = param_1[1];
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = &uStack_d88;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423196ab;
      FUN_1423f36f0(&uStack_748,uVar23,*(undefined8 *)(&stack0x00000028 + lVar15),plVar26);
      puStack_10b8 = &uStack_d88;
    }
    *(undefined8 **)(acStackX_20 + lVar15 + -0x20) = puStack_10b8;
    *(undefined8 **)(&stack0xfffffffffffffff8 + lVar15) = &uStack_fc0;
    *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = &uStack_fd8;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423196e3;
    FUN_1424386e0(param_1,&uStack_748,uVar24,puVar22);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423196ef;
  FUN_1422c46a0(&DAT_1464cb530);
  if (acStackX_10[lVar15 + 1] == '\0') {
    uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319702;
    cVar9 = FUN_1422b5b70(uVar14);
    if (cVar9 != '\0') goto LAB_14231970a;
  }
  else {
LAB_14231970a:
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319716;
    FUN_141d14940("DeferredShadingSceneRenderer_DBuffer");
    if (0 < *(int *)(param_1 + 0x1f)) {
      uVar31 = 0;
      uVar27 = uVar31;
      do {
        lVar36 = *plVar26 + uVar31;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231973e;
        uVar14 = FUN_1422a26a0(lVar36);
        if ((DAT_146a23310 >> ((ulonglong)*(uint *)((longlong)param_1 + 0x11b4) & 0x3f) & 1) == 0) {
LAB_14231977a:
          uVar14 = 0;
        }
        else {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231975d;
          piVar25 = (int *)FUN_142314000(auStack_1038);
          if ((*piVar25 < 3) || (*(longlong *)(lVar36 + 0x9970) == 0)) goto LAB_14231977a;
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319776;
          cVar9 = FUN_1422b5b30(lVar36,uVar14);
          if (cVar9 != '\0') goto LAB_14231977a;
        }
        lVar41 = param_1[1];
        cVar9 = acStackX_10[lVar15 + 1];
        *(undefined4 *)(acStackX_20 + lVar15 + -0x20) = uVar14;
        (&stack0xfffffffffffffff8)[lVar15] = cVar9;
        *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar24;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423197ac;
        FUN_1422bfe10(&DAT_1464cb530,&uStack_748,lVar41 + 0x30,lVar36);
        uVar13 = (int)uVar27 + 1;
        uVar27 = (ulonglong)uVar13;
        uVar31 = uVar31 + 0x9e60;
        lVar36 = lStack_1048;
      } while ((int)uVar13 < *(int *)(param_1 + 0x1f));
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423197db;
    FUN_142305970(&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423197e7;
    FUN_141d1a9b0("DeferredShadingSceneRenderer_DBuffer");
  }
  uVar14 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423197f3;
  cVar9 = FUN_1422b5b70(uVar14);
  lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
  if ((cVar9 != '\0') && (*(char *)(lVar41 + 0x290) != '\0')) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319826;
    uVar23 = FUN_142dd52e0(&uStack_748,lVar41 + 0xf8,1,0);
    *(longlong *)(&stack0xfffffffffffffff8 + lVar15) = lVar41 + 0x238;
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar23;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319845;
    FUN_1422c3a60(param_1,&uStack_748,uVar24,0);
    lVar41 = *(longlong *)(&stack0x00000028 + lVar15);
  }
  if (acStackX_10[lVar15 + 6] != '\0') {
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f) * 3) {
      lVar35 = lVar41 + 0x180;
      if (*(longlong *)(lVar41 + 0x198) != 0) {
        lVar35 = *(longlong *)(lVar41 + 0x198);
      }
      lVar32 = 0;
      do {
        if (*(longlong *)(lVar32 + lVar35) == 0) {
LAB_1423198ae:
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423198bf;
          FUN_1425acbb0(lVar41,lVar36,1);
          break;
        }
        lVar40 = lVar41 + 0x1a8;
        if (*(longlong *)(lVar41 + 0x1c0) != 0) {
          lVar40 = *(longlong *)(lVar41 + 0x1c0);
        }
        if (*(longlong *)(lVar40 + lVar32) == 0) goto LAB_1423198ae;
        iVar33 = iVar33 + 1;
        lVar32 = lVar32 + 8;
      } while (iVar33 < *(int *)(param_1 + 0x1f) * 3);
    }
    if ((DAT_1464cbed0 != 0) && (DAT_146a0504a != '\0')) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423198dc;
      FUN_142804dc0(param_1,lVar36);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x1423198fd;
      puStack_e50 = param_1;
      FUN_1422f3db0(&uStack_748,&uStack_1087,0,&puStack_e50);
    }
  }
  plVar21 = param_1 + 600;
  if (*plVar21 != 0) {
    lVar41 = *(longlong *)(lVar36 + 0x30);
    puVar29 = (undefined8 *)(*plVar21 + 0x20);
    *(undefined8 **)(&stack0x00000040 + lVar15) = puVar29;
    puVar38 = (undefined8 *)(lVar41 + 7U & 0xfffffffffffffff8);
    *(undefined4 *)(&stack0x00000048 + lVar15) = 1;
    puVar28 = puVar38 + 1;
    puStack_b78 = *(undefined8 **)(&stack0x00000040 + lVar15);
    uStack_b70 = *(undefined8 *)(&stack0x00000048 + lVar15);
    if (*(undefined8 **)(lVar36 + 0x38) < puVar28) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319958;
      FUN_141cf6d30(lVar36 + 0x30);
      puVar38 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar28 = puVar38 + 1;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar28;
    *puVar38 = *puStack_b78;
    puVar30 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar28 = puVar30 + 4;
    if (*(undefined8 **)(lVar36 + 0x38) < puVar28) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231999d;
      FUN_141cf6d30(lVar36 + 0x30);
      puVar30 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar28 = puVar30 + 4;
    }
    *(undefined8 **)(lVar36 + 0x30) = puVar28;
    *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
    **(undefined8 **)(lVar36 + 8) = puVar30;
    *(undefined8 **)(lVar36 + 8) = puVar30 + 1;
    puVar30[1] = 0;
    *puVar30 = &PTR_LAB_1453e66c0;
    *(undefined4 *)(puVar30 + 3) = (undefined4)uStack_b70;
    puVar30[2] = puVar38;
    *puVar29 = 0;
    if (plVar21 != alStack_8d8) {
      puVar28 = (undefined8 *)*plVar21;
      *plVar21 = 0;
      if (puVar28 != (undefined8 *)0x0) {
        LOCK();
        piVar25 = (int *)(puVar28 + 1);
        iVar33 = *piVar25;
        *piVar25 = *piVar25 + -1;
        UNLOCK();
        if (iVar33 == 1) {
          if (*(char *)(puVar28 + 2) == '\0') {
            if (DAT_146a05058 == '\0') {
              *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a21;
              cVar9 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z();
              if (cVar9 != '\0') goto LAB_142319a44;
            }
            LOCK();
            bVar42 = *(int *)((longlong)puVar28 + 0xc) == 0;
            if (bVar42) {
              *(int *)((longlong)puVar28 + 0xc) = 1;
            }
            UNLOCK();
            if (bVar42) {
              *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a42;
              FUN_140d443f0(&DAT_146a064c0,puVar28);
            }
          }
          else {
LAB_142319a44:
            pcVar3 = *(code **)*puVar28;
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a51;
            (*pcVar3)(puVar28,1);
          }
        }
      }
    }
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a5e;
  FUN_1425ab980(*(undefined8 *)(&stack0x00000028 + lVar15),lVar36);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a68;
  uVar23 = FUN_1425b3bb0(*(undefined8 *)(&stack0x00000028 + lVar15));
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a80;
  uVar24 = FUN_142dd52e0(&uStack_748,uVar23,1,0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319a98;
  lVar41 = FUN_142dd52e0(&uStack_748,uVar23,0,0);
  *(longlong *)(&stack0x00000040 + lVar15) = lVar41;
  *(undefined8 *)(&stack0x00000048 + lVar15) = uVar24;
  if (*(int *)(DAT_1469e2648 + 4) == 2) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319ad3;
    puStack_e48 = param_1;
    FUN_1422f3fb0(&uStack_748,&uStack_1086,0,&puStack_e48);
  }
  uVar14 = uStack_1078;
  cVar9 = acStackX_10[lVar15 + 7];
  *(undefined8 *)(acStackX_20 + lVar15 + -0x20) = uStack_fd8;
  (&stack0xfffffffffffffff8)[lVar15] = (cVar9 == '\0') + '\x01';
  *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar22;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319b09;
  FUN_1422c0c90(param_1,&uStack_748,uVar14,lVar41);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319b15;
  FUN_142305970(&uStack_748);
  lStack_b68 = *plVar26;
  uStack_b60 = *(undefined4 *)(param_1 + 0x1f);
  uStack_8a0 = CONCAT44(uStack_b5c,uStack_b60);
  uStack_8c0 = uVar17;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319b5e;
  puStack_8c8 = puVar22;
  lStack_8a8 = lStack_b68;
  FUN_1427268b0(&uStack_748,&lStack_8a8,&puStack_8c8);
  lVar35 = param_1[1];
  if (lVar35 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319b73;
    FUN_1426cc490(lVar35 + 0x3798);
  }
  if (*(longlong *)(*(longlong *)(&stack0x00000028 + lVar15) + 0x78) == 0) {
    lStack_1050 = 0;
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319b94;
    lStack_1050 = FUN_142dd52e0(&uStack_748,
                                (longlong *)(*(longlong *)(&stack0x00000028 + lVar15) + 0x78),1,0);
  }
  uVar14 = *(undefined4 *)(param_1 + 0x236);
  uVar13 = *(uint *)((longlong)&uStackX_1c + lVar15) | 0x9f8;
  *(uint *)((longlong)&uStackX_1c + lVar15) = uVar13;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319bbf;
  uVar23 = FUN_1425b06e0(&uStack_748,uVar14,uVar13);
  if (acStackX_20[lVar15 + 2] != '\0') {
    plVar21 = (longlong *)param_1[1];
    lVar35 = *plVar26;
    pcVar3 = *(code **)(*plVar21 + 0x158);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319be4;
    (*pcVar3)(plVar21,&uStack_748,lVar35,lVar41);
  }
  uStack_e40 = *(undefined8 *)(&stack0x00000028 + lVar15);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319c0a;
  FUN_1422f3eb0(&uStack_748,&uStack_1085,0,&uStack_e40);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319c1f;
  _guard_check_icall(param_1,&uStack_748,lVar41,puVar22);
  if (acStackX_10[lVar15 + 8] == '\0') {
    (&stack0xfffffffffffffff8)[lVar15] = acStackX_20[lVar15 + 3];
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar23;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319c4d;
    FUN_1426fc5e0(param_1,&uStack_748,puVar22,uStack_e10);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319c59;
  FUN_142305970(&uStack_748);
  iVar33 = 0;
  if (0 < *(int *)(param_1 + 0x1f)) {
    do {
      lVar35 = param_1[1];
      lVar32 = *plVar26;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319c9b;
      FUN_142693b50(&DAT_1469c04e0,&uStack_748,lVar35 + 0x3798,(longlong)iVar33 * 0x9e60 + lVar32);
      iVar33 = iVar33 + 1;
    } while (iVar33 < *(int *)(param_1 + 0x1f));
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319cb2;
  FUN_142305970(&uStack_748);
  uVar14 = *(undefined4 *)(&stack0x00000040 + lVar15);
  uVar43 = *(undefined4 *)(&stack0x00000044 + lVar15);
  uVar44 = *(undefined4 *)(&stack0x00000048 + lVar15);
  uVar45 = *(undefined4 *)(&stack0x0000004c + lVar15);
  if (acStackX_10[lVar15 + 4] == '\0') {
    lStack_b58 = *plVar26;
    uStack_b50 = *(undefined4 *)(param_1 + 0x1f);
    uStack_840 = CONCAT44(uStack_b4c,uStack_b50);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d03;
    uStack_858 = uVar14;
    uStack_854 = uVar43;
    uStack_850 = uVar44;
    uStack_84c = uVar45;
    lStack_848 = lStack_b58;
    FUN_142726550(&uStack_748,&lStack_848,&uStack_858);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d12;
  FUN_1426ff8c0(param_1,&uStack_748);
  if (acStackX_10[lVar15 + 8] == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d3a;
    puStack_e58 = param_1;
    FUN_1422f3cb0(&uStack_748,&uStack_1084,0x40,&puStack_e58);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d49;
    FUN_142842770(param_1,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d55;
    FUN_142305970(&uStack_748);
  }
  iVar33 = *(int *)(DAT_1469455a8 + 4);
  if (-1 < iVar33) {
    iVar34 = 1;
    if (iVar33 < 1) {
      iVar34 = iVar33;
    }
    if (iVar34 == 1) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d7f;
      FUN_141d14940("CustomDepthPass");
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319d91;
      FUN_1427459c0(param_1,&uStack_748,1);
      uVar2 = *(undefined4 *)(param_1 + 0x236);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319dae;
      uVar23 = FUN_1425b06e0(&uStack_748,uVar2,*(uint *)((longlong)&uStackX_1c + lVar15) | 0x400);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319dbd;
      FUN_141d1a9b0("CustomDepthPass");
    }
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319dc2;
  cVar9 = FUN_142e03040();
  uVar24 = uStack_1058;
  if ((cVar9 == '\0') ||
     (cVar9 = *(char *)((longlong)param_1 + 0x1354), acStackX_10[lVar15 + 1] = '\x01', cVar9 == '\0'
     )) {
    acStackX_10[lVar15 + 1] = '\0';
  }
  lStack_fd0 = 0;
  uStack_fc8 = 0;
  if ((acStackX_20[lVar15 + 4] == '\0') ||
     (((&stack0x00000031)[lVar15] != '\0' && (uStack_ea0 == 0)))) {
    cVar9 = acStackX_10[lVar15];
  }
  else {
    cVar9 = acStackX_10[lVar15];
    acStackX_20[lVar15 + -0x20] = cVar9;
    *(undefined4 *)(&stack0xfffffffffffffff8 + lVar15) = 0;
    *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = 0;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319e23;
    FUN_142815a60(param_1,&uStack_748,uVar24,&lStack_1050);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319e2f;
    FUN_142305970(&uStack_748);
  }
  if (cVar9 != '\0') {
    uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319e47;
    cVar9 = FUN_1422b5b70(uVar2);
    if (cVar9 == '\0') {
      uVar24 = param_1[1];
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319e65;
      FUN_1423f3910(&uStack_748,uVar24,plVar26,&uStack_d88);
      puStack_10b8 = &uStack_d88;
    }
  }
  if (acStackX_10[lVar15 + 1] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319e8c;
    FUN_142324290(param_1,&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319ead;
    puStack_e98 = param_1;
    FUN_1422f40b0(&uStack_748,&uStack_1083,0,&puStack_e98);
    if (acStackX_10[lVar15 + 2] != '\0') {
      uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319ec0;
      cVar9 = FUN_1422b5b70(uVar2);
      if (cVar9 == '\0') {
        *(undefined8 **)(&stack0xfffffffffffffff8 + lVar15) = puStack_10b8;
        *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = &uStack_fc8;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319ee8;
        FUN_142641900(param_1,&uStack_748,lVar41,&lStack_fd0);
      }
    }
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319efb;
  uVar24 = FUN_142308450(param_1,&uStack_748,puStack_1070);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319f0b;
  cVar9 = FUN_1422b5b70(uVar2);
  lVar35 = *(longlong *)(&stack0x00000028 + lVar15);
  if (cVar9 != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319f3c;
    puStack_d30 = param_1;
    lStack_d28 = lVar35;
    FUN_1422f42b0(&uStack_748,&uStack_1082,0,&puStack_d30);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319f48;
  FUN_1422c46a0(&DAT_1464cb530);
  if (2 < *(int *)(param_1 + 0x236)) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319f62;
    FUN_141d14940("AfterBasePass");
    uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319f6e;
    cVar9 = FUN_1422b5b70(uVar2);
    if (cVar9 == '\0') {
      lStack_d18 = *plVar26;
      uStack_d10 = *(undefined4 *)(param_1 + 0x1f);
      uStack_8b0 = CONCAT44(uStack_d0c,uStack_d10);
      uStack_830 = uVar17;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319fb7;
      lStack_8b8 = lStack_d18;
      puStack_838 = puVar22;
      FUN_1427268b0(&uStack_748,&lStack_8b8,&puStack_838);
    }
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar35 = param_1[1];
        *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar23;
        lVar32 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x142319fef;
        FUN_1422bf450(&DAT_1464cb530,&uStack_748,lVar35 + 0x30,(longlong)iVar33 * 0x9e60 + lVar32);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    lVar35 = *(longlong *)(&stack0x00000028 + lVar15);
    plVar21 = *(longlong **)(lVar35 + 0x100);
    *(undefined8 *)(lVar35 + 0x100) = 0;
    if (plVar21 != (longlong *)0x0) {
      pcVar3 = *(code **)(*plVar21 + 0x40);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a01c;
      (*pcVar3)();
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a028;
    FUN_142305970(&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a034;
    FUN_141d1a9b0("AfterBasePass");
  }
  if (acStackX_10[lVar15] != '\0') {
    uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a04b;
    cVar9 = FUN_1422b5b70(uVar2);
    if (cVar9 == '\0') {
      uVar4 = param_1[1];
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = &uStack_d88;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a071;
      FUN_1423f36f0(&uStack_748,uVar4,lVar35,plVar26);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a087;
      FUN_1427390c0(auStack_798,&uStack_748,uVar23);
      iVar33 = 0;
      if (0 < *(int *)(param_1 + 0x1f)) {
        do {
          lVar35 = *plVar26;
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a0b2;
          FUN_14272a2b0(&uStack_748,auStack_798,(longlong)iVar33 * 0x9e60 + lVar35);
          iVar33 = iVar33 + 1;
        } while (iVar33 < *(int *)(param_1 + 0x1f));
      }
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x236);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a0d6;
  puVar28 = (undefined8 *)FUN_1425b06e0(&uStack_748,uVar2,0xfff);
  uVar2 = *(undefined4 *)((longlong)param_1 + 0x11b4);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a0e9;
  cVar9 = FUN_1422b5b70(uVar2);
  if (cVar9 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a0fd;
    FUN_142dbddf0(&uStack_748,puVar22);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a102;
  cVar9 = FUN_143860cf0();
  if (cVar9 == '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a10b;
    cVar9 = FUN_142e03040();
    if (cVar9 != '\0') goto LAB_14231a114;
    cVar9 = '\0';
  }
  else {
LAB_14231a114:
    cVar9 = '\x01';
  }
  acStackX_10[lVar15] = cVar9;
  if (acStackX_10[lVar15 + 6] == '\0') {
    if ((puStack_10b8 == (undefined8 *)0x0) || ((*(byte *)((longlong)param_1 + 0x3c) & 0x80) == 0))
    {
      if ((*(uint *)(param_1 + 4) < 0x24) &&
         ((0xc00840000U >> ((longlong)(int)*(uint *)(param_1 + 4) & 0x3fU) & 1) != 0)) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a80e;
        FUN_142305a70(param_1,&uStack_748);
      }
    }
    else {
      *(undefined8 *)(acStackX_20 + lVar15 + -0x20) = uVar24;
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar15) = uStack_fc0;
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puStack_10b8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a7d2;
      FUN_14243ec40(param_1,&uStack_748,puVar28,param_1 + 0x25e);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a7e4;
      FUN_142437bc0(param_1,&uStack_748,puStack_10b8);
    }
  }
  else {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a141;
    FUN_142db96a0(auStack_ab8,&uStack_748,"RenderLighting");
    if (cVar9 == '\0') {
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puStack_10b8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a1de;
      FUN_142437d50(param_1,&uStack_748,puVar28,lVar41);
    }
    else {
      if ((DAT_146a0504a != '\0') && (*(int *)(DAT_146945fa8 + 4) != 0)) {
        *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = param_1 + 0x25e;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a17d;
        lVar41 = FUN_14243ef70(param_1,&uStack_748,puVar28,lVar41);
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a18f;
      FUN_14284a510(param_1,&uStack_748);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a1a5;
      FUN_142643a10(param_1,&uStack_748,lVar41,uVar24);
      if (param_1[0x281] != 0) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a1be;
        FUN_14264dab0(param_1,&uStack_748);
      }
    }
    lVar35 = *(longlong *)(&stack0x00000028 + lVar15);
    if (*(char *)(lVar35 + 0x290) != '\0') {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a20c;
      uVar23 = FUN_142dd52e0(&uStack_748,lVar35 + 0xf8,1,0);
      *(longlong *)(&stack0xfffffffffffffff8 + lVar15) = lVar35 + 0x238;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = uVar23;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a22b;
      FUN_1422c3a60(param_1,&uStack_748,puVar28,lVar41);
    }
    if (DAT_146945130 != 0) {
      bVar42 = false;
      iVar33 = 0;
      bVar7 = false;
      if (0 < *(int *)(param_1 + 0x1f)) {
        do {
          if (bVar42) {
LAB_14231a25b:
            bVar42 = true;
          }
          else {
            lVar35 = *plVar26;
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a257;
            cVar9 = FUN_142605b10((longlong)iVar33 * 0x9e60 + lVar35);
            bVar42 = false;
            if (cVar9 != '\0') goto LAB_14231a25b;
          }
          iVar33 = iVar33 + 1;
          bVar7 = bVar42;
        } while (iVar33 < *(int *)(param_1 + 0x1f));
      }
      if (((*(uint *)((longlong)param_1 + 0x3c) & 0x1000000) != 0) && (!bVar7)) {
        lVar35 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a27e;
        FUN_1438afb60(lVar35);
        if ((DAT_1464cbeb0 != 0) && ((0 < DAT_1464cbeb4 && (DAT_146a05038 == '\0')))) {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a29e;
          FUN_142d9a0c0();
        }
      }
    }
    if (((DAT_1464cbed0 == 0) || (DAT_146a0504a == '\0')) &&
       (iVar33 = 0, 0 < *(int *)(param_1 + 0x1f))) {
      do {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a2d2;
        FUN_142802ce0(param_1,&uStack_748,iVar33);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    if (acStackX_10[lVar15 + 1] != '\0') {
      lVar35 = *plVar26;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a2fa;
      FUN_1426411c0(param_1,&uStack_748,lVar35,puVar22);
    }
    *(undefined8 **)((longlong)&uStackX_8 + lVar15) = puStack_10b8;
    *(undefined8 **)(acStackX_20 + lVar15 + -0x20) = param_1 + 0x25e;
    *(undefined8 *)(&stack0xfffffffffffffff8 + lVar15) = uVar24;
    *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar22;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a336;
    uVar23 = FUN_14243b010(param_1,&uStack_748,puVar28,lVar41);
    *(undefined8 *)(&stack0x00000040 + lVar15) = uVar23;
    *(undefined8 *)(&stack0x00000048 + lVar15) = uVar23;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a34f;
    FUN_142305970(&uStack_748);
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar41 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a37f;
        FUN_142811ff0(param_1,&uStack_748,(longlong)iVar33 * 0x9e60 + lVar41,iVar33);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a396;
    FUN_142305970(&uStack_748);
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar41 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a3c0;
        FUN_1428061b0(param_1,&uStack_748,(longlong)iVar33 * 0x9e60 + lVar41,iVar33);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a3d7;
    FUN_142305970(&uStack_748);
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar41 = (longlong)iVar33 * 0x9e60 + *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a405;
        cVar9 = FUN_1422b5c00(lVar41);
        if (cVar9 != '\0') {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a437;
          puStack_b20 = param_1;
          lStack_b18 = lVar41;
          iStack_b10 = iVar33;
          FUN_1422f43b0(&uStack_748,&uStack_1081,0x40,&puStack_b20);
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    if (acStackX_10[lVar15] == '\0') {
      uVar4 = *(undefined8 *)(&stack0x00000040 + lVar15);
      uVar6 = *(undefined8 *)(&stack0x00000048 + lVar15);
      *(undefined8 **)((longlong)&uStackX_8 + lVar15) = puStack_10b8;
      *(longlong *)(acStackX_20 + lVar15 + -0x20) = lStack_1050;
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar15) = uVar24;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = 0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a497;
      uStack_898 = uVar4;
      uStack_890 = uVar6;
      FUN_142436cd0(param_1,&uStack_748,puVar28,&uStack_898);
    }
    lStack_d08 = *plVar26;
    uStack_d00 = *(undefined4 *)(param_1 + 0x1f);
    uStack_ad0 = CONCAT44(uStack_cfc,uStack_d00);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a4d3;
    lStack_ad8 = lStack_d08;
    lVar41 = FUN_1425a3930(&uStack_748,puVar28,&lStack_ad8,uVar23);
    *(longlong *)(&stack0x00000040 + lVar15) = lVar41;
    *(longlong *)(&stack0x00000048 + lVar15) = lVar41;
    if (puStack_10b8 != (undefined8 *)0x0) {
      lStack_cf8 = *plVar26;
      uVar23 = param_1[1];
      uStack_cf0 = *(undefined4 *)(param_1 + 0x1f);
      uStack_ac0 = CONCAT44(uStack_cec,uStack_cf0);
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puStack_10b8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a527;
      lStack_ac8 = lStack_cf8;
      FUN_1423a1140(&uStack_748,lVar41,uVar23,&lStack_ac8);
    }
    if (lStack_fd0 != 0) {
      *(undefined8 *)(&stack0xfffffffffffffff8 + lVar15) = uStack_fc8;
      *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lStack_fd0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a553;
      FUN_142630fb0(param_1,&uStack_748,lVar41,uVar16);
    }
    if (acStackX_10[lVar15] != '\0') {
      uStack_df8 = DAT_146a064b8;
      uStack_dec = *(undefined4 *)(lVar41 + 0x4c);
      uStack_df4 = 0;
      uStack_e08 = _DAT_146a064a8;
      uStack_e00 = uRam0000000146a064b0;
      uStack_df0 = 0x10009;
      uStack_de0 = 0x10001;
      uStack_ddc = 0x101;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a5ce;
      uStack_de8 = uVar16;
      lVar32 = FUN_141620130(&uStack_748,&uStack_e08,L"OpaqueSceneColor",0);
      uStack_f70 = DAT_1468b2568;
      uStack_f64 = DAT_1468b2568;
      uStack_f58 = DAT_1468b2568;
      uStack_f54 = 0;
      uStack_f44 = 0;
      uStack_f78 = DAT_1468b2560;
      uStack_f6c = DAT_1468b2560;
      uStack_f60 = DAT_1468b2560;
      uStack_f4c = 1;
      uStack_f40 = 1;
      lVar35 = *plVar26;
      lVar40 = (longlong)*(int *)(param_1 + 0x1f) * 0x9e60 + lVar35;
      if (lVar35 != lVar40) {
        uStack_f78._4_4_ = (int)((ulonglong)DAT_1468b2560 >> 0x20);
        uStack_f78._0_4_ = (int)DAT_1468b2560;
        do {
          iVar33 = *(int *)(lVar35 + 0x1f48);
          if (*(int *)(lVar35 + 0x1f48) <= (int)uStack_f78) {
            iVar33 = (int)uStack_f78;
          }
          uStack_f78._0_4_ = iVar33;
          iVar33 = *(int *)(lVar35 + 0x1f4c);
          if (*(int *)(lVar35 + 0x1f4c) <= uStack_f78._4_4_) {
            iVar33 = uStack_f78._4_4_;
          }
          uStack_f78._4_4_ = iVar33;
          lVar35 = lVar35 + 0x9e60;
        } while (lVar35 != lVar40);
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a69e;
      FUN_1438d4fa0(&uStack_748,lVar41,lVar32,&uStack_f78);
      uVar27 = 0;
      *(undefined4 *)((longlong)&uStackX_1c + lVar15) = 0;
      if (0 < *(int *)(param_1 + 0x1f)) {
        lStack_10a8 = 0;
        do {
          iVar34 = iStack_568;
          iVar33 = (int)uVar27;
          lVar35 = *(longlong *)(lStack_10a8 + 0x1f50 + *plVar26);
          if (lVar35 != 0) {
            puStack_1070 = (undefined8 *)(lVar35 + 0x918);
            *(byte *)(lVar32 + 0x19) = *(byte *)(lVar32 + 0x19) & 0xef | 2;
            lVar35 = (longlong)iStack_568;
            iStack_568 = iStack_568 + 1;
            if (iStack_564 < iStack_568) {
              *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a70f;
              FUN_1416221b0(auStack_5b0,iVar34,CONCAT71((int7)(uVar27 >> 8),1));
              iVar33 = *(int *)((longlong)&uStackX_1c + lVar15);
            }
            puVar19 = auStack_5b0;
            if (puStack_570 != (undefined1 *)0x0) {
              puVar19 = puStack_570;
            }
            *(longlong *)(puVar19 + lVar35 * 0x10) = lVar32;
            *(undefined8 **)((longlong)(puVar19 + lVar35 * 0x10) + 8) = puStack_1070;
            if (*(int *)(lVar32 + 0x20) == 0) {
              *(undefined4 *)(lVar32 + 0x20) = 0x30;
            }
          }
          uVar13 = iVar33 + 1;
          uVar27 = (ulonglong)uVar13;
          lStack_10a8 = lStack_10a8 + 0x9e60;
          *(uint *)((longlong)&uStackX_1c + lVar15) = uVar13;
        } while ((int)uVar13 < *(int *)(param_1 + 0x1f));
      }
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a77f;
    FUN_142305970(&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a78b;
    FUN_142dba110(auStack_ab8);
    uVar14 = *(undefined4 *)(&stack0x00000040 + lVar15);
    uVar43 = *(undefined4 *)(&stack0x00000044 + lVar15);
    uVar44 = *(undefined4 *)(&stack0x00000048 + lVar15);
    uVar45 = *(undefined4 *)(&stack0x0000004c + lVar15);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a81d;
  FUN_14284a510(param_1,&uStack_748);
  if (acStackX_10[lVar15 + 3] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a82d;
    cVar9 = FUN_1428530b0();
    if (cVar9 != '\0') {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a844;
      FUN_142323fa0(param_1,&uStack_748,uStack_1058);
    }
    uStack_aa0 = uVar17;
    puStack_aa8 = puVar22;
    *(undefined8 ***)(acStackX_20 + lVar15 + -0x20) = &puStack_aa8;
    *(undefined4 **)(&stack0xfffffffffffffff8 + lVar15) = &uStack_a98;
    (&stack0xfffffffffffffff0)[lVar15] = 1;
    uStack_ce0 = 0;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a89c;
    puStack_ce8 = puVar28;
    uStack_a98 = uVar14;
    uStack_a94 = uVar43;
    uStack_a90 = uVar44;
    uStack_a8c = uVar45;
    FUN_1428162e0(param_1,&uStack_748,&puStack_ce8,0);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a8ab;
    FUN_142855da0(param_1,&uStack_748);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a8b3;
  cVar9 = FUN_14281bfe0(param_1);
  if (cVar9 == '\0') {
    uVar27 = 0;
  }
  else {
    lStack_cd8 = *plVar26;
    uStack_cd0 = *(undefined4 *)(param_1 + 0x1f);
    uStack_a80 = CONCAT44(uStack_ccc,uStack_cd0);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a8e6;
    lStack_a88 = lStack_cd8;
    uVar27 = FUN_142807cf0(&lStack_a88);
    uVar27 = uVar27 & 0xffffffff;
  }
  if (acStackX_10[lVar15 + 2] == '\0') {
LAB_14231aa21:
    acStackX_10[lVar15 + 4] = '\0';
    uStack_fb0 = 0;
    uStack_fa8 = 0;
    lStack_fa0 = 0;
    uStack_f90 = 0x3f800000;
    uStack_f98 = 0;
  }
  else {
    lStack_cc8 = *plVar26;
    uStack_cc0 = *(undefined4 *)(param_1 + 0x1f);
    uStack_a70 = CONCAT44(uStack_cbc,uStack_cc0);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a926;
    lStack_a78 = lStack_cc8;
    cVar9 = FUN_1427e2130(&lStack_a78);
    if (cVar9 == '\0') goto LAB_14231aa21;
    acStackX_10[lVar15 + 4] = '\x01';
    lStack_fa0 = 0;
    uStack_f98 = 0;
    uStack_fb0 = 0;
    uStack_fa8 = 0;
    uStack_f90 = 0x3f800000;
    if ((uVar27 & 1) != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a97e;
      FUN_142db96a0(auStack_a58,&uStack_748,"RenderTranslucency");
      uStack_a60 = uVar17;
      *(undefined4 *)(&stack0xfffffffffffffff8 + lVar15) = 1;
      *(undefined8 *)(&stack0xfffffffffffffff0 + lVar15) = 0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a9bd;
      puStack_a68 = puVar22;
      uStack_928 = uVar14;
      uStack_924 = uVar43;
      uStack_920 = uVar44;
      uStack_91c = uVar45;
      FUN_1428141d0(param_1,&uStack_748,&uStack_928,&puStack_a68);
      uVar27 = (ulonglong)((uint)uVar27 & 0xfffffffe);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231a9cc;
      FUN_142dba110(auStack_a58);
    }
    puStack_a48 = puVar22;
    uStack_a40 = uVar17;
    *(undefined8 **)(acStackX_20 + lVar15 + -0x20) = &uStack_fb0;
    (&stack0xfffffffffffffff8)[lVar15] = acStackX_10[lVar15 + 3];
    *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar28;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aa13;
    uStack_a38 = uVar14;
    uStack_a34 = uVar43;
    uStack_a30 = uVar44;
    uStack_a2c = uVar45;
    FUN_1427d6010(param_1,&uStack_748,&uStack_a38,&puStack_a48);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aa1f;
    FUN_142305970(&uStack_748);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x236);
  uVar13 = (uint)uVar27;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aa6d;
  lVar35 = FUN_1425b06e0(&uStack_748,uVar2,0xfff);
  lStack_10a8 = 0;
  if ((*(uint *)((longlong)param_1 + 0x3c) & 0x4000) != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aa97;
    lStack_10a8 = FUN_1424a7f70(param_1,&uStack_748,lVar35,uVar16);
  }
  if (acStackX_10[lVar15 + 2] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aaab;
    cVar9 = FUN_1422d3470(param_1 + 2);
    if (cVar9 != '\0') {
      *(longlong *)(&stack0xfffffffffffffff8 + lVar15) = lVar35;
      *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lStack_10a8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aad3;
      FUN_1422c09f0(param_1,&uStack_748,lVar41,puVar22);
    }
  }
  if (acStackX_10[lVar15 + 5] != '\0') {
    *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar22;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aaf8;
    FUN_1427d7300(param_1,&uStack_748,lVar35,lVar41);
  }
  if (acStackX_10[lVar15 + 2] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ab08;
    cVar9 = FUN_142351dc0(param_1 + 2);
    if (cVar9 != '\0') {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ab26;
      FUN_142db96a0(auStack_a28,&uStack_748,"RenderFog");
      *(longlong *)(&stack0xfffffffffffffff8 + lVar15) = lVar35;
      *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lStack_10a8;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ab4a;
      FUN_14234b380(param_1,&uStack_748,lVar41,puVar22);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ab56;
      FUN_142dba110(auStack_a28);
    }
  }
  uStack_cb0 = *(undefined8 *)(&stack0x00000028 + lVar15);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ab83;
  puStack_cb8 = param_1;
  FUN_1422f3bb0(&uStack_748,&uStack_1080,0,&puStack_cb8);
  if (acStackX_10[lVar15 + 3] != '\0') {
    uStack_a10 = uVar17;
    puStack_a18 = puVar22;
    *(undefined8 ***)(acStackX_20 + lVar15 + -0x20) = &puStack_a18;
    *(undefined4 **)(&stack0xfffffffffffffff8 + lVar15) = &uStack_a08;
    (&stack0xfffffffffffffff0)[lVar15] = 0;
    uStack_ca0 = 0;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231abe6;
    lStack_ca8 = lVar35;
    uStack_a08 = uVar14;
    uStack_a04 = uVar43;
    uStack_a00 = uVar44;
    uStack_9fc = uVar45;
    FUN_1428162e0(param_1,&uStack_748,&lStack_ca8,1);
    *(undefined8 **)(&stack0xfffffffffffffff8 + lVar15) = &uStack_fb0;
    (&stack0xfffffffffffffff0)[lVar15] = acStackX_10[lVar15 + 4];
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ac11;
    FUN_142841ae0(param_1,&uStack_748,lVar41,puVar22);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ac16;
  lVar32 = FUN_143551b70();
  lStack_c98 = *plVar26;
  uStack_c90 = *(undefined4 *)(param_1 + 0x1f);
  uStack_9f0 = CONCAT44(uStack_c8c,uStack_c90);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ac58;
  lStack_9f8 = lStack_c98;
  FUN_1427460c0(lVar32,&uStack_748,&lStack_9f8,*(undefined8 *)(&stack0x00000028 + lVar15));
  plVar21 = *(longlong **)(lVar32 + 0x68);
  plVar20 = plVar21 + (longlong)*(int *)(lVar32 + 0x70) * 2;
  for (; plVar21 != plVar20; plVar21 = plVar21 + 2) {
    if (((int)plVar21[1] != 0) && (*plVar21 != 0)) {
      lStack_c88 = *plVar26;
      uStack_c80 = *(undefined4 *)(param_1 + 0x1f);
      uStack_9d0 = CONCAT44(uStack_c7c,uStack_c80);
      uStack_9e0 = uVar17;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231accc;
      puStack_9e8 = puVar22;
      lStack_9d8 = lStack_c88;
      FUN_1427268b0(&uStack_748,&lStack_9d8,&puStack_9e8);
      break;
    }
  }
  pcVar3 = *(code **)(*(longlong *)param_1[1] + 8);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231acd6;
  cVar9 = (*pcVar3)();
  if (((cVar9 == '\0') && (param_1[0x23a] != 0)) && (0 < *(int *)(param_1 + 0x1f))) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad08;
    FUN_142db96a0(auStack_9c8,&uStack_748,"RenderOpaqueFX");
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad29;
    puStack_e88 = param_1;
    FUN_1422f39b0(&uStack_748,&uStack_107f,0x40,&puStack_e88);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad35;
    FUN_142dba110(auStack_9c8);
  }
  if (acStackX_10[lVar15 + 5] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad52;
    _guard_check_icall(param_1,&uStack_748,lVar41,puVar22);
  }
  if (acStackX_10[lVar15 + 6] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad68;
    FUN_14264dbb0(param_1,&uStack_748);
  }
  if (puStack_10b8 != (undefined8 *)0x0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad74;
    cVar9 = FUN_1423f24c0();
    if (cVar9 == '\0') {
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar22;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ad97;
      FUN_14239e590(&uStack_748,plVar26,puStack_10b8,lVar41);
    }
  }
  uStack_878 = 0;
  uStack_870 = 0;
  uStack_888 = param_1[0x259];
  uStack_880 = param_1[0x25a];
  uStack_868 = 0;
  uStack_860 = 0;
  if ((acStackX_10[lVar15 + 2] != '\0') && (uVar13 != 0)) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ade9;
    FUN_142db96a0(auStack_988,&uStack_748,"RenderTranslucency");
    uVar37 = uVar13;
    if ((uVar27 >> 2 & 1) != 0) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ae10;
      uStack_9b8 = uVar14;
      uStack_9b4 = uVar43;
      uStack_9b0 = uVar44;
      uStack_9ac = uVar45;
      FUN_1426424b0(param_1,&uStack_748,&uStack_9b8);
      uVar37 = uVar13 & 0xfffffffb;
    }
    if (uVar13 != 4) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ae2f;
      FUN_14234a540(param_1,&uStack_748,lVar41,puVar22);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ae3b;
      FUN_142305970(&uStack_748);
    }
    *(uint *)(&stack0xfffffffffffffff8 + lVar15) = uVar37;
    *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = &uStack_888;
    uStack_9a0 = uVar17;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ae78;
    puStack_9a8 = puVar22;
    uStack_998 = uVar14;
    uStack_994 = uVar43;
    uStack_990 = uVar44;
    uStack_98c = uVar45;
    FUN_1428141d0(param_1,&uStack_748,&uStack_998,&puStack_9a8);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231ae84;
    FUN_142305970(&uStack_748);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aea5;
    puStack_e80 = param_1;
    FUN_1422f41b0(&uStack_748,&uStack_107e,0x40,&puStack_e80);
    uVar17 = uStack_1058;
    if (acStackX_20[lVar15 + 4] != '\0') {
      bVar42 = lStack_1050 == 0;
      acStackX_20[lVar15 + -0x20] = '\0';
      *(undefined4 *)(&stack0xfffffffffffffff8 + lVar15) = 1;
      *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lVar35;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aedf;
      FUN_142815a60(param_1,&uStack_748,uVar17,&lStack_1050);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231aeeb;
      FUN_142305970(&uStack_748);
      if (bVar42) {
        uVar2 = *(undefined4 *)(param_1 + 0x236);
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231af09;
        lVar35 = FUN_1425b06e0(&uStack_748,uVar2,0xfff);
      }
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231af18;
    FUN_142dba110(auStack_988);
  }
  if (puStack_10b8 != (undefined8 *)0x0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231af2e;
    cVar9 = FUN_1423f24c0();
    if (cVar9 != '\0') {
      *(undefined8 **)(&stack0xfffffffffffffff0 + lVar15) = puVar22;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231af50;
      FUN_14239e590(&uStack_748,plVar26,puStack_10b8,lVar41);
    }
  }
  if (uStack_ee8._1_1_ != '\0') {
    lStack_c78 = *plVar26;
    uStack_c70 = *(undefined4 *)(param_1 + 0x1f);
    uStack_970 = CONCAT44(uStack_c6c,uStack_c70);
    *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lVar41;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231af9e;
    lStack_978 = lStack_c78;
    FUN_14239eae0(&uStack_748,&lStack_978,puStack_10b8,&plStack_ee0);
  }
  uVar17 = *(undefined8 *)(&stack0x00000028 + lVar15);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231afcb;
  puStack_c68 = param_1;
  uStack_c60 = uVar17;
  FUN_1422f38b0(&uStack_748,&uStack_1074,0x40,&puStack_c68);
  if ((acStackX_10[lVar15 + 2] != '\0') && ((*(uint *)((longlong)param_1 + 0x3c) & 0x4000) != 0)) {
    *(undefined8 **)(&stack0xfffffffffffffff8 + lVar15) = &uStack_888;
    *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lVar41;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b002;
    FUN_1424a75b0(param_1,&uStack_748,lVar35,uVar16);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b00e;
    FUN_142305970(&uStack_748);
  }
  if (acStackX_20[lVar15 + 5] != '\0') {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b03d;
    puStack_c58 = param_1;
    uStack_c50 = uVar17;
    FUN_1422f36b0(&uStack_748,&uStack_107d,0,&puStack_c58);
  }
  if ((acStackX_10[lVar15 + 1] != '\0') && (iVar33 = 0, 0 < *(int *)(param_1 + 0x1f))) {
    lVar40 = 0;
    do {
      lVar5 = *plVar26;
      iVar34 = *(int *)(lVar40 + 0x1f28 + lVar5);
      if (iVar34 == 1) {
        *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lVar41;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b093;
        FUN_142512230(param_1,&uStack_748,(longlong)iVar33 * 0x9e60 + lVar5,lVar35);
      }
      else if (iVar34 == 2) {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b0b9;
        FUN_1425fac10(param_1,&uStack_748,(longlong)iVar33 * 0x9e60 + lVar5,lVar41);
      }
      iVar33 = iVar33 + 1;
      lVar40 = lVar40 + 0x9e60;
    } while (iVar33 < *(int *)(param_1 + 0x1f));
    uVar17 = *(undefined8 *)(&stack0x00000028 + lVar15);
  }
  lStack_c48 = *plVar26;
  uStack_c40 = *(undefined4 *)(param_1 + 0x1f);
  uStack_960 = CONCAT44(uStack_c3c,uStack_c40);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b10d;
  lStack_968 = lStack_c48;
  FUN_142745db0(lVar32,&uStack_748,&lStack_968,uVar17);
  lStack_c38 = *plVar26;
  uStack_c30 = *(undefined4 *)(param_1 + 0x1f);
  uStack_940 = CONCAT44(uStack_c2c,uStack_c30);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b152;
  uStack_958 = uVar14;
  uStack_954 = uVar43;
  uStack_950 = uVar44;
  uStack_94c = uVar45;
  lStack_948 = lStack_c38;
  FUN_142726550(&uStack_748,&lStack_948,&uStack_958);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b165;
  FUN_1427462b0(lVar32,&uStack_748,uVar17);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b175;
  lVar32 = FUN_1427a7260(&uStack_748,param_1 + 2);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b191;
  puStack_1070 = (undefined8 *)lVar32;
  FUN_1426ec1f0(param_1,&uStack_748,lVar35,lVar32);
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    *(longlong *)(&stack0xfffffffffffffff0 + lVar15) = lVar35;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b1bb;
    FUN_1425ba440(param_1,&uStack_748,lVar41,puVar22);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b1ca;
  FUN_1426fdc20(param_1,&uStack_748);
  if ((*(char *)((longlong)param_1 + 0x73) != '\0') && (lVar32 != 0)) {
    lStack_d40 = lVar32;
    puStack_d38 = &uStack_888;
    iVar33 = 0;
    lStack_d48 = lVar35;
    if (0 < *(int *)(param_1 + 0x17)) {
      lVar41 = 0;
      do {
        iVar34 = 0;
        if (0 < *(int *)(param_1 + 3)) {
          do {
            plVar21 = *(longlong **)(lVar41 + param_1[0x16]);
            lVar32 = *plVar26;
            pcVar3 = *(code **)(*plVar21 + 0x48);
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b24d;
            (*pcVar3)(plVar21,&uStack_748,(longlong)iVar34 * 0x9e60 + lVar32,&lStack_d48);
            iVar34 = iVar34 + 1;
          } while (iVar34 < *(int *)(param_1 + 3));
        }
        iVar33 = iVar33 + 1;
        lVar41 = lVar41 + 0x10;
      } while (iVar33 < *(int *)(param_1 + 0x17));
      uVar17 = *(undefined8 *)(&stack0x00000028 + lVar15);
    }
    iVar33 = 0;
    if (0 < *(int *)(param_1 + 0x1f)) {
      do {
        lVar41 = *plVar26;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b2a0;
        FUN_14255ee20(&uStack_748,(longlong)iVar33 * 0x9e60 + lVar41,&lStack_d48);
        iVar33 = iVar33 + 1;
      } while (iVar33 < *(int *)(param_1 + 0x1f));
    }
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b2d3;
    puStack_c28 = param_1;
    uStack_c20 = uVar17;
    FUN_1422f44b0(&uStack_748,&uStack_107c,0,&puStack_c28);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b2fb;
  puStack_c18 = param_1;
  uStack_c10 = uVar17;
  FUN_1422f3ab0(&uStack_748,&uStack_107b,0,&puStack_c18);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b323;
  puStack_c08 = param_1;
  uStack_c00 = uVar17;
  FUN_1422f37b0(&uStack_748,auStack_107a,0,&puStack_c08);
  lVar41 = 0;
  *(undefined4 *)((longlong)&uStackX_1c + lVar15) = 0;
  if (0 < *(int *)(param_1 + 0x1f)) {
    do {
      iVar33 = iStack_568;
      lVar36 = *plVar26 + lVar41;
      if (acStackX_10[lVar15] == '\0') {
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b46f;
        cVar9 = FUN_142797850(lVar36);
        iVar33 = iStack_568;
        if (cVar9 != '\0') {
          lVar36 = *(longlong *)(lVar36 + 0x1f50);
          lVar32 = *(longlong *)(*(longlong *)(lVar35 + 0x18) + 8);
          *(byte *)(lVar32 + 0x19) = *(byte *)(lVar32 + 0x19) & 0xef | 2;
          lVar40 = (longlong)iStack_568;
          iStack_568 = iStack_568 + 1;
          if (iStack_564 < iStack_568) {
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b4ba;
            FUN_1416221b0(auStack_5b0,iVar33,1);
          }
          puVar19 = auStack_5b0;
          if (puStack_570 != (undefined1 *)0x0) {
            puVar19 = puStack_570;
          }
          *(longlong *)(puVar19 + lVar40 * 0x10) = lVar32;
          *(longlong *)((longlong)(puVar19 + lVar40 * 0x10) + 8) = lVar36 + 0x8d8;
          if (*(int *)(lVar32 + 0x20) == 0) {
            *(undefined4 *)(lVar32 + 0x20) = 0x30;
          }
          lVar36 = lVar36 + 0x918;
          lVar32 = **(longlong **)(lVar35 + 0x18);
          goto LAB_14231b503;
        }
      }
      else {
        lVar36 = *(longlong *)(lVar36 + 0x1f50);
        if (lVar36 != 0) {
          lVar32 = *(longlong *)(*(longlong *)(lVar35 + 0x18) + 8);
          *(byte *)(lVar32 + 0x19) = *(byte *)(lVar32 + 0x19) & 0xef | 2;
          lVar40 = (longlong)iStack_568;
          iStack_568 = iStack_568 + 1;
          if (iStack_564 < iStack_568) {
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b3a0;
            FUN_1416221b0(auStack_5b0,iVar33,1);
          }
          puVar19 = auStack_5b0;
          if (puStack_570 != (undefined1 *)0x0) {
            puVar19 = puStack_570;
          }
          *(longlong *)(puVar19 + lVar40 * 0x10) = lVar32;
          *(longlong *)((longlong)(puVar19 + lVar40 * 0x10) + 8) = lVar36 + 0x8d8;
          iVar33 = iStack_568;
          if (*(int *)(lVar32 + 0x20) == 0) {
            *(undefined4 *)(lVar32 + 0x20) = 0x30;
          }
          lVar32 = *(longlong *)(*(longlong *)(lVar35 + 0x18) + 0x10);
          *(byte *)(lVar32 + 0x19) = *(byte *)(lVar32 + 0x19) & 0xef | 2;
          lVar40 = (longlong)iStack_568;
          iStack_568 = iStack_568 + 1;
          if (iStack_564 < iStack_568) {
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b419;
            FUN_1416221b0(auStack_5b0,iVar33,1);
          }
          puVar19 = auStack_5b0;
          if (puStack_570 != (undefined1 *)0x0) {
            puVar19 = puStack_570;
          }
          *(longlong *)(puVar19 + lVar40 * 0x10) = lVar32;
          *(longlong *)((longlong)(puVar19 + lVar40 * 0x10) + 8) = lVar36 + 0x8e0;
          if (*(int *)(lVar32 + 0x20) == 0) {
            *(undefined4 *)(lVar32 + 0x20) = 0x30;
          }
          lVar36 = lVar36 + 0xc50;
          lVar32 = *(longlong *)(*(longlong *)(lVar35 + 0x18) + 0x28);
LAB_14231b503:
          iVar33 = iStack_568;
          *(byte *)(lVar32 + 0x19) = *(byte *)(lVar32 + 0x19) & 0xef | 2;
          lVar40 = (longlong)iStack_568;
          iStack_568 = iStack_568 + 1;
          if (iStack_564 < iStack_568) {
            *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b537;
            FUN_1416221b0(auStack_5b0,iVar33,1);
          }
          puVar19 = auStack_5b0;
          if (puStack_570 != (undefined1 *)0x0) {
            puVar19 = puStack_570;
          }
          *(longlong *)(puVar19 + lVar40 * 0x10) = lVar32;
          *(longlong *)(puVar19 + lVar40 * 0x10 + 8) = lVar36;
          if (*(int *)(lVar32 + 0x20) == 0) {
            *(undefined4 *)(lVar32 + 0x20) = 0x30;
          }
        }
      }
      lVar41 = lVar41 + 0x9e60;
      iVar33 = *(int *)((longlong)&uStackX_1c + lVar15) + 1;
      *(int *)((longlong)&uStackX_1c + lVar15) = iVar33;
      lVar36 = lStack_1048;
    } while (iVar33 < *(int *)(param_1 + 0x1f));
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b59f;
  FUN_142745a10(param_1,&uStack_748,puStack_1070);
  lVar41 = *plVar26;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b5b5;
  FUN_142db9800(appuStack_3e8,uStack_748);
  appuStack_3e8[0] = &PTR_FUN_1453e6f90;
  pppuStack_740 = appuStack_3e8;
  uStack_348 = 0;
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b5eb;
  lStack_350 = lVar41;
  FUN_142dc89c0(&uStack_748);
  lVar41 = *plVar26;
  puStack_1070 = (undefined8 *)((longlong)*(int *)(param_1 + 0x1f) * 0x9e60 + lVar41);
  if ((undefined8 *)lVar41 != puStack_1070) {
    lVar35 = lVar41 + 0x9cf8;
    do {
      lVar32 = *(longlong *)(lVar35 + -0x108);
      if (lVar32 != 0) {
        puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
        puVar22 = puVar28 + 3;
        if (*(undefined8 **)(lVar36 + 0x38) < puVar22) {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b644;
          FUN_141cf6d30(lVar36 + 0x30,0x20);
          puVar28 = (undefined8 *)(*(longlong *)(lVar36 + 0x30) + 7U & 0xfffffffffffffff8);
          puVar22 = puVar28 + 3;
        }
        *(undefined8 **)(lVar36 + 0x30) = puVar22;
        *(int *)(lVar36 + 0x14) = *(int *)(lVar36 + 0x14) + 1;
        **(undefined8 **)(lVar36 + 8) = puVar28;
        *(undefined8 **)(lVar36 + 8) = puVar28 + 1;
        puVar28[1] = 0;
        *puVar28 = &PTR_LAB_1453e6700;
        puVar28[2] = lVar32;
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b68a;
        FUN_140d52e20(lVar35 + -0x108,0);
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b695;
      FUN_140d52e20(lVar35 + -0x28,0);
      plVar26 = *(longlong **)(lVar35 + -0x30);
      *(undefined8 *)(lVar35 + -0x30) = 0;
      if (plVar26 != (longlong *)0x0) {
        pcVar3 = *(code **)(*plVar26 + 0x40);
        *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6a8;
        (*pcVar3)();
      }
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6b3;
      FUN_140d52e20(lVar35 + -0x10,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6be;
      FUN_140e9db10(lVar35 + -0x18,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6c9;
      FUN_140d52e20(lVar35 + 0x20,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6d4;
      FUN_140e9db10(lVar35 + 0x18,0);
      if (*(longlong *)(lVar35 + -8) != 0) {
        piVar25 = (int *)(*(longlong *)(lVar35 + -8) + 8);
        LOCK();
        iVar33 = *piVar25;
        if (iVar33 == 0) {
          *piVar25 = 0;
          iVar33 = 0;
        }
        UNLOCK();
        if (iVar33 == 1) {
          *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b6f3;
          FUN_14230b070(lVar35 + -8);
        }
      }
      *(undefined4 *)(lVar35 + 0x10) = 0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b702;
      FUN_140d52e20(lVar35 + -8,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b70c;
      FUN_140d52e20(lVar35,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b717;
      FUN_140d52e20(lVar35 + 8,0);
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b722;
      FUN_140d52e20(lVar35 + -0x20,0);
      uVar14 = DAT_1464b4ca0;
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b72d;
      uVar16 = FUN_141c09500();
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b73f;
      FUN_140ba3b50(uVar16,lVar35 + -0xb8,uVar14);
      lVar41 = lVar41 + 0x9e60;
      lVar35 = lVar35 + 0x9e60;
      param_1 = puStack_fb8;
    } while ((undefined8 *)lVar41 != puStack_1070);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b765;
  plVar26 = (longlong *)FUN_141c09500();
  pcVar3 = *(code **)(*plVar26 + 0x30);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b775;
  (*pcVar3)(plVar26,DAT_1464b4ca0);
  if ((DAT_146a04fff != '\0') && (DAT_146a06d14 != 0)) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b79a;
    thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
  }
  lVar36 = param_1[1];
  if (lVar36 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b7aa;
    FUN_1426b6580(lVar36,1);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b7b6;
  FUN_142dba340(appuStack_3e8);
  if (lStack_fa0 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b7c7;
    FUN_141c537c0();
  }
  uStack_4c0 = 0;
  if (iStack_4bc != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b7e7;
    FUN_140e241c0(auStack_4c8,0,0);
  }
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b7fb;
  FUN_141cfc860(auStack_730,0,0,0);
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b807;
  FUN_1422ff0b0(&plStack_ee0);
  if (plStack_ef0 != (longlong *)0x0) {
    pcVar3 = *(code **)(*plStack_ef0 + 0x40);
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b819;
    (*pcVar3)();
  }
  if (lStack_f00 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b82a;
    FUN_141c537c0();
  }
  if (lStack_400 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b83b;
    FUN_141c537c0();
  }
  if (lStack_410 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b84c;
    FUN_141c537c0();
  }
  uStack_418 = 0;
  if (lStack_420 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b863;
    FUN_141c537c0();
  }
  bVar42 = uStack_458._4_4_ != 0;
  uStack_458 = (ulonglong)uStack_458._4_4_ << 0x20;
  if (bVar42) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b883;
    FUN_140a5c100(&lStack_460,0,0);
  }
  uVar13 = uStack_438._4_4_;
  uStack_430 = 0xffffffff;
  uStack_438 = (ulonglong)uStack_438._4_4_ << 0x20;
  if (0x80 < uVar13) {
    uStack_438 = 0x8000000000;
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b8be;
    FUN_140a5b2e0(auStack_450,0);
  }
  if (lStack_440 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b8cf;
    FUN_141c537c0();
  }
  if (lStack_460 != 0) {
    *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b8e0;
    FUN_141c537c0();
  }
  if (lStack_468 != 0) {
    LOCK();
    piVar25 = (int *)(lStack_468 + 0x48);
    iVar33 = *piVar25;
    *piVar25 = *piVar25 + -1;
    UNLOCK();
    if (iVar33 == 1) {
      *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b8fb;
      FUN_141c14e60();
    }
  }
LAB_14231b8fb:
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b907;
  FUN_141d1a9b0("RenderOther");
  DAT_1468679f9 = acStackX_20[lVar15 + 6];
  *(undefined8 *)((longlong)&uStack_38 + lVar15) = 0x14231b931;
  FUN_144ba54c0(uStack_68 ^ (ulonglong)(&stack0xffffffffffffffd0 + lVar15));
  return;
}


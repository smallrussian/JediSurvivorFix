// 142258130  FD3D12 texture upload (UpdateTexture2D-like)  (Ghidra pseudocode via REA, full analysis; types are guesses)

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_142258130(longlong param_1,longlong param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  void *_Dst;
  ulonglong uVar18;
  int *piVar19;
  ulonglong uVar20;
  uint *puVar21;
  uint *puVar22;
  int in_stack_00000040;
  int in_stack_00000048;
  undefined4 in_stack_00000058;
  undefined1 auStack_1d8 [80];
  uint local_188 [2];
  undefined1 auStack_180 [8];
  longlong local_178;
  int iStack_170;
  undefined4 uStack_16c;
  undefined8 *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118;
  char cStack_117;
  undefined6 uStack_116;
  undefined1 *local_108;
  ulonglong local_100;
  uint *local_f8;
  ulonglong local_f0;
  longlong local_e8;
  undefined **local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  uint local_58;
  undefined4 local_54;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  puVar17 = auStack_1d8;
  local_30 = DAT_14675c458 ^ (ulonglong)local_188;
  local_188[0] = in_stack_00000040 * in_stack_00000048;
  lVar5 = *(longlong *)(param_1 + 8);
  uVar18 = (ulonglong)local_188[0];
  local_38 = uVar18 * 0x2c;
  local_f0 = uVar18;
  local_e8 = param_1;
  local_40 = param_2;
  if (local_38 < 0x1000) {
    if (local_38 == 0) {
      puVar12 = (undefined1 *)0x0;
      puVar17 = auStack_1d8;
    }
    else {
      uVar20 = local_38 + 0x1e;
      if (uVar20 <= local_38 + 0xf) {
        uVar20 = 0xffffffffffffff0;
      }
      puVar17 = auStack_1d8 + -(uVar20 & 0xfffffffffffffff0);
      puVar12 = auStack_180 + -(uVar20 & 0xfffffffffffffff0);
    }
  }
  else {
    puVar12 = (undefined1 *)FUN_141c5f4b0(local_38,0);
  }
  lVar6 = *(longlong *)(param_1 + 0x58);
  piVar19 = (int *)(puVar12 + uVar18 * 0x20);
  local_100 = 0;
  puVar21 = (uint *)(piVar19 + uVar18);
  local_108 = puVar12;
  local_f8 = puVar21;
  *(undefined8 *)(puVar17 + -8) = 0x142258236;
  plVar13 = (longlong *)FUN_14220ea70(lVar5);
  uVar1 = local_188[0];
  *(ulonglong **)(puVar17 + 0x40) = &local_100;
  *(uint **)(puVar17 + 0x38) = puVar21;
  lVar7 = *plVar13;
  *(int **)(puVar17 + 0x30) = piVar19;
  *(undefined1 **)(puVar17 + 0x28) = puVar12;
  *(undefined8 *)(puVar17 + 0x20) = 0;
  pcVar8 = *(code **)(lVar7 + 0x130);
  *(undefined8 *)(puVar17 + -8) = 0x142258275;
  (*pcVar8)(plVar13,lVar6 + 0x90,0,uVar1);
  uVar20 = local_100 & 0xffffffff;
  iStack_170 = 0;
  local_168 = (undefined8 *)0x0;
  uStack_160 = 0;
  local_158 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  local_118 = 0;
  cStack_117 = 0xff;
  local_178 = lVar5;
  *(undefined8 *)(puVar17 + -8) = 0x1422582c4;
  local_48 = FUN_142204260(lVar5 + 0x788,uVar20,0x200,&local_178);
  if (local_188[0] != 0) {
    puVar22 = (uint *)(puVar12 + 0x18);
    do {
      _Dst = (void *)(*(longlong *)(puVar22 + -6) + local_48);
      uVar1 = *puVar21;
      uVar15 = puVar22[-1] * *piVar19;
      uVar2 = *puVar22;
      if (uVar1 == uVar2) {
        *(undefined8 *)(puVar17 + -8) = 0x14225830d;
        memcpy(_Dst,param_3,(ulonglong)(uVar1 * uVar15));
        param_3 = (void *)((longlong)param_3 + (ulonglong)(uVar1 * uVar15));
      }
      else if (uVar15 != 0) {
        uVar20 = (ulonglong)uVar15;
        do {
          *(undefined8 *)(puVar17 + -8) = 0x14225832e;
          memcpy(_Dst,param_3,(ulonglong)uVar1);
          param_3 = (void *)((longlong)param_3 + (ulonglong)uVar1);
          _Dst = (void *)((longlong)_Dst + (ulonglong)uVar2);
          uVar20 = uVar20 - 1;
          uVar18 = local_f0;
          puVar21 = local_f8;
        } while (uVar20 != 0);
      }
      puVar21 = puVar21 + 2;
      piVar19 = piVar19 + 1;
      puVar22 = puVar22 + 8;
      uVar18 = uVar18 - 1;
      local_f8 = puVar21;
      local_f0 = uVar18;
    } while (uVar18 != 0);
    local_f0 = 0;
    puVar12 = local_108;
  }
  lVar5 = local_40;
  uVar1 = local_188[0];
  if ((local_40 == 0) || (DAT_146a04fff == '\0')) {
    local_d0 = 0;
    local_d8 = &PTR_FUN_1453ccc48;
    local_c8 = local_e8;
    uStack_b8 = CONCAT44(uStack_16c,iStack_170);
    local_c0 = local_178;
    local_54 = in_stack_00000058;
    uStack_a0 = local_158;
    local_98 = uStack_150;
    local_58 = local_188[0];
    uStack_80 = local_138;
    local_78 = uStack_130;
    iStack_170 = 0;
    local_60 = CONCAT62(uStack_116,CONCAT11(cStack_117,local_118));
    local_b0 = local_168;
    local_a8 = uStack_160;
    local_168 = (undefined8 *)0x0;
    uStack_90 = uStack_148;
    uStack_88 = uStack_140;
    local_138 = 0;
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_130 = 0;
    uStack_70 = local_128;
    local_68 = (undefined4)uStack_120;
    uStack_64 = uStack_120._4_4_;
    uStack_160 = 0;
    uStack_120 = 0;
    local_128 = 0;
    uStack_140 = 0;
    local_158 = 0;
    cStack_117 = -1;
    *(undefined8 *)(puVar17 + -8) = 0x142258669;
    FUN_142256d60(&local_d8);
    uVar3 = local_68;
    uVar9 = uStack_a0;
    puVar14 = local_b0;
    if ((int)uStack_b8 == 1) {
LAB_14225868c:
      if ((*(byte *)((longlong)local_b0 + 0x104) & 4) == 0) {
LAB_1422586c7:
        LOCK();
        piVar19 = (int *)(local_b0 + 1);
        iVar11 = *piVar19;
        *piVar19 = *piVar19 + -1;
        UNLOCK();
        if ((iVar11 == 1) && (local_b0 != (undefined8 *)0x0)) {
          pcVar8 = *(code **)*local_b0;
          *(undefined8 *)(puVar17 + -8) = 0x1422586e2;
          (*pcVar8)(puVar14,1);
        }
      }
      else {
LAB_14225869c:
        *(undefined8 *)(puVar17 + -8) = 0x1422586a1;
        FUN_142254a20();
      }
    }
    else if ((int)uStack_b8 == 2) {
      if (local_60._1_1_ == '\x01') {
        uVar18 = local_98 & 0xffffffff;
        *(undefined8 *)(puVar17 + -8) = 0x142258760;
        FUN_142209c30(uVar9,puVar14,uVar18,uVar3);
      }
      else {
        *(undefined8 *)(puVar17 + -8) = 0x14225876e;
        FUN_142209b50(uVar9,&local_c0);
      }
    }
    else {
      if (((int)uStack_b8 == 5) || ((int)uStack_b8 == 6)) {
        if ((*(byte *)((longlong)local_b0 + 0x104) & 4) != 0) {
          LOCK();
          iVar11 = *(int *)(local_b0 + 1);
          if (iVar11 == 0) {
            *(int *)(local_b0 + 1) = 0;
            iVar11 = 0;
          }
          UNLOCK();
          if (iVar11 == 1) goto LAB_14225869c;
        }
        goto LAB_1422586c7;
      }
      if ((int)uStack_b8 == 7) goto LAB_14225868c;
    }
  }
  else {
    puVar16 = (undefined8 *)(*(longlong *)(local_40 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar14 = puVar16 + 0x11;
    if (*(undefined8 **)(local_40 + 0x38) < puVar14) {
      lVar6 = local_40 + 0x30;
      *(undefined8 *)(puVar17 + -8) = 0x1422583c2;
      FUN_141cf6d30(lVar6,0x90);
      puVar16 = (undefined8 *)(*(longlong *)(lVar5 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar14 = puVar16 + 0x11;
    }
    *(undefined8 **)(lVar5 + 0x30) = puVar14;
    plVar13 = puVar16 + 3;
    *(int *)(lVar5 + 0x14) = *(int *)(lVar5 + 0x14) + 1;
    **(undefined8 **)(lVar5 + 8) = puVar16;
    *(undefined8 **)(lVar5 + 8) = puVar16 + 1;
    puVar16[1] = 0;
    *puVar16 = &PTR_FUN_1453ccc48;
    puVar16[2] = local_e8;
    *plVar13 = local_178;
    *(undefined4 *)(puVar16 + 4) = 0;
    puVar16[5] = 0;
    puVar16[6] = 0;
    puVar16[7] = 0;
    puVar16[0xb] = 0;
    puVar16[0xc] = 0;
    puVar16[0xd] = 0;
    puVar16[0xe] = 0;
    *(undefined2 *)(puVar16 + 0xf) = 0xff00;
    puVar16[8] = 0;
    puVar16[9] = 0;
    puVar16[10] = 0;
    *(undefined4 *)((longlong)puVar16 + 0x84) = in_stack_00000058;
    *(uint *)(puVar16 + 0x10) = uVar1;
    iVar11 = *(int *)(puVar16 + 4);
    if (iVar11 == 1) {
LAB_14225847b:
      puVar14 = (undefined8 *)puVar16[5];
      if ((*(byte *)((longlong)puVar14 + 0x104) & 4) == 0) {
LAB_1422584b8:
        LOCK();
        piVar19 = (int *)(puVar14 + 1);
        iVar11 = *piVar19;
        *piVar19 = *piVar19 + -1;
        UNLOCK();
        if ((iVar11 == 1) && (puVar14 != (undefined8 *)0x0)) {
          pcVar8 = *(code **)*puVar14;
          *(undefined8 *)(puVar17 + -8) = 0x1422584d3;
          (*pcVar8)(0,1);
        }
      }
      else {
        *(undefined8 *)(puVar17 + -8) = 0x14225848d;
        FUN_142254a20();
      }
    }
    else if (iVar11 == 2) {
      uVar9 = puVar16[7];
      if (*(char *)((longlong)puVar16 + 0x79) == '\x01') {
        uVar3 = *(undefined4 *)(puVar16 + 0xe);
        uVar4 = *(undefined4 *)(puVar16 + 8);
        uVar10 = puVar16[5];
        *(undefined8 *)(puVar17 + -8) = 0x142258565;
        FUN_142209c30(uVar9,uVar10,uVar4,uVar3);
      }
      else {
        *(undefined8 *)(puVar17 + -8) = 0x142258572;
        FUN_142209b50(uVar9,plVar13);
      }
    }
    else {
      if ((iVar11 == 5) || (iVar11 == 6)) {
        if ((*(byte *)(puVar16[5] + 0x104) & 4) != 0) {
          piVar19 = (int *)(puVar16[5] + 8);
          LOCK();
          iVar11 = *piVar19;
          if (iVar11 == 0) {
            *piVar19 = 0;
            iVar11 = 0;
          }
          UNLOCK();
          if (iVar11 == 1) {
            uVar9 = puVar16[5];
            *(undefined8 *)(puVar17 + -8) = 0x1422584b2;
            FUN_142254a20(uVar9);
            goto LAB_1422584d3;
          }
        }
        puVar14 = (undefined8 *)puVar16[5];
        goto LAB_1422584b8;
      }
      if (iVar11 == 7) goto LAB_14225847b;
    }
LAB_1422584d3:
    *(undefined4 *)(puVar16 + 4) = 0;
    puVar16[5] = 0;
    puVar16[0xb] = 0;
    puVar16[0xc] = 0;
    puVar16[6] = 0;
    puVar16[0xe] = 0;
    puVar16[0xd] = 0;
    puVar16[8] = 0;
    puVar16[9] = 0;
    puVar16[10] = 0;
    puVar16[7] = 0;
    *(undefined1 *)((longlong)puVar16 + 0x79) = 0xff;
    *(undefined8 *)(puVar17 + -8) = 0x142258514;
    memmove(plVar13,&local_178,0x68);
    iStack_170 = 0;
    local_168 = (undefined8 *)0x0;
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    uStack_160 = 0;
    uStack_120 = 0;
    local_128 = 0;
    local_158 = 0;
    cStack_117 = -1;
  }
  if (0xfff < local_38) {
    *(undefined8 *)(puVar17 + -8) = 0x1422586f7;
    FUN_141c537c0(puVar12);
  }
  uVar9 = local_158;
  puVar14 = local_168;
  if (iStack_170 == 1) {
LAB_14225871b:
    if ((*(byte *)((longlong)local_168 + 0x104) & 4) != 0) {
      *(undefined8 *)(puVar17 + -8) = 0x142258731;
      FUN_142254a20();
      goto LAB_1422587da;
    }
  }
  else {
    if (iStack_170 == 2) {
      if (cStack_117 == '\x01') {
        uVar20 = uStack_120 & 0xffffffff;
        uVar18 = uStack_150 & 0xffffffff;
        *(undefined8 *)(puVar17 + -8) = 0x1422587b3;
        FUN_142209c30(uVar9,puVar14,uVar18,uVar20);
      }
      else {
        *(undefined8 *)(puVar17 + -8) = 0x1422587be;
        FUN_142209b50(uVar9,&local_178);
      }
      goto LAB_1422587da;
    }
    if ((iStack_170 != 5) && (iStack_170 != 6)) {
      if (iStack_170 != 7) goto LAB_1422587da;
      goto LAB_14225871b;
    }
    if ((*(byte *)((longlong)local_168 + 0x104) & 4) != 0) {
      LOCK();
      iVar11 = *(int *)(local_168 + 1);
      if (iVar11 == 0) {
        *(int *)(local_168 + 1) = 0;
        iVar11 = 0;
      }
      UNLOCK();
      if (iVar11 == 1) {
        *(undefined8 *)(puVar17 + -8) = 0x142258796;
        FUN_142254a20(puVar14);
        goto LAB_1422587da;
      }
    }
  }
  LOCK();
  piVar19 = (int *)(local_168 + 1);
  iVar11 = *piVar19;
  *piVar19 = *piVar19 + -1;
  UNLOCK();
  if ((iVar11 == 1) && (local_168 != (undefined8 *)0x0)) {
    pcVar8 = *(code **)*local_168;
    *(undefined8 *)(puVar17 + -8) = 0x1422587da;
    (*pcVar8)(puVar14,1);
  }
LAB_1422587da:
  *(undefined8 *)(puVar17 + -8) = 0x1422587e9;
  return;
}


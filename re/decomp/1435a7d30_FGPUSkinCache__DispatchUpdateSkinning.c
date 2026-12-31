// 1435a7d30  FGPUSkinCache::DispatchUpdateSkinning  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__DispatchUpdateSkinning
               (undefined8 param_1,longlong param_2,longlong param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  bool bVar18;
  longlong local_res18;
  uint local_res20;
  undefined8 *local_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 *local_278;
  longlong local_270;
  longlong local_268 [2];
  longlong *local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 *local_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238 [4];
  undefined1 local_234 [4];
  longlong local_230;
  longlong local_228 [2];
  undefined4 local_218;
  undefined8 local_210;
  undefined1 local_208;
  undefined4 local_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined1 local_1e0;
  undefined4 local_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined1 local_190;
  undefined4 local_18c;
  undefined8 local_188;
  undefined8 *local_180;
  longlong local_178;
  undefined8 *local_170;
  longlong local_168;
  undefined8 *local_160;
  longlong local_158;
  undefined8 *local_150;
  longlong local_148;
  undefined8 *local_140;
  longlong local_138;
  undefined8 *local_130;
  longlong local_128;
  undefined8 *local_120;
  longlong local_118;
  undefined8 *local_110;
  longlong local_108;
  undefined8 *local_100;
  longlong local_f8;
  undefined8 *local_f0;
  longlong local_e8;
  undefined8 *local_e0;
  longlong local_d8;
  undefined8 *local_d0;
  longlong local_c8;
  undefined8 *local_c0;
  longlong local_b8;
  undefined8 *local_b0;
  longlong local_a8;
  undefined8 *local_a0;
  longlong local_98;
  undefined8 *local_90;
  longlong local_88;
  undefined8 *local_80;
  longlong local_78;
  undefined8 *local_70;
  longlong local_68;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar9 = 0;
  lVar17 = (longlong)param_4 * 0x160 + *(longlong *)(param_3 + 0x38);
  local_res20 = 0;
  local_res18 = *(longlong *)(lVar17 + 0x20) + 0x130;
  uVar8 = FUN_142dce660(*(undefined4 *)(&DAT_1464dd0c0 + (longlong)DAT_1464dc520 * 4));
  FUN_142dcf310(uVar8,&local_e0,&DAT_146a4e4d0,0);
  FUN_142dcf310(uVar8,&local_90,&DAT_146a4e630,0);
  FUN_142dcf310(uVar8,&local_130,&DAT_146a4e790,0);
  FUN_142dcf310(uVar8,&local_c0,&DAT_146a4e8f0,0);
  FUN_142dcf310(uVar8,&local_110,&DAT_146a4ea50,0);
  FUN_142dcf310(uVar8,&local_b0,&DAT_146a4ebb0,0);
  FUN_142dcf310(uVar8,&local_288,&DAT_146a4ed10,0);
  FUN_142dcf310(uVar8,&local_100,&DAT_146a4ee70,0);
  FUN_142dcf310(uVar8,&local_70,&DAT_146a4efd0,0);
  FUN_142dcf310(uVar8,&local_f0,&DAT_146a4f130,0);
  FUN_142dcf310(uVar8,&local_a0,&DAT_146a4f290,0);
  FUN_142dcf310(uVar8,&local_140,&DAT_146a4f3f0,0);
  FUN_142dcf310(uVar8,&local_d0,&DAT_146a4f550,0);
  FUN_142dcf310(uVar8,&local_80,&DAT_146a4f6b0,0);
  FUN_142dcf310(uVar8,&local_120,&DAT_146a4f810,0);
  FUN_142dcf310(uVar8,&local_180,&DAT_146a4f970,0);
  FUN_142dcf310(uVar8,&local_160,&DAT_146a4fad0,0);
  FUN_142dcf310(uVar8,&local_150,&DAT_146a4fc30,0);
  FUN_142dcf310(uVar8,&local_278,&DAT_146a4fd90,0);
  FUN_142dcf310(uVar8,&local_170,&DAT_146a4fef0,0);
  sVar2 = *(short *)(lVar17 + 0x44);
  if (sVar2 == 0) {
    if (*(int *)(param_3 + 0x50) == 0) {
      puVar16 = local_e0;
      lVar11 = local_d8;
      if (*(char *)(param_3 + 0x54) != '\0') {
        puVar16 = local_f0;
        lVar11 = local_e8;
      }
    }
    else if (*(int *)(param_3 + 0x50) == 1) {
      puVar16 = local_c0;
      lVar11 = local_b8;
      if (*(char *)(param_3 + 0x54) != '\0') {
        puVar16 = local_d0;
        lVar11 = local_c8;
      }
    }
    else {
      lVar11 = CONCAT44(uStack_27c,uStack_280);
      puVar16 = local_288;
    }
  }
  else if (sVar2 == 1) {
    if (*(int *)(param_3 + 0x50) == 0) {
      puVar16 = local_90;
      lVar11 = local_88;
      if (*(char *)(param_3 + 0x54) != '\0') {
        puVar16 = local_a0;
        lVar11 = local_98;
      }
    }
    else {
      puVar16 = local_100;
      lVar11 = local_f8;
      if ((*(int *)(param_3 + 0x50) == 1) &&
         (puVar16 = local_110, lVar11 = local_108, *(char *)(param_3 + 0x54) != '\0')) {
        puVar16 = local_80;
        lVar11 = local_78;
      }
    }
  }
  else {
    puVar16 = (undefined8 *)0x0;
    lVar11 = 0;
    if (sVar2 == 2) {
      iVar3 = *(int *)(param_3 + 0x50);
      if (*(char *)(param_3 + 0x9c) == '\0') {
        if (iVar3 == 0) {
          puVar16 = local_130;
          lVar11 = local_128;
          if (*(char *)(param_3 + 0x54) != '\0') {
            puVar16 = local_140;
            lVar11 = local_138;
          }
        }
        else {
          puVar16 = local_70;
          lVar11 = local_68;
          if ((iVar3 == 1) &&
             (puVar16 = local_b0, lVar11 = local_a8, *(char *)(param_3 + 0x54) != '\0')) {
            puVar16 = local_120;
            lVar11 = local_118;
          }
        }
      }
      else if (iVar3 == 0) {
        puVar16 = local_180;
        lVar11 = local_178;
        if (*(char *)(param_3 + 0x54) != '\0') {
          puVar16 = local_278;
          lVar11 = local_270;
        }
      }
      else {
        puVar16 = local_150;
        lVar11 = local_148;
        if ((iVar3 == 1) &&
           (puVar16 = local_160, lVar11 = local_158, *(char *)(param_3 + 0x54) != '\0')) {
          puVar16 = local_170;
          lVar11 = local_168;
        }
      }
    }
  }
  uVar7 = *(uint *)(local_res18 + 0x30);
  local_268[0] = ((ulonglong)uVar7 + 1) * 0x10 + local_res18;
  uVar13 = (ulonglong)
           ((uint)(*(int *)(local_res18 + 0x38) - *(int *)(local_res18 + 0x34)) < 2 ^ uVar7);
  uVar6 = *(ushort *)(lVar17 + 0x46);
  uVar15 = (ulonglong)uVar7;
  if (*(longlong *)(local_res18 + (uVar13 + 1) * 0x10) != 0) {
    uVar15 = uVar13;
  }
  local_res18 = (uVar15 + 1) * 0x10 + local_res18;
  if ((uVar6 & 1) != 0) {
    if (puVar16 != (undefined8 *)0x0) {
      uVar9 = FUN_140d81f40(*(undefined8 *)(lVar11 + 0x10),*(undefined4 *)((longlong)puVar16 + 0xf4)
                           );
    }
    *(undefined8 *)(param_2 + 0x1c0) = uVar9;
    FUN_142db0990(uVar9);
    puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar12 = puVar14 + 3;
    if (*(undefined8 **)(param_2 + 0x38) < puVar12) {
      FUN_141cf6d30(param_2 + 0x30,0x20);
      puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar12 = puVar14 + 3;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar12;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar14;
    *(undefined8 **)(param_2 + 8) = puVar14 + 1;
    puVar14[1] = 0;
    *puVar14 = &PTR_LAB_144dee730;
    puVar14[2] = uVar9;
    if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
      lVar10 = *(longlong *)(lVar17 + 0x128);
    }
    else {
      lVar10 = *(longlong *)(lVar17 + 0x130);
    }
    if (lVar10 == 0) {
      puVar12 = (undefined8 *)0x0;
      lVar10 = 0;
      bVar4 = false;
      bVar18 = true;
    }
    else {
      if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
        lVar10 = *(longlong *)(lVar17 + 0x128);
      }
      else {
        lVar10 = *(longlong *)(lVar17 + 0x130);
      }
      lVar10 = *(longlong *)(lVar10 + 8);
      if (lVar10 != 0) {
        LOCK();
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + 1;
        UNLOCK();
      }
      bVar4 = true;
      bVar18 = false;
      puVar12 = local_278;
      local_230 = lVar10;
    }
    FUN_1435c3ca0(puVar16,param_2,local_res18,param_3,lVar17,
                  *(undefined8 *)(*(longlong *)(lVar17 + 0x140) + 8),lVar10);
    if ((bVar18) && (puVar12 != (undefined8 *)0x0)) {
      LOCK();
      piVar1 = (int *)(puVar12 + 1);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        if ((*(char *)(puVar12 + 2) == '\0') &&
           ((DAT_146a05058 != '\0' ||
            (cVar5 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(), cVar5 == '\0')))) {
          LOCK();
          bVar18 = *(int *)((longlong)puVar12 + 0xc) == 0;
          if (bVar18) {
            *(int *)((longlong)puVar12 + 0xc) = 1;
          }
          UNLOCK();
          if (bVar18) {
            uVar7 = FUN_141c06020();
            if (uVar7 == 0) {
              lVar10 = 0;
            }
            else {
              lVar10 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar7 >> 0xe) * 8) +
                       (ulonglong)(uVar7 & 0x3fff) * 0x18;
            }
            *(undefined8 **)(lVar10 + 8) = puVar12;
            FUN_140a5aff0(&DAT_146a064c0);
          }
        }
        else {
          (**(code **)*puVar12)(puVar12,1);
        }
      }
    }
    if (bVar4) {
      FUN_140d52250(&local_230);
    }
    if (DAT_146a4b4c4 == 0) {
      local_210 = *(undefined8 *)(*(longlong *)(lVar17 + 0x140) + 8);
      local_204 = 0;
      local_258 = local_228 + 1;
      uStack_250 = 1;
      uStack_50 = 1;
      uStack_4c = uStack_24c;
      local_228[1] = 0xffffffffffffffff;
      local_218 = 0xffffffff;
      local_208 = 5;
      local_200 = 0x200;
      local_58 = local_258;
      FUN_140de2110(param_2,&local_58);
    }
    local_258 = *(longlong **)(*(longlong *)(lVar17 + 0x140) + 8);
    FUN_140c0f010(param_1,&local_res18,&local_258,0);
    if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
      lVar10 = *(longlong *)(lVar17 + 0x128);
    }
    else {
      lVar10 = *(longlong *)(lVar17 + 0x130);
    }
    if (lVar10 != 0) {
      if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
        lVar10 = *(longlong *)(lVar17 + 0x128);
      }
      else {
        lVar10 = *(longlong *)(lVar17 + 0x130);
      }
      local_1e8 = *(undefined8 *)(lVar10 + 8);
      local_1f8 = 0xffffffffffffffff;
      local_1dc = 0;
      local_248 = &local_1f8;
      uStack_240 = 1;
      uStack_40 = 1;
      uStack_3c = uStack_23c;
      local_1f0 = 0xffffffff;
      local_1e0 = 5;
      local_1d8 = 0x200;
      local_48 = local_248;
      FUN_140de2110(param_2,&local_48);
      if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
        lVar10 = *(longlong *)(lVar17 + 0x128);
      }
      else {
        lVar10 = *(longlong *)(lVar17 + 0x130);
      }
      local_248 = *(undefined8 **)(lVar10 + 8);
      FUN_140c0f010(param_1,local_238,&local_248,0);
    }
    local_res20 = *(int *)(lVar17 + 0x50) + 0x3fU >> 6;
    puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar12 = puVar14 + 4;
    if (*(undefined8 **)(param_2 + 0x38) < puVar12) {
      FUN_141cf6d30(param_2 + 0x30,0x28);
      puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
      puVar12 = puVar14 + 4;
    }
    *(undefined8 **)(param_2 + 0x30) = puVar12;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    **(undefined8 **)(param_2 + 8) = puVar14;
    *(undefined8 **)(param_2 + 8) = puVar14 + 1;
    puVar14[1] = 0;
    *puVar14 = &PTR_LAB_144df0960;
    *(uint *)(puVar14 + 2) = local_res20;
    *(undefined4 *)((longlong)puVar14 + 0x14) = 1;
    *(undefined4 *)(puVar14 + 3) = 1;
    FUN_1435cd580(puVar16,param_2);
    uVar6 = *(ushort *)(lVar17 + 0x46);
  }
  if ((uVar6 & 2) == 0) {
    return;
  }
  uVar8 = 0;
  if (puVar16 != (undefined8 *)0x0) {
    uVar8 = FUN_140d81f40(*(undefined8 *)(lVar11 + 0x10),*(undefined4 *)((longlong)puVar16 + 0xf4));
  }
  *(undefined8 *)(param_2 + 0x1c0) = uVar8;
  FUN_142db0990(uVar8);
  puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar12 = puVar14 + 3;
  if (*(undefined8 **)(param_2 + 0x38) < puVar12) {
    FUN_141cf6d30(param_2 + 0x30,0x20);
    puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar12 = puVar14 + 3;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar12;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  **(undefined8 **)(param_2 + 8) = puVar14;
  *(undefined8 **)(param_2 + 8) = puVar14 + 1;
  puVar14[1] = 0;
  *puVar14 = &PTR_LAB_144dee730;
  puVar14[2] = uVar8;
  if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
    lVar11 = *(longlong *)(lVar17 + 0x128);
  }
  else {
    lVar11 = *(longlong *)(lVar17 + 0x130);
  }
  if (lVar11 == 0) {
    bVar4 = false;
    bVar18 = true;
    lVar11 = 0;
    puVar12 = (undefined8 *)0x0;
  }
  else {
    bVar4 = true;
    bVar18 = false;
    if ((*(longlong *)(lVar17 + 0x30) == 0) || (DAT_146a4b4d4 < 1)) {
      lVar11 = *(longlong *)(lVar17 + 0x128);
    }
    else {
      lVar11 = *(longlong *)(lVar17 + 0x130);
    }
    lVar11 = *(longlong *)(lVar11 + 8);
    puVar12 = local_278;
    local_228[0] = lVar11;
    if (lVar11 != 0) {
      LOCK();
      *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
      UNLOCK();
    }
  }
  FUN_1435c3ca0(puVar16,param_2,local_268[0],param_3,lVar17,
                *(undefined8 *)(*(longlong *)(lVar17 + 0x138) + 8),lVar11);
  if ((!bVar18) || (puVar12 == (undefined8 *)0x0)) goto LAB_1435a874e;
  LOCK();
  piVar1 = (int *)(puVar12 + 1);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 != 1) goto LAB_1435a874e;
  if (*(char *)(puVar12 + 2) == '\0') {
    if (DAT_146a05058 == '\0') {
      cVar5 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z();
      if (cVar5 != '\0') goto LAB_1435a8735;
    }
    LOCK();
    bVar18 = *(int *)((longlong)puVar12 + 0xc) == 0;
    if (bVar18) {
      *(int *)((longlong)puVar12 + 0xc) = 1;
    }
    UNLOCK();
    if (bVar18) {
      uVar7 = FUN_141c06020();
      if (uVar7 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar7 >> 0xe) * 8) +
                 (ulonglong)(uVar7 & 0x3fff) * 0x18;
      }
      *(undefined8 **)(lVar11 + 8) = puVar12;
      FUN_140a5aff0(&DAT_146a064c0,uVar7);
    }
  }
  else {
LAB_1435a8735:
    (**(code **)*puVar12)(puVar12,1);
  }
LAB_1435a874e:
  if (bVar4) {
    FUN_140d52250(local_228);
  }
  if (DAT_146a4b4c4 == 0) {
    local_1c0 = *(undefined8 *)(*(longlong *)(lVar17 + 0x138) + 8);
    local_288 = &local_1d0;
    uStack_280 = 1;
    local_1d0 = 0xffffffffffffffff;
    local_1c8 = 0xffffffff;
    local_1b8 = 5;
    local_1b4 = 0;
    local_1b0 = 0x200;
    FUN_140de2110(param_2,&local_288);
  }
  local_278 = *(undefined8 **)(*(longlong *)(lVar17 + 0x138) + 8);
  FUN_140c0f010(param_1,local_234,&local_278,0);
  lVar11 = *(longlong *)(lVar17 + 0x30);
  if ((lVar11 == 0) || (DAT_146a4b4d4 < 1)) {
    lVar10 = *(longlong *)(lVar17 + 0x128);
  }
  else {
    lVar10 = *(longlong *)(lVar17 + 0x130);
  }
  if (lVar10 != 0) {
    if (DAT_146a4b4c4 == 0) {
      if ((lVar11 == 0) || (DAT_146a4b4d4 < 1)) {
        lVar11 = *(longlong *)(lVar17 + 0x128);
      }
      else {
        lVar11 = *(longlong *)(lVar17 + 0x130);
      }
      local_198 = *(undefined8 *)(lVar11 + 8);
      local_288 = &local_1a8;
      uStack_280 = 1;
      local_1a8 = 0xffffffffffffffff;
      local_1a0 = 0xffffffff;
      local_190 = 5;
      local_18c = 0;
      local_188 = 0x200;
      FUN_140de2110(param_2,&local_288);
      lVar11 = *(longlong *)(lVar17 + 0x30);
    }
    if ((lVar11 == 0) || (DAT_146a4b4d4 < 1)) {
      lVar11 = *(longlong *)(lVar17 + 0x128);
    }
    else {
      lVar11 = *(longlong *)(lVar17 + 0x130);
    }
    local_278 = *(undefined8 **)(lVar11 + 8);
    FUN_140c0f010(param_1,local_268,&local_278,0);
  }
  iVar3 = *(int *)(lVar17 + 0x50);
  puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
  puVar12 = puVar14 + 4;
  if (*(undefined8 **)(param_2 + 0x38) < puVar12) {
    FUN_141cf6d30(param_2 + 0x30,0x28);
    puVar14 = (undefined8 *)(*(longlong *)(param_2 + 0x30) + 7U & 0xfffffffffffffff8);
    puVar12 = puVar14 + 4;
  }
  *(undefined8 **)(param_2 + 0x30) = puVar12;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  **(undefined8 **)(param_2 + 8) = puVar14;
  *(undefined8 **)(param_2 + 8) = puVar14 + 1;
  puVar14[1] = 0;
  *puVar14 = &PTR_LAB_144df0960;
  *(uint *)(puVar14 + 2) = iVar3 + 0x3fU >> 6;
  *(undefined4 *)((longlong)puVar14 + 0x14) = 1;
  *(undefined4 *)(puVar14 + 3) = 1;
  FUN_1435cd580(puVar16,param_2);
  return;
}


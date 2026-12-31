// 142746dd0  RenderViewFamily_RenderThread  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void RenderViewFamily_RenderThread(undefined8 param_1,longlong *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  uint *puVar19;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_558 [32];
  undefined1 local_538;
  undefined1 local_537 [7];
  int local_530;
  int local_528;
  uint uStack_524;
  undefined4 *puStack_520;
  undefined4 local_518;
  int iStack_514;
  int iStack_510;
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  int iStack_500;
  uint uStack_4fc;
  undefined4 *local_4f8;
  uint uStack_4f0;
  int iStack_4ec;
  undefined8 local_4e8;
  undefined1 *local_4d8;
  longlong *local_4c8;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined1 *local_498;
  longlong *local_488;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined1 *local_458;
  undefined1 *local_450;
  undefined *local_448;
  undefined8 uStack_440;
  undefined4 *puStack_438;
  uint uStack_430;
  int iStack_42c;
  undefined8 uStack_428;
  int local_410;
  int iStack_40c;
  undefined1 local_400 [24];
  undefined1 local_3e8 [24];
  undefined1 local_3d0 [24];
  undefined1 local_3b8 [81];
  char local_367;
  longlong local_348 [4];
  longlong *local_328;
  int local_320;
  int local_31c;
  undefined1 local_318 [24];
  undefined1 local_300 [616];
  undefined1 local_98 [8];
  undefined4 local_90;
  int local_8c;
  ulonglong local_40;
  
  local_40 = DAT_14675c458 ^ (ulonglong)auStack_558;
  FUN_142db1930(&DAT_146a06d00,0);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_1469cf090) && (FUN_144ba5290(&DAT_1469cf090), DAT_1469cf090 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    DAT_1469cf088 =
         (longlong *)
         (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.RHICmdAsyncRHIThreadDispatch");
    FUN_144ba5230(&DAT_1469cf090);
  }
  iVar7 = (**(code **)(*DAT_1469cf088 + 0x90))();
  if (((iVar7 == 0) || (DAT_146a04fff == '\0')) || (*(int *)(DAT_1469ce6a8 + 4) == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  pcVar8 = (char *)FUN_141aeba70(0x30);
  pcVar18 = (char *)0x0;
  pcVar16 = pcVar18;
  if (pcVar8 != (char *)0x0) {
    local_450 = &local_538;
    local_538 = 0;
    local_458 = &LAB_140a4f970;
    lVar9 = FUN_141c53d50(&local_458,&DAT_1463fb018);
    *pcVar8 = '\0';
    *(undefined8 **)(pcVar8 + 8) = (undefined8 *)(lVar9 + 0x10);
    *(undefined8 *)(pcVar8 + 0x10) = *(undefined8 *)(lVar9 + 0x10);
    *(undefined8 *)(pcVar8 + 0x18) = *(undefined8 *)(lVar9 + 0x20);
    pcVar8[0x20] = '\0';
    *(undefined8 *)(pcVar8 + 0x28) = *(undefined8 *)(lVar9 + 0x28);
    *(char **)(lVar9 + 0x28) = pcVar8;
    *(int *)(*(longlong *)(pcVar8 + 8) + 0x20) = *(int *)(*(longlong *)(pcVar8 + 8) + 0x20) + 1;
    pcVar16 = pcVar8;
  }
  *pcVar16 = '\x01';
  **(undefined8 **)(pcVar16 + 8) = (*(undefined8 **)(pcVar16 + 8))[1];
  if (bVar4) {
    param_2[0x238] = (longlong)pcVar16;
    pcVar16 = pcVar18;
  }
  if (DAT_1469ce7c8 != 0) {
    LOCK();
    uVar14 = *(ulonglong *)(DAT_1469ce7c8 + 8);
    if (uVar14 == 0) {
      *(ulonglong *)(DAT_1469ce7c8 + 8) = 0;
      uVar14 = 0;
    }
    UNLOCK();
    if ((uVar14 >> 0x1a & 1) == 0) {
      uVar10 = FUN_141c09500();
      FUN_140ba3b50(uVar10,&DAT_1469ce7c8);
      lVar9 = DAT_1469ce7c8;
      DAT_1469ce7c8 = 0;
      if (lVar9 != 0) {
        LOCK();
        piVar1 = (int *)(lVar9 + 0x48);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_141c14e60();
        }
      }
    }
  }
  FUN_1439cbf50(param_1);
  if ((*(uint *)(param_2 + 7) & 0x800) != 0) {
    DAT_1464ddf38 = 1;
  }
  (**(code **)(*param_2 + 8))(param_2,param_1);
  FUN_141d14940("PostRenderCleanUp");
  lVar9 = 0;
  do {
    lVar13 = param_2[1] + 0x2e88 + lVar9;
    *(undefined4 *)(lVar13 + 8) = 0;
    if (*(int *)(lVar13 + 0xc) < 0) {
      FUN_140a5c200(lVar13,0);
    }
    uVar17 = (int)pcVar18 + 1;
    pcVar18 = (char *)(ulonglong)uVar17;
    lVar9 = lVar9 + 0x10;
  } while (uVar17 < 2);
  if (0 < (int)param_2[0x1f]) {
    FUN_1423932c0(local_3b8,param_2 + 0x1e);
    if (local_367 != '\0') {
      FUN_142db92f0(local_318,param_1,local_537,"RDG_Pass");
      FUN_1423a3890(local_318,6);
      FUN_142dc89c0(local_318);
      local_90 = 0;
      if (local_8c != 0) {
        FUN_140e241c0(local_98,0);
      }
      FUN_141cfc860(local_300,0,0,0);
    }
    FUN_14271b520();
  }
  uStack_524 = 1;
  local_528 = 0;
  puStack_520 = &DAT_1464cd4b0;
  iStack_514 = 0;
  iStack_510 = 0;
  iVar7 = (int)DAT_1464cd4c8;
  if (iVar7 != 0) {
    puVar19 = &DAT_1464cd4b0;
    if (DAT_1464cd4c0 != (uint *)0x0) {
      puVar19 = DAT_1464cd4c0;
    }
    uVar17 = *puVar19;
    local_528 = 0;
    iStack_510 = 0;
    while (uVar17 == 0) {
      local_528 = local_528 + 1;
      iStack_510 = iStack_510 + 0x20;
      if ((int)((iVar7 + -1 >> 0x1f & 0x1fU) + iVar7 + -1) >> 5 < local_528) goto LAB_14274712a;
      uVar17 = puVar19[local_528];
    }
    uStack_524 = -uVar17 & uVar17;
    uVar14 = (ulonglong)uStack_524 * 2 | 1;
    lVar9 = 0x3f;
    if (uVar14 != 0) {
      for (; uVar14 >> lVar9 == 0; lVar9 = lVar9 + -1) {
      }
    }
    local_530 = (int)lVar9;
    iStack_514 = local_530 + -1 + iStack_510;
    if (iVar7 < iStack_514) {
LAB_14274712a:
      iStack_514 = iVar7;
    }
  }
  local_518 = 0xffffffff;
  uStack_440 = CONCAT44(uStack_524,local_528);
  uStack_4f0 = 0xffffffff;
  iStack_4ec = iStack_514;
  local_4e8 = CONCAT44(uStack_50c,iStack_510);
  local_448 = &DAT_1464cd4a0;
  local_410 = -1 << ((byte)DAT_1464cd4c8 & 0x1f);
  puStack_438 = &DAT_1464cd4b0;
  local_508 = 0x464cd4a0;
  uStack_504 = 1;
  iStack_500 = local_528;
  uStack_4fc = uStack_524;
  local_4f8 = &DAT_1464cd4b0;
  uStack_428 = local_4e8;
  iStack_40c = iVar7;
  uStack_430 = uStack_4f0;
  iStack_42c = iStack_4ec;
  while( true ) {
    if (((iStack_4ec == iVar7) && (local_4f8 == &DAT_1464cd4b0)) &&
       ((longlong *)CONCAT44(uStack_504,local_508) == (longlong *)&DAT_1464cd4a0)) break;
    (**(code **)(**(longlong **)
                   (*(longlong *)CONCAT44(uStack_504,local_508) + (longlong)iStack_4ec * 0x10) +
                0x18))();
    uStack_4f0 = uStack_4f0 & ~uStack_4fc;
    FUN_140a52de0(&iStack_500);
  }
  DAT_1464ddf38 = 0;
  if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
    if (bVar4) {
      lVar12 = FUN_142d95160();
      plVar11 = (longlong *)FUN_14272fd00(local_3d0,lVar12,DAT_1464b4c9c);
      *(longlong **)(*plVar11 + 0x10) = param_2;
      lVar9 = *plVar11;
      lVar5 = plVar11[2];
      lVar13 = plVar11[1];
      lVar3 = *(longlong *)(lVar9 + 0x20);
      if (lVar3 != 0) {
        LOCK();
        *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
        UNLOCK();
      }
      FUN_1424abaa0(lVar9,lVar13,(int)lVar5,1);
      FUN_14230c950(lVar12,0);
      iVar7 = *(int *)(lVar12 + 0x28);
      *(int *)(lVar12 + 0x28) = iVar7 + 1;
      if (*(int *)(lVar12 + 0x2c) < iVar7 + 1) {
        FUN_140af4610(lVar12,iVar7,1);
      }
      if (*(longlong *)(lVar12 + 0x20) != 0) {
        lVar12 = *(longlong *)(lVar12 + 0x20);
      }
      *(longlong *)(lVar12 + (longlong)iVar7 * 8) = lVar3;
      if (lVar3 != 0) {
        LOCK();
        *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
        UNLOCK();
      }
      plVar11 = (longlong *)FUN_141c09500();
      (**(code **)(*plVar11 + 0x30))(plVar11,DAT_1464b4ca0);
      if (lVar3 != 0) {
        LOCK();
        piVar1 = (int *)(lVar3 + 0x48);
        iVar7 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          FUN_141c14e60(lVar3);
        }
      }
    }
    else {
      FUN_142751a50(param_1,param_2,1);
    }
    FUN_141d1a9b0("PostRenderCleanUp");
    if (pcVar16 == (char *)0x0) goto LAB_1427475c8;
  }
  else {
    local_31c = 4;
    local_328 = (longlong *)0x0;
    local_320 = 0;
    FUN_142751de0(param_1,param_2,local_348);
    local_4c8 = (longlong *)0x0;
    local_4b8 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d384a0;
    local_4d8 = &LAB_14272ab60;
    uStack_4b0 = param_2;
    plVar11 = (longlong *)FUN_140a64840(local_400,0,0xff);
    lVar9 = *plVar11;
    *(undefined1 **)(lVar9 + 0x10) = local_4d8;
    *(longlong **)(lVar9 + 0x20) = local_4c8;
    *(undefined4 *)(lVar9 + 0x30) = (undefined4)local_4b8;
    *(undefined4 *)(lVar9 + 0x34) = local_4b8._4_4_;
    *(undefined4 *)(lVar9 + 0x38) = (undefined4)uStack_4b0;
    *(undefined4 *)(lVar9 + 0x3c) = uStack_4b0._4_4_;
    *(undefined4 *)(lVar9 + 0x40) = local_4a8;
    *(undefined4 *)(lVar9 + 0x44) = uStack_4a4;
    *(undefined4 *)(lVar9 + 0x48) = uStack_4a0;
    *(undefined4 *)(lVar9 + 0x4c) = uStack_49c;
    if (*(longlong *)(lVar9 + 0x10) != 0) {
      local_4d8 = (undefined1 *)0x0;
    }
    *(undefined4 *)(lVar9 + 0x50) = 0x16ff;
    lVar9 = *plVar11;
    lVar5 = plVar11[2];
    lVar13 = plVar11[1];
    lVar3 = *(longlong *)(lVar9 + 0x68);
    if (lVar3 != 0) {
      LOCK();
      *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a6b560(lVar9,lVar13,(int)lVar5,1);
    if (local_4d8 != (undefined1 *)0x0) {
      plVar11 = &local_4b8;
      if (local_4c8 != (longlong *)0x0) {
        plVar11 = local_4c8;
      }
      (**(code **)(*plVar11 + 0x10))();
    }
    iVar7 = local_320;
    lVar9 = (longlong)local_320;
    local_320 = local_320 + 1;
    if (local_31c < local_320) {
      FUN_140af4610(local_348,iVar7,1);
    }
    plVar11 = local_348;
    if (local_328 != (longlong *)0x0) {
      plVar11 = local_328;
    }
    plVar11[lVar9] = lVar3;
    if (lVar3 != 0) {
      LOCK();
      *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
      UNLOCK();
    }
    uVar6 = DAT_1464b4ca0;
    local_478 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d384a0;
    local_488 = (longlong *)0x0;
    local_498 = &LAB_14272aba0;
    uStack_470 = param_2;
    plVar11 = (longlong *)FUN_140a64840(local_3e8,local_348,0xff);
    lVar9 = *plVar11;
    *(undefined1 **)(lVar9 + 0x10) = local_498;
    *(longlong **)(lVar9 + 0x20) = local_488;
    *(undefined4 *)(lVar9 + 0x30) = (undefined4)local_478;
    *(undefined4 *)(lVar9 + 0x34) = local_478._4_4_;
    *(undefined4 *)(lVar9 + 0x38) = (undefined4)uStack_470;
    *(undefined4 *)(lVar9 + 0x3c) = uStack_470._4_4_;
    *(undefined4 *)(lVar9 + 0x40) = local_468;
    *(undefined4 *)(lVar9 + 0x44) = uStack_464;
    *(undefined4 *)(lVar9 + 0x48) = uStack_460;
    *(undefined4 *)(lVar9 + 0x4c) = uStack_45c;
    if (*(longlong *)(lVar9 + 0x10) != 0) {
      local_498 = (undefined1 *)0x0;
    }
    *(undefined4 *)(lVar9 + 0x50) = uVar6;
    lVar9 = *plVar11;
    lVar12 = plVar11[2];
    lVar13 = plVar11[1];
    lVar5 = *(longlong *)(lVar9 + 0x68);
    if (lVar5 != 0) {
      LOCK();
      *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a6b560(lVar9,lVar13,(int)lVar12,1);
    if (local_498 != (undefined1 *)0x0) {
      plVar11 = &local_478;
      if (local_488 != (longlong *)0x0) {
        plVar11 = local_488;
      }
      (**(code **)(*plVar11 + 0x10))();
    }
    if (DAT_1469ce7c8 != 0) {
      LOCK();
      piVar1 = (int *)(DAT_1469ce7c8 + 0x48);
      iVar7 = *piVar1;
      DAT_1469ce7c8 = lVar5;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      lVar5 = DAT_1469ce7c8;
      if (iVar7 == 1) {
        FUN_141c14e60();
        lVar5 = DAT_1469ce7c8;
      }
    }
    DAT_1469ce7c8 = lVar5;
    lVar9 = DAT_1469ce7c8;
    if (pcVar16[0x20] == '\0') {
      pcVar16[0x20] = '\x01';
      *(int *)(*(longlong *)(pcVar16 + 8) + 0x20) = *(int *)(*(longlong *)(pcVar16 + 8) + 0x20) + -1
      ;
      puVar15 = *(undefined8 **)(pcVar16 + 8);
      if (*(longlong *)(pcVar16 + 0x18) != puVar15[2]) {
        FUN_141cfc860(puVar15,*(longlong *)(pcVar16 + 0x18),*pcVar16,lVar9);
        puVar15 = *(undefined8 **)(pcVar16 + 8);
      }
      *puVar15 = *(undefined8 *)(pcVar16 + 0x10);
      *(undefined8 *)(*(longlong *)(pcVar16 + 8) + 0x18) = *(undefined8 *)(pcVar16 + 0x28);
      pcVar16[0x10] = '\0';
      pcVar16[0x11] = '\0';
      pcVar16[0x12] = '\0';
      pcVar16[0x13] = '\0';
      pcVar16[0x14] = '\0';
      pcVar16[0x15] = '\0';
      pcVar16[0x16] = '\0';
      pcVar16[0x17] = '\0';
    }
    if (lVar3 != 0) {
      LOCK();
      piVar1 = (int *)(lVar3 + 0x48);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        FUN_141c14e60(lVar3);
      }
    }
    plVar11 = local_348;
    iVar7 = local_320;
    if (local_328 != (longlong *)0x0) {
      plVar11 = local_328;
    }
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      if (*plVar11 != 0) {
        LOCK();
        piVar1 = (int *)(*plVar11 + 0x48);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          FUN_141c14e60();
        }
      }
      plVar11 = plVar11 + 1;
    }
    if (local_328 != (longlong *)0x0) {
      FUN_141c537c0();
    }
    FUN_141d1a9b0("PostRenderCleanUp");
  }
  if (pcVar16[0x20] == '\0') {
    pcVar16[0x20] = '\x01';
    *(int *)(*(longlong *)(pcVar16 + 8) + 0x20) = *(int *)(*(longlong *)(pcVar16 + 8) + 0x20) + -1;
    puVar15 = *(undefined8 **)(pcVar16 + 8);
    if (*(longlong *)(pcVar16 + 0x18) != puVar15[2]) {
      FUN_141cfc860(puVar15,*(longlong *)(pcVar16 + 0x18),*pcVar16,0);
      puVar15 = *(undefined8 **)(pcVar16 + 8);
    }
    *puVar15 = *(undefined8 *)(pcVar16 + 0x10);
    *(undefined8 *)(*(longlong *)(pcVar16 + 8) + 0x18) = *(undefined8 *)(pcVar16 + 0x28);
    pcVar16[0x10] = '\0';
    pcVar16[0x11] = '\0';
    pcVar16[0x12] = '\0';
    pcVar16[0x13] = '\0';
    pcVar16[0x14] = '\0';
    pcVar16[0x15] = '\0';
    pcVar16[0x16] = '\0';
    pcVar16[0x17] = '\0';
  }
  thunk_FUN_141c537c0(pcVar16,0x30);
LAB_1427475c8:
  FUN_144ba54c0(local_40 ^ (ulonglong)auStack_558);
  return;
}


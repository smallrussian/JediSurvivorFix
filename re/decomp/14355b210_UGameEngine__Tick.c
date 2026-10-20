// 14355b210  UGameEngine::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UGameEngine__Tick(longlong *param_1,undefined8 param_2,char param_3)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  char cVar17;
  ulonglong uVar18;
  longlong *plVar19;
  longlong lVar20;
  int iVar21;
  longlong unaff_GS_OFFSET;
  float fVar22;
  longlong local_res20;
  undefined4 local_88;
  undefined4 local_80;
  longlong local_78;
  longlong local_70;
  undefined1 local_68 [48];
  
  fVar22 = (float)param_2;
  FUN_141d14940("EngineTickMisc");
  FUN_1438bfec0(&DAT_146a63420);
  if (fVar22 < 0.0) {
    FUN_141ce4670("Unknown",0x6db,
                  L"Negative delta time! Please see https://udn.epicgames.com/lists/showpost.php?list=ue3bugs&id=4364"
                 );
    FUN_141ce6870();
  }
  uVar18 = (ulonglong)_tls_index;
  if (DAT_1468dd97b == '\0') {
    if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8) + 0x498) <
        DAT_1467c877c) {
      FUN_144ba5290(&DAT_1467c877c);
      if (DAT_1467c877c == -1) {
        uVar15 = FUN_141cdcf10();
        DAT_1467c8778 = FUN_141d2a4b0(uVar15,L"nullrhi");
        FUN_144ba5230(&DAT_1467c877c);
      }
      if ((DAT_1468dd97b != '\0') && (DAT_1468dd97c == '\0')) goto LAB_14355b2be;
    }
    if (DAT_1467c8778 == '\0') {
      FUN_1439d1ea0(param_1);
    }
  }
LAB_14355b2be:
  if ((DAT_1468dd97e != '\0') && (param_1[0xfe] == 0)) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8) + 0x498) <
         DAT_1467c877c) && (FUN_144ba5290(&DAT_1467c877c), DAT_1467c877c == -1)) {
      uVar15 = FUN_141cdcf10();
      DAT_1467c8778 = FUN_141d2a4b0(uVar15,L"nullrhi");
      FUN_144ba5230(&DAT_1467c877c);
    }
    if (((DAT_1468dd97b == '\0') || (DAT_1468dd97c != '\0')) && (DAT_1467c8778 == '\0')) {
      FUN_141d648c0(0);
      goto LAB_14355b9ac;
    }
  }
  plVar9 = (longlong *)param_1[0xfe];
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x2d8))(plVar9,fVar22);
  }
  if (DAT_146a49688 != 0) {
    FUN_14355ad80(DAT_146a49688,fVar22);
  }
  _guard_check_icall(param_2);
  uVar15 = 0;
  local_res20 = 0x498;
  lVar14 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar18 * 8);
  if ((*(int *)(lVar14 + 0x498) < DAT_146a4ab18) &&
     (FUN_144ba5290(&DAT_146a4ab18), DAT_146a4ab18 == -1)) {
    FUN_141d47ef0(&DAT_146a4ab10,L"WorldTick",1);
    FUN_144ba5230(&DAT_146a4ab18);
  }
  iVar21 = 0;
  lVar16 = 0x498;
  if (0 < (int)param_1[0x199]) {
    lVar20 = 0;
    do {
      lVar16 = *(longlong *)(lVar20 + param_1[0x198]);
      lVar10 = *(longlong *)(lVar16 + 0x90);
      if ((lVar10 != 0) && ((*(byte *)(lVar10 + 0x133) & 0x40) != 0)) {
        FUN_143a3be30(&DAT_14650e0f0,lVar10,DAT_146a4ab10);
        cVar5 = FUN_143a37dc0(*(undefined8 *)(lVar16 + 0x90));
        if ((cVar5 != '\0') &&
           ((DAT_14650abe8 == 0 &&
            (plVar9 = (longlong *)URsStreamingManager__Get_World_(*(undefined8 *)(lVar16 + 0x90)),
            plVar9 != (longlong *)0x0)))) {
          (**(code **)(*plVar9 + 0x280))(plVar9,fVar22,1);
        }
        if (param_3 == '\0') {
          FUN_1436527c0(*(undefined8 *)(lVar16 + 0x90),2,fVar22);
        }
        if (((DAT_1468dd97b == '\0') &&
            (lVar10 = URsStreamingManager__Get_World_(*(undefined8 *)(lVar16 + 0x90)), lVar10 != 0))
           && (iVar7 = FUN_143890b60(lVar10), iVar7 == 1)) {
          _guard_check_icall(*(undefined8 *)(lVar16 + 0x90));
          FUN_143496e80(*(undefined8 *)(lVar16 + 0x90),0,0,0);
        }
        bVar3 = *(byte *)(*(longlong *)(lVar16 + 0x90) + 0x130);
        if ((bVar3 & 1) != 0) {
          *(byte *)(*(longlong *)(lVar16 + 0x90) + 0x130) = bVar3 & 0xfe;
          pbVar2 = (byte *)(*(longlong *)(lVar16 + 0x90) + 0x130);
          *pbVar2 = *pbVar2 | 2;
        }
        iVar7 = FUN_1432fb290(lVar16);
        if ((iVar7 != 4) && (cVar5 = FUN_143649f80(*(undefined8 *)(lVar16 + 0x90)), cVar5 == '\0'))
        {
          uVar15 = 1;
        }
      }
      iVar21 = iVar21 + 1;
      lVar20 = lVar20 + 8;
      lVar16 = local_res20;
    } while (iVar21 < (int)param_1[0x199]);
  }
  FUN_1439c9630(0,2,0,fVar22,2);
  FUN_143a3b170(&DAT_14650e0f0,DAT_146a4ab10);
  if ((*(int *)(lVar16 + lVar14) < DAT_146a4ab28) &&
     (FUN_144ba5290(&DAT_146a4ab28), DAT_146a4ab28 == -1)) {
    FUN_141d47ef0(&DAT_146a4ab20,L"Media",1);
    FUN_144ba5230(&DAT_146a4ab28);
  }
  uVar4 = DAT_146a4ab20;
  uVar11 = thunk_FUN_141d23400();
  plVar9 = (longlong *)FUN_141d28f80(uVar11,uVar4);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 200))(plVar9);
  }
  plVar9 = (longlong *)param_1[0xfe];
  if ((plVar9 != (longlong *)0x0) && (param_3 == '\0')) {
    (**(code **)(*plVar9 + 0x2c0))(plVar9,fVar22);
  }
  if (DAT_14650aec0 != '\0') {
    DAT_14650aec0 = '\0';
    FUN_141fa0bf0();
    if (((param_1[0x1d1] != 0) && (plVar9 = (longlong *)param_1[0x1d2], plVar9 != (longlong *)0x0))
       && (0 < (int)plVar9[1])) {
      if (*(char *)(DAT_146923d18 + 0x172) == '\0') {
        *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
        FUN_14204ee20(param_1[0x1d1]);
        plVar19 = plVar9 + 1;
        *(int *)plVar19 = (int)*plVar19 + -1;
        if ((int)*plVar19 == 0) {
          (**(code **)*plVar9)(plVar9);
          piVar1 = (int *)((longlong)plVar9 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar9 + 8))(plVar9,1);
          }
        }
      }
      local_78 = param_1[0x1d5];
      local_70 = param_1[0x1d6];
      if (local_70 != 0) {
        *(int *)(local_70 + 8) = *(int *)(local_70 + 8) + 1;
      }
      FUN_142096200(DAT_146923d18,&local_78);
    }
  }
  if (((param_3 == '\0') && (DAT_1468dd97b == '\0')) && (cVar5 = FUN_140a4b010(), cVar5 != '\0')) {
    (**(code **)(*param_1 + 0x420))(param_1,1);
    if (DAT_146a49a20 == (longlong *)0x0) {
      puVar12 = (undefined8 *)FUN_141d47ef0(&local_res20,L"Renderer",1);
      uVar4 = *puVar12;
      uVar11 = thunk_FUN_141d23400();
      DAT_146a49a20 = (longlong *)thunk_FUN_141d28f80(uVar11,uVar4);
    }
    (**(code **)(*DAT_146a49a20 + 0x120))(DAT_146a49a20);
  }
  if (DAT_1468dd97e != '\0') {
    plVar9 = (longlong *)FUN_1434cea50();
    (**(code **)(*plVar9 + 8))(plVar9,fVar22,0);
  }
  if (DAT_14650abe8 == 1) {
    FUN_142dd4bb0(0);
    plVar19 = (longlong *)param_1[0x198];
    plVar9 = plVar19 + (int)param_1[0x199];
    for (; plVar19 != plVar9; plVar19 = plVar19 + 1) {
      lVar14 = *plVar19;
      if (((*(longlong *)(lVar14 + 0x90) != 0) &&
          ((*(byte *)(*(longlong *)(lVar14 + 0x90) + 0x133) & 0x40) != 0)) &&
         (cVar5 = FUN_143a37dc0(), cVar5 != '\0')) {
        FUN_143a3be30(&DAT_14650e0f0,*(undefined8 *)(lVar14 + 0x90),DAT_146a4ab10);
        plVar13 = (longlong *)URsStreamingManager__Get_World_(*(undefined8 *)(lVar14 + 0x90));
        if (plVar13 != (longlong *)0x0) {
          (**(code **)(*plVar13 + 0x280))(plVar13,fVar22,1);
        }
        FUN_143a3b170(&DAT_14650e0f0,DAT_146a4ab10);
      }
    }
    DAT_146a49a38 = 1;
    FUN_1439d2280(param_1);
  }
  else {
    DAT_146a49a38 = 0;
  }
  lVar14 = FUN_1439db250(DAT_146a6b6c8);
  if (lVar14 != 0) {
    FUN_1433da370(lVar14,uVar15);
  }
  cVar5 = DAT_146a142a0;
  if ((param_1[0xfe] == 0) || ((*(byte *)(param_1[0xfe] + 0x6c) & 4) == 0)) {
    cVar17 = '\x01';
  }
  else {
    cVar17 = '\0';
  }
  plVar19 = (longlong *)param_1[0x198];
  plVar9 = plVar19 + (int)param_1[0x199];
  for (; plVar19 != plVar9; plVar19 = plVar19 + 1) {
    if (((*(longlong *)(*plVar19 + 0x90) != 0) &&
        (lVar14 = *(longlong *)(*(longlong *)(*plVar19 + 0x90) + 0x140), lVar14 != 0)) &&
       ((*(byte *)(lVar14 + 0x2d8) & 2) != 0)) {
      cVar17 = '\0';
      break;
    }
  }
  local_88 = CONCAT31(local_88._1_3_,DAT_146a142a0);
  local_80 = CONCAT31(local_80._1_3_,cVar17);
  cVar6 = FUN_141c5ea30();
  if (cVar6 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar21 = GetCurrentThreadId(), iVar21 == DAT_1468dd9d8)))) {
      lVar14 = TlsGetValue(DAT_146a142ac);
      if (lVar14 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      uVar15 = FUN_142dce7f0();
      if (cVar5 == '\0') {
        DAT_146a18bac = DAT_146a18bac + fVar22;
        _DAT_146a18ba8 = fVar22;
      }
      if (cVar17 != '\0') {
        FUN_142e0ae20(&PTR_PTR_1464dded0);
        FUN_142de5690();
        FUN_142de5810(uVar15);
      }
    }
    else {
      plVar9 = (longlong *)FUN_14354baf0(local_68);
      lVar14 = *plVar9;
      lVar16 = TlsGetValue(DAT_146a142ac);
      uVar8 = DAT_1464b4c9c;
      if (lVar16 != 0) {
        uVar8 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar14 + 0x10) = uVar8;
      *(ulonglong *)(lVar14 + 0x14) = CONCAT44(fVar22,local_88);
      *(undefined4 *)(lVar14 + 0x1c) = local_80;
      lVar14 = *plVar9;
      lVar10 = plVar9[2];
      lVar16 = plVar9[1];
      lVar20 = *(longlong *)(lVar14 + 0x28);
      if (lVar20 == 0) {
        FUN_140a5c420(lVar14,lVar16,(int)lVar10,1);
      }
      else {
        LOCK();
        *(int *)(lVar20 + 0x48) = *(int *)(lVar20 + 0x48) + 1;
        UNLOCK();
        FUN_140a5c420(lVar14,lVar16,(int)lVar10,1);
        LOCK();
        piVar1 = (int *)(lVar20 + 0x48);
        iVar21 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar21 == 1) {
          FUN_141c14e60(lVar20);
        }
      }
    }
  }
  else {
    uVar15 = FUN_142dce7f0();
    if (cVar5 == '\0') {
      DAT_146a18bac = DAT_146a18bac + fVar22;
      _DAT_146a18ba8 = fVar22;
    }
    if (cVar17 != '\0') {
      FUN_142e0ae20(&PTR_PTR_1464dded0);
      FUN_142de5690();
      FUN_142de5810(uVar15);
    }
  }
LAB_14355b9ac:
  FUN_141d1a9b0("EngineTickMisc");
  return;
}


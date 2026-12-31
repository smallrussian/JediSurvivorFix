// 140a4bb40  FEngineLoop::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FEngineLoop__Tick(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  int *piVar16;
  longlong *plVar17;
  int *piVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong unaff_GS_OFFSET;
  double dVar21;
  float fVar22;
  undefined1 local_res10 [16];
  ulonglong local_res20;
  undefined8 *local_178;
  int local_170;
  undefined1 local_168 [8];
  undefined8 *local_160;
  undefined8 local_158;
  longlong local_150;
  char local_148;
  undefined8 local_140;
  ulonglong local_138;
  longlong local_130;
  undefined1 *local_128;
  undefined1 *local_120;
  undefined4 local_118;
  ulonglong local_110;
  undefined1 local_108 [8];
  undefined1 local_100 [24];
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  undefined1 local_b8 [24];
  undefined1 local_a0 [24];
  undefined1 local_88 [24];
  undefined1 local_70 [48];
  
  local_120 = local_res10;
  local_res10[0] = 0;
  local_128 = &LAB_140a4f970;
  lVar8 = FUN_141c53d50(&local_128,&DAT_1463fb018);
  local_160 = (undefined8 *)(lVar8 + 0x10);
  local_168[0] = 0;
  local_158 = *local_160;
  local_150 = *(longlong *)(lVar8 + 0x20);
  local_148 = '\0';
  local_140 = *(undefined8 *)(lVar8 + 0x28);
  *(undefined1 **)(lVar8 + 0x28) = local_168;
  *(int *)(lVar8 + 0x30) = *(int *)(lVar8 + 0x30) + 1;
  uVar9 = FUN_141c53be0();
  FUN_141c5b820(uVar9,1);
  uVar9 = FUN_141c53a10();
  _guard_check_icall(uVar9,0);
  _guard_check_icall();
  if ((DAT_146a1899d == '\0') && (DAT_1468af7e0 == 0)) {
    FUN_142de5830();
  }
  plVar10 = (longlong *)FUN_143294430();
  cVar4 = (**(code **)(*plVar10 + 0x58))(plVar10);
  if (cVar4 != '\0') {
    plVar10 = (longlong *)FUN_143294430();
    (**(code **)(*plVar10 + 0x60))(plVar10);
  }
  uVar20 = DAT_1468dd9b8;
  local_res20 = DAT_1468dd9b8;
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  (**(code **)(*DAT_1468700b0 + 0x50))();
  FUN_140a4f810(&DAT_1464ba760);
  plVar10 = (longlong *)FUN_141d23170();
  (**(code **)(*plVar10 + 0x48))(plVar10);
  if ((((DAT_1468d3451 != '\0') && (*(ulonglong *)(param_1 + 0x28) != 0)) &&
      (*(ulonglong *)(param_1 + 0x28) < DAT_1468dd9b8)) ||
     ((*(double *)(param_1 + 0x20) != 0.0 &&
      (*(double *)(param_1 + 0x20) < *(double *)(param_1 + 0x18))))) {
    FUN_141d648c0(0);
  }
  (**(code **)(*DAT_146a6b6c8 + 0x2b8))();
  FUN_1439ec150(DAT_146a6b6c8,uVar20);
  plVar17 = (longlong *)DAT_146a6b6c8[0x198];
  plVar10 = plVar17 + (int)DAT_146a6b6c8[0x199];
  for (; plVar17 != plVar10; plVar17 = plVar17 + 1) {
    if (*(longlong *)(*plVar17 + 0x90) != 0) {
      plVar1 = *(longlong **)(*(longlong *)(*plVar17 + 0x90) + 0x248);
      cVar4 = FUN_141c5ea30();
      if (cVar4 == '\0') {
        if ((DAT_146a1899c != '\0') ||
           ((DAT_1468dd9e8 != '\0' && (iVar6 = GetCurrentThreadId(), iVar6 != DAT_1468dd9d8)))) {
          plVar11 = (longlong *)FUN_140a50930(local_100);
          lVar8 = *plVar11;
          lVar14 = TlsGetValue(DAT_146a142ac);
          uVar7 = DAT_1464b4c9c;
          if (lVar14 != 0) {
            uVar7 = TlsGetValue(DAT_146867ab8);
          }
          *(undefined4 *)(lVar8 + 0x10) = uVar7;
          *(longlong **)(lVar8 + 0x18) = plVar1;
          lVar8 = *plVar11;
          lVar3 = plVar11[2];
          lVar14 = plVar11[1];
          lVar13 = *(longlong *)(lVar8 + 0x28);
          if (lVar13 != 0) {
            LOCK();
            *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
            UNLOCK();
          }
          FUN_140a5c420(lVar8,lVar14,(int)lVar3,1);
          if (lVar13 != 0) {
            LOCK();
            piVar18 = (int *)(lVar13 + 0x48);
            iVar6 = *piVar18;
            *piVar18 = *piVar18 + -1;
            UNLOCK();
            if (iVar6 == 1) {
              FUN_141c14e60(lVar13);
            }
          }
          goto LAB_140a4bdf8;
        }
        lVar8 = TlsGetValue(DAT_146a142ac);
        if (lVar8 != 0) {
          TlsGetValue(DAT_146867ab8);
        }
      }
      uVar9 = FUN_142dce7f0();
      (**(code **)(*plVar1 + 0x28))(plVar1,uVar9,0);
    }
LAB_140a4bdf8:
    uVar20 = local_res20;
  }
  local_138 = uVar20;
  cVar4 = FUN_141c5ea30();
  if (cVar4 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
      lVar8 = TlsGetValue(DAT_146a142ac);
      local_118 = DAT_1464b4c9c;
      if (lVar8 != 0) {
        local_118 = TlsGetValue(DAT_146867ab8);
      }
      local_110 = uVar20;
      uVar9 = FUN_142dce7f0();
      FUN_140a4e2f0(&local_110,uVar9);
    }
    else {
      plVar10 = (longlong *)FUN_140a50250(local_e8);
      lVar8 = *plVar10;
      lVar14 = TlsGetValue(DAT_146a142ac);
      uVar7 = DAT_1464b4c9c;
      if (lVar14 != 0) {
        uVar7 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar8 + 0x10) = uVar7;
      *(ulonglong *)(lVar8 + 0x18) = uVar20;
      lVar8 = *plVar10;
      lVar3 = plVar10[2];
      lVar14 = plVar10[1];
      lVar13 = *(longlong *)(lVar8 + 0x28);
      if (lVar13 != 0) {
        LOCK();
        *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar8,lVar14,(int)lVar3,1);
      if (lVar13 != 0) {
        LOCK();
        piVar18 = (int *)(lVar13 + 0x48);
        iVar6 = *piVar18;
        *piVar18 = *piVar18 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          FUN_141c14e60(lVar13);
        }
      }
    }
  }
  else {
    uVar9 = FUN_142dce7f0();
    FUN_140a4e2f0(&local_138,uVar9);
  }
  plVar17 = (longlong *)DAT_146a6b6c8[0x198];
  plVar10 = plVar17 + (int)DAT_146a6b6c8[0x199];
  for (; plVar17 != plVar10; plVar17 = plVar17 + 1) {
    if (*(longlong *)(*plVar17 + 0x90) != 0) {
      plVar1 = *(longlong **)(*(longlong *)(*plVar17 + 0x90) + 0x248);
      cVar4 = FUN_141c5ea30();
      if (cVar4 == '\0') {
        if ((DAT_146a1899c != '\0') ||
           ((DAT_1468dd9e8 != '\0' && (iVar6 = GetCurrentThreadId(), iVar6 != DAT_1468dd9d8)))) {
          plVar11 = (longlong *)FUN_140a507d0(local_d0);
          lVar8 = *plVar11;
          lVar14 = TlsGetValue(DAT_146a142ac);
          uVar7 = DAT_1464b4c9c;
          if (lVar14 != 0) {
            uVar7 = TlsGetValue(DAT_146867ab8);
          }
          *(undefined4 *)(lVar8 + 0x10) = uVar7;
          *(longlong **)(lVar8 + 0x18) = plVar1;
          lVar8 = *plVar11;
          lVar3 = plVar11[2];
          lVar14 = plVar11[1];
          lVar13 = *(longlong *)(lVar8 + 0x28);
          if (lVar13 != 0) {
            LOCK();
            *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
            UNLOCK();
          }
          FUN_140a5c420(lVar8,lVar14,(int)lVar3,1);
          if (lVar13 != 0) {
            LOCK();
            piVar18 = (int *)(lVar13 + 0x48);
            iVar6 = *piVar18;
            *piVar18 = *piVar18 + -1;
            UNLOCK();
            if (iVar6 == 1) {
              FUN_141c14e60(lVar13);
            }
          }
          goto LAB_140a4c024;
        }
        lVar8 = TlsGetValue(DAT_146a142ac);
        if (lVar8 != 0) {
          TlsGetValue(DAT_146867ab8);
        }
      }
      FUN_142dce7f0();
      (**(code **)(*plVar1 + 0x450))(plVar1);
    }
LAB_140a4c024:
    uVar20 = local_res20;
  }
  if (((longlong *)DAT_146a6b6c8[0xfe] != (longlong *)0x0) &&
     (lVar8 = (**(code **)(*(longlong *)DAT_146a6b6c8[0xfe] + 0x160))(), lVar8 != 0)) {
    uVar9 = (**(code **)(*(longlong *)DAT_146a6b6c8[0xfe] + 0x160))();
    cVar4 = FUN_143649e80(uVar9);
    if (cVar4 != '\0') {
      FUN_1439d83f0(DAT_146a6b6c8,0);
    }
  }
  FUN_1433f9420(DAT_146a6b6c8,(float)DAT_1464b5f50);
  FUN_141dc61a0();
  (**(code **)(*DAT_1468d3928 + 0x68))();
  piVar18 = (int *)0x0;
  local_178 = (undefined8 *)0x0;
  puVar12 = (undefined8 *)FUN_141c60f60(0,0x20,0);
  local_170 = 2;
  local_178 = puVar12;
  if (puVar12 != (undefined8 *)0x0) {
    *puVar12 = &PTR_FUN_144d28238;
    uVar9 = FUN_141c1ad70();
    puVar12[2] = uVar9;
    *puVar12 = &PTR_FUN_144d2af30;
    puVar12[3] = FUN_142dbfa00;
  }
  _guard_check_icall(0,&local_178);
  if (local_170 == 0) {
LAB_140a4c153:
    if (local_178 != (undefined8 *)0x0) {
      FUN_141c537c0(local_178);
    }
  }
  else if (local_178 != (undefined8 *)0x0) {
    (**(code **)*local_178)(local_178,0);
    if (local_178 != (undefined8 *)0x0) {
      local_178 = (undefined8 *)FUN_141c60f60(local_178,0,0);
    }
    local_170 = 0;
    goto LAB_140a4c153;
  }
  QueryPerformanceCounter(&local_130);
  dVar21 = (double)local_130 * DAT_1468ac420 + 16777216.0;
  DAT_146a6b6f0 = (float)((dVar21 - _DAT_1467a3c28) * 1000.0) * 0.25 + DAT_146a6b6f0 * 0.75;
  _DAT_146a6b6ec = 1000.0 / DAT_146a6b6f0;
  _DAT_1467a3c28 = dVar21;
  cVar4 = FUN_141c5ea30();
  if (cVar4 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
      lVar8 = TlsGetValue(DAT_146a142ac);
      if (lVar8 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      goto LAB_140a4c233;
    }
    plVar10 = (longlong *)FUN_140a50670(local_b8);
    lVar8 = *plVar10;
    lVar14 = TlsGetValue(DAT_146a142ac);
    uVar7 = DAT_1464b4c9c;
    if (lVar14 != 0) {
      uVar7 = TlsGetValue(DAT_146867ab8);
    }
    *(undefined4 *)(lVar8 + 0x10) = uVar7;
    lVar8 = *plVar10;
    lVar3 = plVar10[2];
    lVar14 = plVar10[1];
    lVar13 = *(longlong *)(lVar8 + 0x20);
    if (lVar13 != 0) {
      LOCK();
      *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a5c650(lVar8,lVar14,(int)lVar3,1);
    if (lVar13 != 0) {
      LOCK();
      piVar16 = (int *)(lVar13 + 0x48);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        FUN_141c14e60(lVar13);
      }
    }
  }
  else {
LAB_140a4c233:
    FUN_142dce7f0();
    DAT_14650dccc = 1;
    FUN_142dcd240();
  }
  FUN_1437c8470();
  FUN_1439ebac0(DAT_146a6b6c8,uVar20);
  FUN_141fa7730(1);
  lVar8 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar8 + 0x498) < DAT_1467a3c60) &&
     (FUN_144ba5290(&DAT_1467a3c60), DAT_1467a3c60 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar10 = (longlong *)
              (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"t.IdleWhenNotForeground",1);
    piVar16 = piVar18;
    if (plVar10 != (longlong *)0x0) {
      piVar16 = (int *)(**(code **)(*plVar10 + 0x58))(plVar10);
    }
    DAT_1467a3c58 = piVar16;
    FUN_144ba5230(&DAT_1467a3c60);
  }
  cVar4 = '\0';
  if ((*DAT_1467a3c58 != 0) && (cVar5 = FUN_141fa1fa0(), cVar5 == '\0')) {
    cVar4 = '\x01';
    plVar17 = (longlong *)DAT_146a6b6c8[0x198];
    plVar10 = plVar17 + (int)DAT_146a6b6c8[0x199];
    for (; plVar17 != plVar10; plVar17 = plVar17 + 1) {
      uVar9 = URsStreamingManager__Get_World_(*(undefined8 *)(*plVar17 + 0x90));
      iVar6 = FUN_143890b60(uVar9);
      if (iVar6 != 1) {
        cVar4 = '\0';
        goto LAB_140a4c2fb;
      }
    }
    FUN_141d65890(0x3dcccccd);
  }
LAB_140a4c2fb:
  lVar14 = DAT_14650e0f0;
  if (DAT_146a6f518 != 0.0) {
    if ((DAT_14650e0f0 != 0) &&
       (lVar13 = FUN_143a36070(DAT_14650e0f0,0,1), DAT_146a6f518 != *(float *)(lVar13 + 0x270))) {
      lVar14 = FUN_143a36070(lVar14,0,1);
      *(float *)(lVar14 + 0x270) = DAT_146a6f518;
    }
    DAT_146a6f518 = 0.0;
  }
  uVar9 = FUN_141c53bd0();
  FUN_141c68450(uVar9);
  FUN_140a4f810(&DAT_1464ba778);
  if ((DAT_146923d18 != 0) && (cVar4 == '\0')) {
    FUN_141d14940("Input");
    lVar14 = DAT_146923d18;
    FUN_14208b360(DAT_146923d18);
    FUN_142076fd0(lVar14);
    FUN_141d1a9b0("Input");
  }
  if ((*(int *)(lVar8 + 0x498) < DAT_1467a3c70) &&
     (FUN_144ba5290(&DAT_1467a3c70), DAT_1467a3c70 == -1)) {
    FUN_141d47ef0(&DAT_1467a3c68,L"Media",1);
    FUN_144ba5230(&DAT_1467a3c70);
  }
  uVar9 = DAT_1467a3c68;
  uVar15 = thunk_FUN_141d23400();
  plVar10 = (longlong *)FUN_141d28f80(uVar15,uVar9);
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0xd8))(plVar10);
  }
  (**(code **)(*DAT_146a6b6c8 + 0x2b0))(DAT_146a6b6c8,(float)DAT_1464b5f50,cVar4);
  lVar14 = FUN_142cc45c0();
  if (lVar14 == 0) {
    plVar17 = (longlong *)FUN_143294430();
    (**(code **)(*plVar17 + 0x50))(plVar17,1);
  }
  else {
    uVar9 = FUN_142cc45c0();
    cVar5 = FUN_142cc58e0(uVar9,2);
    if (cVar5 != '\0') {
      uVar9 = FUN_142cc45c0();
      cVar5 = FUN_142cc5820(uVar9,2);
      if (cVar5 != '\0') {
        uVar9 = FUN_142cc45c0();
        FUN_142cc8900(uVar9);
      }
      plVar17 = DAT_146a6b6c8;
      if (DAT_146a6b6c8 != (longlong *)0x0) {
        lVar13 = FUN_143aacae0();
        lVar14 = plVar17[2];
        if ((*(int *)(lVar13 + 0x38) <= *(int *)(lVar14 + 0x38)) &&
           (*(longlong *)(*(longlong *)(lVar14 + 0x30) + (longlong)*(int *)(lVar13 + 0x38) * 8) ==
            lVar13 + 0x30)) {
          FUN_14355ab50(plVar17);
        }
      }
    }
    FUN_142cc2eb0();
  }
  if (DAT_146a648b0 != 0) {
    FUN_1438e1620(DAT_146a648b0,1,0);
  }
  if (DAT_146a47c40 != 0) {
    _guard_check_icall();
  }
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0xe0))(plVar10);
  }
  if (DAT_146923d18 != 0) {
    if (cVar4 == '\0') {
      FUN_140a5aa70(param_1);
      FSlateApplication__Tick(DAT_146923d18,2);
    }
    if ((DAT_146923d18 != 0) && (cVar4 == '\0')) {
      FSlateApplication__Tick(DAT_146923d18,5);
    }
  }
  cVar4 = FUN_141c5ea30();
  if (cVar4 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
      lVar14 = TlsGetValue(DAT_146a142ac);
      if (lVar14 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      goto LAB_140a4c600;
    }
    plVar17 = (longlong *)FUN_140a50a90(local_a0);
    lVar14 = *plVar17;
    lVar13 = TlsGetValue(DAT_146a142ac);
    uVar7 = DAT_1464b4c9c;
    if (lVar13 != 0) {
      uVar7 = TlsGetValue(DAT_146867ab8);
    }
    *(undefined4 *)(lVar14 + 0x10) = uVar7;
    lVar14 = *plVar17;
    lVar2 = plVar17[2];
    lVar13 = plVar17[1];
    lVar3 = *(longlong *)(lVar14 + 0x20);
    if (lVar3 != 0) {
      LOCK();
      *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a5c650(lVar14,lVar13,(int)lVar2,1);
    if (lVar3 != 0) {
      LOCK();
      piVar16 = (int *)(lVar3 + 0x48);
      iVar6 = *piVar16;
      *piVar16 = *piVar16 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        FUN_141c14e60(lVar3);
      }
    }
  }
  else {
LAB_140a4c600:
    FUN_142dce7f0();
    FUN_142db1930(&DAT_146a06d00,0);
  }
  FUN_1437bc820(0xbf800000);
  (**(code **)(*DAT_146a132d8 + 0x428))(DAT_146a132d8,(float)DAT_1464b5f50);
  FUN_1439ec060(DAT_146a6b6c8,uVar20);
  uVar19 = DAT_1468dd9b8 + 1;
  DAT_1468dd9b8 = uVar19;
  cVar4 = FUN_141c5ea30();
  if (cVar4 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
      lVar14 = TlsGetValue(DAT_146a142ac);
      if (lVar14 == 0) {
        FUN_142dce7f0();
        DAT_1468dd9c0 = uVar19;
      }
      else {
        TlsGetValue(DAT_146867ab8);
        FUN_142dce7f0();
        DAT_1468dd9c0 = uVar19;
      }
    }
    else {
      plVar17 = (longlong *)FUN_140a50510(local_88);
      lVar14 = *plVar17;
      lVar13 = TlsGetValue(DAT_146a142ac);
      uVar7 = DAT_1464b4c9c;
      if (lVar13 != 0) {
        uVar7 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar14 + 0x10) = uVar7;
      *(ulonglong *)(lVar14 + 0x18) = uVar19;
      lVar14 = *plVar17;
      lVar2 = plVar17[2];
      lVar13 = plVar17[1];
      lVar3 = *(longlong *)(lVar14 + 0x28);
      if (lVar3 != 0) {
        LOCK();
        *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar14,lVar13,(int)lVar2,1);
      uVar20 = local_res20;
      if (lVar3 != 0) {
        LOCK();
        piVar16 = (int *)(lVar3 + 0x48);
        iVar6 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          FUN_141c14e60(lVar3);
          uVar20 = local_res20;
        }
      }
    }
  }
  else {
    FUN_142dce7f0();
    DAT_1468dd9c0 = uVar19;
  }
  if (6 < DAT_1468dd9b8) {
    *(double *)(param_1 + 0x18) = DAT_1464b5f50 + *(double *)(param_1 + 0x18);
  }
  lVar14 = *(longlong *)(param_1 + 0x38);
  uVar9 = FUN_142dceeb0();
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  if ((*(int *)(lVar8 + 0x498) < DAT_1467a3c74) &&
     (FUN_144ba5290(&DAT_1467a3c74), DAT_1467a3c74 == -1)) {
    FUN_144ba50f0(FUN_144be17a0);
    FUN_144ba5230(&DAT_1467a3c74);
  }
  if ((*(int *)(lVar8 + 0x498) < DAT_1467a3c80) &&
     (FUN_144ba5290(&DAT_1467a3c80), DAT_1467a3c80 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar17 = (longlong *)
              (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.OneFrameThreadLag",1);
    if (plVar17 != (longlong *)0x0) {
      piVar18 = (int *)(**(code **)(*plVar17 + 0x58))(plVar17);
    }
    DAT_1467a3c78 = piVar18;
    FUN_144ba5230(&DAT_1467a3c80);
  }
  FFrameEndSync__Sync(&DAT_1463fb118,*DAT_1467a3c78 != 0);
  FUN_141d14940("DeferredTickTime");
  if (lVar14 != 0) {
    FUN_142dba070(lVar14);
    thunk_FUN_141c537c0(lVar14,0x10);
  }
  FUN_141ed5680();
  fVar22 = (float)DAT_1464b5f50;
  uVar9 = FUN_141cfe200();
  FUN_141c1c950(uVar9,fVar22);
  uVar9 = FUN_141c53c70();
  FUN_141c681f0(uVar9);
  FUN_1439ee6d0(DAT_146a6b6c8);
  FUN_141d1a9b0("DeferredTickTime");
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0xd0))(plVar10);
  }
  FUN_140a4f810(&DAT_1464ba790);
  FUN_1439d83f0(DAT_146a6b6c8,3);
  cVar4 = FUN_141c5ea30();
  if (cVar4 == '\0') {
    if ((DAT_146a1899c != '\0') ||
       ((DAT_1468dd9e8 != '\0' && (iVar6 = GetCurrentThreadId(), iVar6 != DAT_1468dd9d8)))) {
      plVar10 = (longlong *)FUN_140a503b0(local_70);
      lVar8 = *plVar10;
      lVar14 = TlsGetValue(DAT_146a142ac);
      uVar7 = DAT_1464b4c9c;
      if (lVar14 != 0) {
        uVar7 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar8 + 0x10) = uVar7;
      *(ulonglong *)(lVar8 + 0x18) = uVar20;
      lVar8 = *plVar10;
      lVar3 = plVar10[2];
      lVar14 = plVar10[1];
      lVar13 = *(longlong *)(lVar8 + 0x28);
      if (lVar13 != 0) {
        LOCK();
        *(int *)(lVar13 + 0x48) = *(int *)(lVar13 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar8,lVar14,(int)lVar3,1);
      if (lVar13 != 0) {
        LOCK();
        piVar18 = (int *)(lVar13 + 0x48);
        iVar6 = *piVar18;
        *piVar18 = *piVar18 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          FUN_141c14e60(lVar13);
        }
      }
      goto LAB_140a4c9c6;
    }
    lVar8 = TlsGetValue(DAT_146a142ac);
    if (lVar8 != 0) {
      TlsGetValue(DAT_146867ab8);
    }
  }
  uVar9 = FUN_142dce7f0();
  FUN_140a516c0(uVar9,uVar20,1);
LAB_140a4c9c6:
  FUN_141d59e10(local_108);
  if (local_148 == '\0') {
    local_148 = 1;
    *(int *)(local_160 + 4) = *(int *)(local_160 + 4) + -1;
    if (local_150 != local_160[2]) {
      FUN_141cfc860(local_160,local_150,local_168[0],0);
    }
    *local_160 = local_158;
    local_160[3] = local_140;
  }
  return;
}


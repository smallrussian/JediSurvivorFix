// 1438b9470  FUN_1438b9470  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b9470(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong **pplVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  longlong *plVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  undefined8 local_res8;
  int local_res18 [2];
  longlong *local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined8 local_90;
  undefined2 *local_88;
  undefined8 local_80;
  undefined1 local_78 [48];
  longlong local_48;
  longlong local_38;
  
  local_res18[0] = 0;
  local_88 = (undefined2 *)0x0;
  local_80 = 0;
  local_res8 = param_1;
  cVar4 = FUN_141d34790(&local_res8,&local_88,1);
  if (cVar4 != '\0') {
    puVar8 = &DAT_144d28840;
    if ((int)local_80 != 0) {
      puVar8 = local_88;
    }
    iVar5 = FUN_141c369c0(puVar8,L"auto");
    if (iVar5 == 0) {
      FUN_1438ab0f0(local_78,10,0x3f800000,0x3f800000);
LAB_1438b9586:
      FUN_1438bc390(local_78,0);
      FUN_1438bb210(&DAT_1468ddc20);
    }
    else {
      puVar8 = &DAT_144d28840;
      if ((int)local_80 != 0) {
        puVar8 = local_88;
      }
      iVar5 = FUN_141c369c0(puVar8,L"reapply");
      if (iVar5 != 0) {
        puVar8 = &DAT_144d28840;
        if ((int)local_80 != 0) {
          puVar8 = local_88;
        }
        iVar5 = FUN_141c369c0(puVar8,L"cine");
        if (iVar5 == 0) {
          FUN_1438a57e0(local_78);
          uVar6 = 0x7fffffff;
        }
        else {
          cVar4 = FUN_141c09a60(&local_88);
          if (cVar4 == '\0') goto LAB_1438ba273;
          FUN_1438a57e0(local_78);
          puVar8 = &DAT_144d28840;
          if ((int)local_80 != 0) {
            puVar8 = local_88;
          }
          uVar6 = _wtoi(puVar8);
        }
        FUN_1438bbf40(local_78,uVar6);
        goto LAB_1438b9586;
      }
      FUN_1438af8c0(local_78);
      FUN_1438bc390(local_78,0);
    }
    if (local_38 != 0) {
      FUN_141c537c0();
    }
    if (local_48 != 0) {
      FUN_141c537c0();
    }
  }
  local_res18[0] = -1;
  local_98 = (longlong *)0x0;
  local_90 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0x12);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0x12;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"ResolutionQuality",0x24);
  FUN_1438b0210(&local_b8,local_res18,&local_98);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    plVar10 = local_b8;
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
  }
  else {
    local_a8 = (longlong *)0x0;
    local_a0 = 0;
    FUN_141c06180(&local_a8);
    plVar10 = local_a8;
    local_a8 = (longlong *)0x0;
    local_a0 = 0;
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_98;
  plVar10 = local_98;
  for (iVar5 = (int)local_90; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0x14);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0x14;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"ViewDistanceQuality",0x28);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar12 = 4;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar12 = 8;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if (((bVar12 & 8) != 0) && (bVar12 = bVar12 & 0xf7, local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (((bVar12 & 4) != 0) && (bVar12 = bVar12 & 0xfb, local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0x14);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0x14;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"AntiAliasingQuality",0x28);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar11 = 0x10;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar11 = 0x20;
  }
  plVar10 = *pplVar7;
  bVar13 = bVar11 | bVar12;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if (((bVar11 & 0x20) != 0) && (bVar13 = bVar11 & 0xdf | bVar12, local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (((bVar13 & 0x10) != 0) && (bVar13 = bVar13 & 0xef, local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0xe);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0xe;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"ShadowQuality",0x1c);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar12 = 0x40;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar12 = 0x80;
  }
  plVar10 = *pplVar7;
  bVar13 = bVar12 | bVar13;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if (((char)bVar13 < '\0') && (bVar13 = bVar12 & 0x7f, local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (((bVar13 & 0x40) != 0) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0x13);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0x13;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"PostProcessQuality",0x26);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar2 = true;
    bVar1 = false;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar2 = false;
    bVar1 = true;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if ((bVar1) && (local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if ((bVar2) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0xf);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0xf;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"TextureQuality",0x1e);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar2 = true;
    bVar1 = false;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar2 = false;
    bVar1 = true;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if ((bVar1) && (local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if ((bVar2) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0xf);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0xf;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"EffectsQuality",0x1e);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar2 = true;
    bVar1 = false;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar2 = false;
    bVar1 = true;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if ((bVar1) && (local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if ((bVar2) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0xf);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0xf;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"FoliageQuality",0x1e);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar2 = true;
    bVar1 = false;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar2 = false;
    bVar1 = true;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if ((bVar1) && (local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if ((bVar2) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
  local_res18[0] = -1;
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  local_b8 = (longlong *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0xf);
  uVar9 = local_b0 & 0xffffffff;
  iVar5 = (int)local_b0 + 0xf;
  local_b0 = CONCAT44(local_b0._4_4_,iVar5);
  if (local_b0._4_4_ < iVar5) {
    FUN_140a4ad40(&local_b8,uVar9,0);
  }
  FUN_141c2e2c0(local_b8,L"ShadingQuality",0x1e);
  FUN_1438b0210(&local_b8,local_res18,&local_a8);
  if (local_b8 != (longlong *)0x0) {
    FUN_141c537c0();
  }
  if (local_res18[0] == -1) {
    local_b8 = (longlong *)0x0;
    local_b0 = 0;
    FUN_140a4add0(&local_b8,9);
    uVar9 = local_b0 & 0xffffffff;
    iVar5 = (int)local_b0 + 9;
    local_b0 = CONCAT44(local_b0._4_4_,iVar5);
    if (local_b0._4_4_ < iVar5) {
      FUN_140a4ad40(&local_b8,uVar9,0);
    }
    FUN_141c2e2c0(local_b8,L"(custom)",0x12);
    pplVar7 = &local_b8;
    bVar2 = true;
    bVar1 = false;
  }
  else {
    local_98 = (longlong *)0x0;
    local_90 = 0;
    FUN_141c06180(&local_98);
    pplVar7 = &local_98;
    bVar2 = false;
    bVar1 = true;
  }
  plVar10 = *pplVar7;
  *pplVar7 = (longlong *)0x0;
  pplVar7[1] = (longlong *)0x0;
  if ((bVar1) && (local_98 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if ((bVar2) && (local_b8 != (longlong *)0x0)) {
    FUN_141c537c0();
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_141c537c0(plVar10);
  }
  plVar3 = local_a8;
  plVar10 = local_a8;
  for (iVar5 = (int)local_a0; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar10 != 0) {
      FUN_141c537c0();
    }
    plVar10 = plVar10 + 2;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_141c537c0(plVar3);
  }
LAB_1438ba273:
  if (local_88 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  return;
}


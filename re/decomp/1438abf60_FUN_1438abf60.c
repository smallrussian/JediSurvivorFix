// 1438abf60  FUN_1438abf60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438abf60(undefined8 *param_1,float param_2,float param_3)

{
  float *pfVar1;
  undefined8 uVar2;
  double dVar3;
  undefined2 *puVar4;
  int iVar5;
  ulonglong uVar6;
  float *pfVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_e8 [32];
  undefined8 *local_c8;
  undefined2 *local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined2 *local_98;
  int local_90;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float *local_78;
  int local_70;
  int local_6c;
  ulonglong local_68;
  
  local_68 = DAT_14675c458 ^ (ulonglong)auStack_e8;
  puVar14 = (undefined2 *)0x0;
  local_88 = 20.0;
  local_84 = 0x42480000;
  local_78 = (float *)0x0;
  fVar16 = param_2;
  if (param_3 <= param_2) {
    fVar16 = param_3;
  }
  local_6c = 4;
  local_70 = 3;
  local_80 = 0x428c0000;
  if (DAT_1468d3948 == 0) goto LAB_1438ac2fc;
  local_b8 = (undefined2 *)0x0;
  local_b0 = 0;
  FUN_140a4add0(&local_b8,0x15,0);
  uVar6 = local_b0 & 0xffffffff;
  iVar8 = (int)local_b0 + 0x15;
  local_b0 = CONCAT44(local_b0._4_4_,iVar8);
  iVar12 = local_b0._4_4_;
  if (local_b0._4_4_ < iVar8) {
    FUN_140a4ad40(&local_b8,uVar6,0);
    iVar12 = local_b0._4_4_;
    iVar8 = (int)local_b0;
  }
  puVar4 = local_b8;
  FUN_141c2e2c0(local_b8,L"PerfIndexThresholds_",0x2a);
  iVar15 = 1;
  if (iVar8 < 2) {
    local_90 = *(int *)(param_1 + 1);
    lVar9 = (longlong)local_90;
    uVar2 = *param_1;
    local_98 = (undefined2 *)0x0;
    puVar13 = puVar14;
    if (local_90 != 0) {
      FUN_140a5ba50(&local_98,local_90,0);
      puVar13 = local_98;
      memcpy(local_98,uVar2,lVar9 * 2);
    }
    iVar12 = local_90;
    if (puVar4 != (undefined2 *)0x0) {
      FUN_141c537c0(puVar4);
    }
  }
  else {
    puVar13 = (undefined2 *)(ulonglong)(*(int *)(param_1 + 1) - 1);
    if (*(int *)(param_1 + 1) == 0) {
      puVar13 = puVar14;
    }
    if ((iVar8 != 0) || (iVar5 = 1, (int)puVar13 == 0)) {
      iVar5 = 0;
    }
    iVar5 = iVar5 + (int)puVar13 + iVar8;
    local_b0 = CONCAT44(iVar12,iVar8);
    local_b8 = puVar4;
    if (iVar12 < iVar5) {
      FUN_140a4add0(&local_b8,iVar5,0);
    }
    FUN_141c060e0(&local_b8,*param_1,puVar13);
    puVar13 = local_b8;
    iVar12 = (int)local_b0;
  }
  local_a8 = (longlong *)0x0;
  local_a0 = 0;
  puVar4 = &DAT_144d28840;
  if (iVar12 != 0) {
    puVar4 = puVar13;
  }
  local_c8 = &DAT_1468ddbe0;
  FUN_141cdfda0(DAT_1468d3948,L"ScalabilitySettings",puVar4,&local_a8);
  if (1 < (int)local_a0) {
    local_98 = (undefined2 *)0x0;
    local_90 = (int)local_a8[1];
    lVar10 = (longlong)local_90;
    lVar9 = *local_a8;
    if (local_90 != 0) {
      FUN_140a5ba50(&local_98,local_90,0);
      puVar14 = local_98;
      memcpy(local_98,lVar9,lVar10 * 2);
    }
    iVar12 = local_90;
    puVar4 = &DAT_144d28840;
    if (local_90 != 0) {
      puVar4 = puVar14;
    }
    iVar8 = FUN_141c369c0(puVar4,&DAT_145193820);
    if (iVar8 == 0) {
LAB_1438ac1f3:
      local_70 = 0;
      if ((local_6c < 0) && (local_6c != 0)) {
        FUN_14202ed20(&local_88,0,0);
      }
      fVar16 = param_2;
      if (1 < (int)local_a0) {
        lVar9 = 0x10;
        do {
          if (*(int *)(lVar9 + 8 + (longlong)local_a8) == 0) {
            puVar4 = &DAT_144d28840;
          }
          else {
            puVar4 = *(undefined2 **)(lVar9 + (longlong)local_a8);
          }
          dVar3 = (double)_wtof(puVar4);
          iVar12 = local_70;
          lVar10 = (longlong)local_70;
          local_70 = local_70 + 1;
          if (local_6c < local_70) {
            FUN_140eb7f90(&local_88,iVar12,1);
          }
          pfVar7 = &local_88;
          if (local_78 != (float *)0x0) {
            pfVar7 = local_78;
          }
          iVar15 = iVar15 + 1;
          lVar9 = lVar9 + 0x10;
          pfVar7[lVar10] = (float)dVar3;
        } while (iVar15 < (int)local_a0);
      }
    }
    else {
      puVar4 = &DAT_144d28840;
      if (iVar12 != 0) {
        puVar4 = puVar14;
      }
      iVar8 = FUN_141c369c0(puVar4,&DAT_145193818);
      param_2 = param_3;
      if (iVar8 == 0) goto LAB_1438ac1f3;
      puVar4 = &DAT_144d28840;
      if (iVar12 != 0) {
        puVar4 = puVar14;
      }
      iVar12 = FUN_141c369c0(puVar4,&DAT_144d41d38);
      param_2 = fVar16;
      if (iVar12 == 0) goto LAB_1438ac1f3;
    }
    if (puVar14 != (undefined2 *)0x0) {
      FUN_141c537c0(puVar14);
    }
  }
  plVar11 = local_a8;
  for (iVar12 = (int)local_a0; iVar12 != 0; iVar12 = iVar12 + -1) {
    if (*plVar11 != 0) {
      FUN_141c537c0();
    }
    plVar11 = plVar11 + 2;
  }
  if (local_a8 != (longlong *)0x0) {
    FUN_141c537c0(local_a8);
  }
  if (puVar13 != (undefined2 *)0x0) {
    FUN_141c537c0(puVar13);
  }
LAB_1438ac2fc:
  pfVar7 = &local_88;
  if (local_78 != (float *)0x0) {
    pfVar7 = local_78;
  }
  pfVar1 = pfVar7 + local_70;
  for (; (pfVar7 != pfVar1 && (*pfVar7 <= fVar16)); pfVar7 = pfVar7 + 1) {
  }
  if (local_78 != (float *)0x0) {
    FUN_141c537c0();
  }
  FUN_144ba54c0(local_68 ^ (ulonglong)auStack_e8);
  return;
}


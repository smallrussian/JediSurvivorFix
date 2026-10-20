// 1438bb210  FUN_1438bb210  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bb210(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  longlong local_c0;
  int local_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined1 local_a0 [48];
  longlong local_70;
  longlong local_60;
  
  uVar14 = DAT_146a637e0;
  if (DAT_146a645dc == '\0') {
    puVar15 = (undefined4 *)FUN_1438af8c0(local_a0);
    bVar13 = false;
    bVar12 = true;
  }
  else {
    local_ec = DAT_146a637b4;
    local_e8 = DAT_146a637b8;
    local_e4 = DAT_146a637bc;
    local_e0 = DAT_146a637c0;
    local_dc = DAT_146a637c4;
    local_d8 = DAT_146a637c8;
    local_f0 = DAT_146a637b0;
    local_d4 = DAT_146a637cc;
    local_d0 = DAT_146a637d0;
    local_cc = DAT_146a637d4;
    local_c8 = DAT_146a637d8;
    local_c0 = 0;
    iVar16 = (int)DAT_146a637e8;
    local_b8 = iVar16;
    if (iVar16 == 0) {
      uStack_b4 = 0;
    }
    else {
      FUN_140af3a20(&local_c0,DAT_146a637e8 & 0xffffffff,0);
      memcpy(local_c0,uVar14,(longlong)iVar16 << 2);
    }
    uVar14 = DAT_146a637f0;
    local_b0 = 0;
    iVar16 = (int)DAT_146a637f8;
    local_a8 = iVar16;
    if (iVar16 == 0) {
      uStack_a4 = 0;
      puVar15 = &local_f0;
      bVar13 = true;
      bVar12 = false;
    }
    else {
      FUN_140af3a20(&local_b0,DAT_146a637f8 & 0xffffffff,0);
      memcpy(local_b0,uVar14,(longlong)iVar16 << 2);
      puVar15 = &local_f0;
      bVar13 = true;
      bVar12 = false;
    }
  }
  uVar2 = puVar15[4];
  uVar1 = *puVar15;
  uVar3 = puVar15[1];
  uVar4 = puVar15[2];
  uVar5 = puVar15[3];
  lVar10 = *(longlong *)(puVar15 + 0xc);
  uVar6 = puVar15[5];
  uVar7 = puVar15[6];
  uVar8 = puVar15[7];
  uVar9 = puVar15[8];
  *(undefined8 *)(puVar15 + 0xc) = 0;
  *(undefined8 *)(puVar15 + 0xe) = 0;
  lVar11 = *(longlong *)(puVar15 + 0x10);
  *(undefined8 *)(puVar15 + 0x10) = 0;
  *(undefined8 *)(puVar15 + 0x12) = 0;
  if (bVar12) {
    if (local_60 != 0) {
      FUN_141c537c0();
    }
    if (local_70 != 0) {
      FUN_141c537c0();
    }
  }
  if (bVar13) {
    if (local_b0 != 0) {
      FUN_141c537c0();
    }
    if (local_c0 != 0) {
      FUN_141c537c0();
    }
  }
  FUN_141ceae10(DAT_1468d3948,L"ScalabilityGroups",L"sg.ResolutionQuality",uVar1,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.ViewDistanceQuality",uVar3,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.AntiAliasingQuality",uVar4,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.ShadowQuality",uVar5,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.PostProcessQuality",uVar2,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.TextureQuality",uVar6,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.EffectsQuality",uVar7,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.FoliageQuality",uVar8,param_1);
  FUN_141ceaf70(DAT_1468d3948,L"ScalabilityGroups",L"sg.ShadingQuality",uVar9,param_1);
  if (lVar11 != 0) {
    FUN_141c537c0(lVar11);
  }
  if (lVar10 != 0) {
    FUN_141c537c0(lVar10);
  }
  return;
}


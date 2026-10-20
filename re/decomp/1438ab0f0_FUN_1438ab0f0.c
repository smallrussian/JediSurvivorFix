// 1438ab0f0  FUN_1438ab0f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ab0f0(undefined4 *param_1,uint param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_208 [32];
  longlong local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined8 local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  ulonglong local_68;
  
  local_68 = DAT_14675c458 ^ (ulonglong)auStack_208;
  FUN_1438a57e0();
  local_1d0 = 0xbf800000;
  local_1d8 = 0;
  local_1cc = 0xbf800000;
  local_1c8 = 0xbf800000;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b4 = 0x3f800000;
  local_1b0 = 0;
  local_1a8 = 0xbf800000;
  local_1a4 = 0xbf800000;
  local_1a0 = 0xbf800000;
  local_198 = 0;
  local_190 = 0;
  local_18c = 0x3f800000;
  local_188 = 0;
  local_180 = 0xbf800000;
  local_17c = 0xbf800000;
  local_178 = 0xbf800000;
  local_170 = 0;
  local_168 = 0;
  local_164 = 0x3f800000;
  local_160 = 0;
  local_158 = 0xbf800000;
  local_154 = 0xbf800000;
  local_150 = 0xbf800000;
  local_148 = 0;
  local_140 = 0;
  local_13c = 0x3f800000;
  local_138 = 0;
  local_130 = 0xbf800000;
  local_12c = 0xbf800000;
  local_128 = 0xbf800000;
  local_120 = 0;
  local_118 = 0;
  local_114 = 0x3f800000;
  local_110 = 0;
  local_108 = 0xbf800000;
  local_104 = 0xbf800000;
  local_100 = 0xbf800000;
  local_f8 = 0;
  local_f0 = 0;
  local_ec = 0x3f800000;
  local_e8 = 0;
  local_e0 = 0xbf800000;
  local_dc = 0xbf800000;
  local_d8 = 0xbf800000;
  local_d0 = 0;
  local_c8 = 0;
  local_c4 = 0x3f800000;
  local_c0 = 0;
  local_b8 = 0xbf800000;
  local_b4 = 0xbf800000;
  local_b0 = 0xbf800000;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x3f800000;
  local_98 = 0;
  local_90 = 0xbf800000;
  local_8c = 0xbf800000;
  local_88 = 0xbf800000;
  local_80 = 0;
  local_78 = 0;
  local_74 = 0x3f800000;
  puVar5 = (undefined8 *)FUN_141d47dc0(&local_1e8,"SynthBenchmark",1);
  uVar1 = *puVar5;
  uVar6 = thunk_FUN_141d23400();
  plVar7 = (longlong *)thunk_FUN_141d28f80(uVar6,uVar1);
  (**(code **)(*plVar7 + 0x40))(plVar7,&local_1d8,1,(float)param_2);
  fVar9 = (float)FUN_141f9a810(&local_1d8,param_1 + 0xc);
  fVar9 = fVar9 * param_3;
  fVar10 = (float)FUN_141f9a930(&local_1d8,param_1 + 0x10);
  local_1e8 = 0;
  fVar10 = fVar10 * param_4;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0x12,0);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0x12;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"ResolutionQuality",0x24);
  uVar3 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  uVar3 = FUN_1438afa50(uVar3,0);
  *param_1 = uVar3;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0x14);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0x14;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"ViewDistanceQuality",0x28);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[1] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0x14);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0x14;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"AntiAliasingQuality",0x28);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[2] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0xe);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0xe;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"ShadowQuality",0x1c);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[3] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0x13);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0x13;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"PostProcessQuality",0x26);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[4] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0xf);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0xf;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"TextureQuality",0x1e);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[5] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0xf);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0xf;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"EffectsQuality",0x1e);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[6] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0xf);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0xf;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"FoliageQuality",0x1e);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[7] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_140a4add0(&local_1e8,0xf);
  uVar8 = local_1e0 & 0xffffffff;
  iVar2 = (int)local_1e0 + 0xf;
  local_1e0 = CONCAT44(local_1e0._4_4_,iVar2);
  if (local_1e0._4_4_ < iVar2) {
    FUN_140a4ad40(&local_1e8,uVar8,0);
  }
  FUN_141c2e2c0(local_1e8,L"ShadingQuality",0x1e);
  iVar2 = DAT_146a63338;
  iVar4 = FUN_1438abf60(&local_1e8,fVar9,fVar10);
  if (iVar2 <= iVar4) {
    iVar2 = iVar4;
  }
  param_1[8] = iVar2;
  if (local_1e8 != 0) {
    FUN_141c537c0();
  }
  param_1[9] = fVar9;
  param_1[10] = fVar10;
  FUN_144ba54c0(local_68 ^ (ulonglong)auStack_208);
  return;
}


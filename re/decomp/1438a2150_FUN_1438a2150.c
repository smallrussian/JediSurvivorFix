// 1438a2150  FUN_1438a2150  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a2150(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_res8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  FUN_1439581b0();
  uVar1 = param_1[0x2c];
  *param_1 = &PTR_FUN_1458a9488;
  *(undefined4 *)(param_1 + 0x4f) = 0x42c80000;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0x447a0000;
  puVar2 = (undefined8 *)FUN_141d47ef0(&local_res8,L"SceneComponent",1);
  uVar4 = *puVar2;
  uVar3 = FUN_143baa9d0();
  uVar4 = FUN_141ef6080(param_1,uVar4,uVar3,uVar3,1,0);
  param_1[0x4e] = uVar4;
  local_res8 = 0;
  param_1[0x2c] = uVar4;
  FUN_143492320(uVar1,uVar4,0);
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  FUN_143490270(uVar1,&local_18,0,0,0);
  local_18 = 0xc2b40000;
  uStack_14 = 0;
  local_10 = 0;
  *(undefined4 *)(param_1[0x4d] + 0x46c) = 0x40a00000;
  FUN_143490270(param_1[0x2c],&local_18,0,0,0);
  *(undefined1 *)(param_1[0x4d] + 0x418) = 0;
  *(undefined1 *)(param_1[0x4d] + 0x471) = 0;
  FUN_1438c0c20(param_1);
  return param_1;
}


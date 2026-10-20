// 1438a1f70  FUN_1438a1f70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a1f70(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  FUN_1432c2a90();
  *param_1 = &PTR_FUN_144df0a90;
  FUN_1432e0840(param_1,0);
  puVar1 = (undefined8 *)FUN_141d47ef0(&local_res8,L"Root",1);
  uVar3 = *puVar1;
  uVar2 = FUN_143baa9d0();
  uVar3 = FUN_141f4dca0(param_2,param_1,uVar3,uVar2,uVar2,1,0);
  param_1[0x2c] = uVar3;
  puVar1 = (undefined8 *)FUN_141d47ef0(&local_res8,L"PortalMeshComponentA",1);
  uVar3 = *puVar1;
  uVar2 = FUN_143b9e130();
  uVar3 = FUN_141f4dca0(param_2,param_1,uVar3,uVar2,uVar2,1,0);
  param_1[0x4a] = uVar3;
  local_res8 = 0;
  FUN_143492320(uVar3,param_1[0x2c],0);
  (**(code **)(*(longlong *)param_1[0x4a] + 0x668))((longlong *)param_1[0x4a],DAT_146a43b18,1);
  *(undefined1 *)(param_1[0x4a] + 0x1ff) = 2;
  FUN_14348ec20(param_1[0x4a],0);
  *(byte *)(param_1[0x4a] + 0x2d6) = *(byte *)(param_1[0x4a] + 0x2d6) & 0x7f;
  puVar1 = (undefined8 *)FUN_141d47ef0(&local_res8,L"PortalMeshComponentB",1);
  uVar3 = *puVar1;
  uVar2 = FUN_143b9e130();
  uVar3 = FUN_141f4dca0(param_2,param_1,uVar3,uVar2,uVar2,1,0);
  param_1[0x4b] = uVar3;
  local_res8 = 0;
  FUN_143492320(param_1[0x4a],param_1[0x2c],0);
  (**(code **)(*(longlong *)param_1[0x4b] + 0x668))((longlong *)param_1[0x4b],DAT_146a43b18,1);
  *(undefined1 *)(param_1[0x4b] + 0x1ff) = 2;
  FUN_14348ec20(param_1[0x4b],0);
  *(byte *)(param_1[0x4b] + 0x2d6) = *(byte *)(param_1[0x4b] + 0x2d6) & 0x7f;
  return param_1;
}


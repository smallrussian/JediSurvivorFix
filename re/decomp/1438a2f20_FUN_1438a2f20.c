// 1438a2f20  FUN_1438a2f20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_1438a2f20(longlong *param_1,longlong param_2,longlong param_3,undefined4 param_4)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  undefined8 local_res8;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  local_res8 = 0;
  plVar2 = (longlong *)
           (**(code **)(**(longlong **)(param_2 + 0x88) + 0x40))
                     (*(longlong **)(param_2 + 0x88),param_4,&local_res8);
  iVar1 = (**(code **)(*plVar2 + 0x208))(plVar2);
  uVar3 = 0;
  if (iVar1 == 1) {
    uVar3 = 2;
  }
  uVar3 = (uint)(iVar1 == 0) | *(uint *)(param_1 + 2) & 0xfffffffc | uVar3;
  *(uint *)(param_1 + 2) = uVar3;
  *(uint *)(param_1 + 2) = (*(byte *)(param_1[1] + 0x38) >> 1 ^ uVar3) & 4 ^ uVar3;
  return param_1;
}


// 1438ab940  FUN_1438ab940  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ab940(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = param_1[8];
  plVar2 = param_1 + 4;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar2 = (longlong *)param_1[2];
  }
  uVar1 = (**(code **)(*plVar2 + 8))();
  (*(code *)*param_1)(uVar1,local_res8);
  return;
}


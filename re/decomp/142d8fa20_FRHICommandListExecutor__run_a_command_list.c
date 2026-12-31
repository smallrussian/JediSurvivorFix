// 142d8fa20  FRHICommandListExecutor: run a command list  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d8fa20(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 local_res8 [8];
  
  *(undefined1 *)(param_1 + 2) = 1;
  puVar1 = (undefined8 *)*param_1;
  puVar2 = _DAT_146a04ff0;
  while (_DAT_146a04ff0 = puVar1, _DAT_146a04ff0 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)_DAT_146a04ff0[1];
    (**(code **)*_DAT_146a04ff0)(_DAT_146a04ff0,param_1,local_res8);
    puVar2 = _DAT_146a04ff0;
  }
  _DAT_146a04ff0 = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_141cfc860(param_1 + 6,0,0,0);
  param_1[1] = param_1;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  *param_1 = 0;
  LOCK();
  UNLOCK();
  iVar3 = DAT_146a06cf4 + 1;
  DAT_146a06cf4 = DAT_146a06cf4 + 1;
  *(int *)(param_1 + 3) = iVar3;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)((longlong)param_1 + 0x8c);
  return;
}


// 1438a2700  FUN_1438a2700  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 *
FUN_1438a2700(undefined8 *param_1,undefined8 param_2,undefined1 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  InitializeCriticalSection(param_1 + 2);
  SetCriticalSectionSpinCount(param_1 + 2,4000);
  lVar1 = *param_4;
  param_1[8] = lVar1;
  param_1[10] = 0;
  if (lVar1 != 0) {
    plVar2 = param_4 + 4;
    if ((longlong *)param_4[2] != (longlong *)0x0) {
      plVar2 = (longlong *)param_4[2];
    }
    (**(code **)*plVar2)();
  }
  if (*param_4 != 0) {
    plVar2 = param_4 + 4;
    if ((longlong *)param_4[2] != (longlong *)0x0) {
      plVar2 = (longlong *)param_4[2];
    }
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}


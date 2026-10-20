// 143881820  FUN_143881820  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143881820(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (param_2 == *(int *)(param_1 + 0x280)) {
    return 0;
  }
  *(int *)(param_1 + 0x280) = param_2;
  plVar3 = *(longlong **)(param_1 + 0x198);
  plVar1 = plVar3 + *(int *)(param_1 + 0x1a0);
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lVar2 = *plVar3;
    if ((lVar2 != 0) && (*(int *)(lVar2 + 0x280) <= *(int *)(param_1 + 0x280))) {
      FUN_143881820(lVar2,*(int *)(param_1 + 0x280) + 1);
    }
  }
  return 1;
}


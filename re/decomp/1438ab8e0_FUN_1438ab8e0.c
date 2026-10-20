// 1438ab8e0  FUN_1438ab8e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ab8e0(undefined8 *param_1,int *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  plVar1 = *(longlong **)(*(longlong *)*param_1 + (longlong)*param_2 * 8);
  plVar3 = plVar1 + 4;
  if ((longlong *)plVar1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)plVar1[2];
  }
  uVar2 = (**(code **)(*plVar3 + 8))();
  (*(code *)*plVar1)(uVar2);
  if (*plVar1 != 0) {
    plVar3 = plVar1 + 4;
    if ((longlong *)plVar1[2] != (longlong *)0x0) {
      plVar3 = (longlong *)plVar1[2];
    }
                    /* WARNING: Could not recover jumptable at 0x0001438ab92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x10))();
    return;
  }
  return;
}


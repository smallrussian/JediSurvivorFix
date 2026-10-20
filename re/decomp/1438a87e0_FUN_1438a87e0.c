// 1438a87e0  FUN_1438a87e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a87e0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_1 + 2;
  EnterCriticalSection(plVar1);
  EnterCriticalSection(plVar1);
  *(undefined1 *)(*param_1 + 0x30) = 5;
  if (plVar1 != (longlong *)0x0) {
    LeaveCriticalSection(plVar1);
    LeaveCriticalSection(plVar1);
  }
  if (param_1[8] != 0) {
    plVar2 = param_1 + 0xc;
    if ((longlong *)param_1[10] != (longlong *)0x0) {
      plVar2 = (longlong *)param_1[10];
    }
    (**(code **)(*plVar2 + 0x10))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001438a884a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(plVar1);
  return;
}


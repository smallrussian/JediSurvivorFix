// 1438aa300  FUN_1438aa300  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa300(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  EnterCriticalSection(&DAT_146a64460);
  plVar1 = (longlong *)FUN_143551b70();
  uVar2 = (**(code **)(*plVar1 + 0x78))(plVar1);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = uVar2;
  plVar1 = (longlong *)(param_1 + 0x10);
  *(longlong *)(param_1 + 0x20) = param_1;
  if (DAT_146a64798 != (longlong *)0x0) {
    *(longlong **)((longlong)DAT_146a64798 + 8) = plVar1;
  }
  *plVar1 = (longlong)DAT_146a64798;
  *(longlong ***)(param_1 + 0x18) = &DAT_146a64798;
  DAT_146a64798 = plVar1;
                    /* WARNING: Could not recover jumptable at 0x0001438aa37b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(&DAT_146a64460);
  return;
}


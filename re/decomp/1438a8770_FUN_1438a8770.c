// 1438a8770  FUN_1438a8770  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8770(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  lVar2 = *param_1;
  iVar4 = (int)param_1[1];
  if (iVar4 != 0) {
    plVar3 = (longlong *)(lVar2 + 0x20);
    do {
      if (plVar3[-2] != 0) {
        plVar1 = plVar3 + 2;
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          plVar1 = (longlong *)*plVar3;
        }
        (**(code **)(*plVar1 + 0x10))();
      }
      plVar3 = plVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    lVar2 = *param_1;
  }
  if (lVar2 != 0) {
    FUN_141c537c0();
    return;
  }
  return;
}


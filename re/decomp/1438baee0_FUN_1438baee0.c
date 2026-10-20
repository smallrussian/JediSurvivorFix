// 1438baee0  FUN_1438baee0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438baee0(longlong *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  
  if (param_3 != 0) {
    plVar3 = (longlong *)(*param_1 + (longlong)param_2 * 0x50);
    iVar4 = param_3;
    do {
      if (*plVar3 != 0) {
        plVar2 = plVar3 + 4;
        if ((longlong *)plVar3[2] != (longlong *)0x0) {
          plVar2 = (longlong *)plVar3[2];
        }
        (**(code **)(*plVar2 + 0x10))();
      }
      plVar3 = plVar3 + 10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = (int)param_1[1];
    iVar1 = (iVar4 - param_2) - param_3;
    if (iVar1 != 0) {
      memmove(*param_1 + (longlong)param_2 * 0x50,(longlong)(param_2 + param_3) * 0x50 + *param_1,
              (longlong)iVar1 * 0x50);
      iVar4 = (int)param_1[1];
    }
    *(int *)(param_1 + 1) = iVar4 - param_3;
    if (param_4 != '\0') {
      FUN_1411ee1d0(param_1);
    }
  }
  return;
}


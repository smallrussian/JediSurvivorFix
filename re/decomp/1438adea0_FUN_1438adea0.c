// 1438adea0  FUN_1438adea0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438adea0(undefined8 *param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  
  plVar2 = (longlong *)*param_1;
  for (iVar3 = *(int *)(param_1 + 1); iVar3 != 0; iVar3 = iVar3 + -1) {
    if (*plVar2 != 0) {
      plVar1 = plVar2 + 4;
      if ((longlong *)plVar2[2] != (longlong *)0x0) {
        plVar1 = (longlong *)plVar2[2];
      }
      (**(code **)(*plVar1 + 0x10))();
    }
    plVar2 = plVar2 + 10;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(int *)((longlong)param_1 + 0xc) != param_2) {
    FUN_140a5c100(param_1,param_2,0);
  }
  return;
}


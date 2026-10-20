// 143897150  FUN_143897150  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143897150(longlong *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  
  if (param_3 != 0) {
    plVar2 = (longlong *)(*param_1 + (longlong)param_2 * 0x20);
    iVar3 = param_3;
    do {
      if (plVar2[2] != 0) {
        FUN_141c537c0();
      }
      if (*plVar2 != 0) {
        FUN_141c537c0();
      }
      plVar2 = plVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = (int)param_1[1];
    iVar1 = (iVar3 - param_2) - param_3;
    if (iVar1 != 0) {
      memmove(*param_1 + (longlong)param_2 * 0x20,(longlong)(param_2 + param_3) * 0x20 + *param_1,
              (longlong)iVar1 << 5);
      iVar3 = (int)param_1[1];
    }
    *(int *)(param_1 + 1) = iVar3 - param_3;
    if (param_4 != '\0') {
      FUN_140c05bc0(param_1);
    }
  }
  return;
}


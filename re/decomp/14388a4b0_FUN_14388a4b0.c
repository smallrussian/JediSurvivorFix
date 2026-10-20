// 14388a4b0  FUN_14388a4b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_14388a4b0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != iVar1) {
    if (*(code **)(&DAT_146a63150 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63150 + (longlong)iVar1 * 8))(param_1 + -0x7c,param_2);
    }
    *param_1 = param_2;
    if (*(code **)(&DAT_146a63100 + (longlong)param_2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63100 + (longlong)param_2 * 8))(param_1 + -0x7c,iVar1);
    }
    param_1[1] = 0;
  }
  return param_1;
}


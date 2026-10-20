// 14388a420  FUN_14388a420  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_14388a420(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != iVar1) {
    if (*(code **)(&DAT_146a62fd0 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62fd0 + (longlong)iVar1 * 8))(param_1 + -0x42,param_2);
    }
    *param_1 = param_2;
    if (*(code **)(&DAT_146a62f80 + (longlong)param_2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62f80 + (longlong)param_2 * 8))(param_1 + -0x42,iVar1);
    }
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return param_1;
}


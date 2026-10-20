// 14389a850  FUN_14389a850  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a850(int *param_1,int param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((param_2 != iVar1) || (param_3 != '\0')) {
    if (*(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8))(param_1 + -0x3e,param_2);
    }
    *param_1 = param_2;
    if (*(code **)(&DAT_146a62e30 + (longlong)param_2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62e30 + (longlong)param_2 * 8))(param_1 + -0x3e,iVar1);
    }
    if (param_2 != iVar1) {
      param_1[2] = 0;
      param_1[3] = 0;
    }
  }
  return;
}


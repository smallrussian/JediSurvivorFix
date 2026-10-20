// 14388a540  FRsStreamingGCState::SetPhase  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FRsStreamingGCState__SetPhase(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 != iVar1) {
    if (*(code **)(&DAT_146a63218 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63218 + (longlong)iVar1 * 8))(param_1 + -0x7e,param_2);
    }
    *param_1 = param_2;
    if (*(code **)(&DAT_146a631e8 + (longlong)param_2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a631e8 + (longlong)param_2 * 8))(param_1 + -0x7e,iVar1);
    }
    param_1[1] = 0;
  }
  return param_1;
}


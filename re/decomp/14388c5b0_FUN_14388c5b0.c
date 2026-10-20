// 14388c5b0  FUN_14388c5b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_14388c5b0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_146a62c80;
  if (DAT_1468dd9e8 != '\0') {
    iVar2 = GetCurrentThreadId();
    return piVar1[iVar2 != DAT_1468dd9d8] == 0;
  }
  return *DAT_146a62c80 == 0;
}


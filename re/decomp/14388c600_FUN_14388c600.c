// 14388c600  FUN_14388c600  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_14388c600(longlong param_1)

{
  longlong lVar1;
  
  if (((*(char *)(param_1 + 0x208) == '\0') && (3 < *(int *)(param_1 + 0x1f0) - 2U)) &&
     (*(char *)(param_1 + 0x20b) == '\0')) {
    lVar1 = FUN_143888400(param_1 + 0x28,0);
    return lVar1 != 0;
  }
  return true;
}


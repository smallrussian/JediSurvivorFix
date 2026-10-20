// 1438c0180  FUN_1438c0180  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438c0180(longlong param_1)

{
  int iVar1;
  char cVar2;
  
  if (*(longlong *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x20) + 8);
  if (((iVar1 < 3) && (iVar1 < 2)) && (cVar2 = FUN_1438b3f20(), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}


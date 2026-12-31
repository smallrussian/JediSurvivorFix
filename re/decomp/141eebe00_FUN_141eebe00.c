// 141eebe00  FUN_141eebe00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141eebe00(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x108);
  iVar2 = (int)param_2;
  if (iVar1 < iVar2) {
    *(int *)(param_1 + 0x108) = iVar2;
    if (*(int *)(param_1 + 0x10c) < iVar2) {
      FUN_140b22dd0(param_1,iVar1,iVar2 - iVar1 == 1);
    }
    if (*(longlong *)(param_1 + 0x100) != 0) {
      param_1 = *(longlong *)(param_1 + 0x100);
    }
    memset(param_1 + (longlong)iVar1 * 8,0,(longlong)(iVar2 - iVar1) << 3);
    return;
  }
  if (iVar2 < iVar1) {
    FUN_141ee9c70(param_1,param_2,iVar1 - iVar2,param_3);
  }
  return;
}


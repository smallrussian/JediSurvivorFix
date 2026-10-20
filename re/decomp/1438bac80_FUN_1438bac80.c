// 1438bac80  FUN_1438bac80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bac80(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  
  if ((param_2 != 0) && (*(char *)(param_1 + 0x68) != '\0')) {
    uVar4 = 0;
    if (0 < *(int *)(param_1 + 0x50)) {
      plVar2 = (longlong *)(*(longlong *)(param_1 + 0x48) + 8);
      uVar6 = uVar4;
      do {
        iVar5 = (int)uVar6;
        if (*plVar2 == param_2) {
          FUN_143111e30(param_2);
          iVar1 = *(int *)(param_1 + 0x60);
          *(int *)(param_1 + 0x60) = iVar1 + 1;
          if (*(int *)(param_1 + 100) < iVar1 + 1) {
            FUN_140a5bb30(param_1 + 0x58,iVar1,1);
          }
          *(longlong *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8) = param_2;
          iVar1 = *(int *)(param_1 + 0x50);
          iVar3 = (iVar1 - iVar5) + -1;
          if (0 < iVar3) {
            iVar3 = 1;
          }
          if (iVar3 != 0) {
            memcpy((longlong)iVar5 * 0x10 + *(longlong *)(param_1 + 0x48),
                   (longlong)(iVar1 - iVar3) * 0x10 + *(longlong *)(param_1 + 0x48),
                   (longlong)iVar3 << 4);
            iVar1 = *(int *)(param_1 + 0x50);
          }
          *(int *)(param_1 + 0x50) = iVar1 + -1;
          FUN_140a5be10(param_1 + 0x48);
          return;
        }
        uVar6 = (ulonglong)(iVar5 + 1);
        uVar4 = uVar4 + 1;
        plVar2 = plVar2 + 2;
      } while ((longlong)uVar4 < (longlong)*(int *)(param_1 + 0x50));
    }
  }
  return;
}


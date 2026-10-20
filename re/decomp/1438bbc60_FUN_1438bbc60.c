// 1438bbc60  FUN_1438bbc60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bbc60(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0x98) != (uint)*(byte *)(param_2 + 0x122)) {
      *(uint *)(param_1 + 0x98) = (uint)*(byte *)(param_2 + 0x122);
    }
    FUN_143a404e0(param_2,param_1 + 0x48);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x68)) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x60));
      if ((plVar1 != (longlong *)0x0) && (*plVar1 == *(longlong *)(param_1 + 0x90))) {
        *plVar1 = param_2;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x68));
  }
  *(longlong *)(param_1 + 0x90) = param_2;
  return;
}


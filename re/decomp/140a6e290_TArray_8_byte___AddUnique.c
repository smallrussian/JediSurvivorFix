// 140a6e290  TArray<8_byte>::AddUnique  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong TArray<8_byte>__AddUnique(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  plVar3 = (longlong *)*param_1;
  uVar2 = *(uint *)(param_1 + 1);
  plVar1 = plVar3 + (int)uVar2;
  if (plVar3 != plVar1) {
    plVar4 = plVar3;
    do {
      if (*plVar4 == *param_2) {
        uVar5 = (longlong)plVar4 - (longlong)plVar3 >> 3;
        if ((int)uVar5 != -1) {
          return uVar5;
        }
        break;
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
  }
  *(uint *)(param_1 + 1) = uVar2 + 1;
  if (*(int *)((longlong)param_1 + 0xc) < (int)(uVar2 + 1)) {
    FUN_140a5bb30(param_1,uVar2,CONCAT71((int7)((ulonglong)plVar1 >> 8),1));
  }
  *(longlong *)((longlong)(int)uVar2 * 8 + *param_1) = *param_2;
  return (ulonglong)uVar2;
}


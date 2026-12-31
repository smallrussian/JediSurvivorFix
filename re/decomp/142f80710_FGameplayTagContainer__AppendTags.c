// 142f80710  FGameplayTagContainer::AppendTags  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGameplayTagContainer__AppendTags(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(param_1 + 8) + (int)param_2[1];
  if (*(int *)(param_1 + 0xc) < iVar2) {
    TArray<8_byte>__ResizeTo(param_1,iVar2,0);
  }
  iVar2 = (int)param_2[3] + *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x1c) < iVar2) {
    TArray<8_byte>__ResizeTo(param_1 + 0x10,iVar2,0);
  }
  lVar3 = *param_2;
  lVar1 = lVar3 + (longlong)(int)param_2[1] * 8;
  for (; lVar3 != lVar1; lVar3 = lVar3 + 8) {
    TArray<8_byte>__AddUnique(param_1,lVar3);
  }
  lVar3 = param_2[2];
  lVar1 = lVar3 + (longlong)(int)param_2[3] * 8;
  for (; lVar3 != lVar1; lVar3 = lVar3 + 8) {
    TArray<8_byte>__AddUnique(param_1 + 0x10,lVar3);
  }
  return;
}


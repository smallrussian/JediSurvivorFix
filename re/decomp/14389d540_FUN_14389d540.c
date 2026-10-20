// 14389d540  FUN_14389d540  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d540(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  longlong *plVar5;
  
  iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0x108);
  if (0 < iVar2) {
    plVar5 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x100);
    plVar1 = plVar5 + iVar2;
    for (; plVar5 != plVar1; plVar5 = plVar5 + 1) {
      plVar3 = (longlong *)*plVar5;
      cVar4 = (**(code **)(*plVar3 + 0x270))(plVar3,param_2,1);
      if ((cVar4 != '\0') && ((int)plVar3[7] - 3U < 2)) {
        return;
      }
    }
  }
  FUN_14388c4b0(param_1 + 0x108);
  return;
}


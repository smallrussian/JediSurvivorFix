// 1434e6670  FUN_1434e6670  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1434e6670(longlong param_1,undefined4 param_2,undefined1 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  FUN_1434e3ba0();
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      do {
        if (0 < iVar2) {
          FUN_142dcdd50(0);
        }
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x18)) {
          lVar3 = 0;
          do {
            plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x10));
            (**(code **)(*plVar1 + 0x10))(plVar1,param_2,param_3);
            iVar4 = iVar4 + 1;
            lVar3 = lVar3 + 8;
          } while (iVar4 < *(int *)(param_1 + 0x18));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x20));
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}


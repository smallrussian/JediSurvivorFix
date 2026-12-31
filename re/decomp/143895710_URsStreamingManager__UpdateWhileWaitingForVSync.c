// 143895710  URsStreamingManager::UpdateWhileWaitingForVSync  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143895710(longlong *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 0x408))();
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      uVar2 = (**(code **)(*param_1 + 0x3f0))(param_1);
      FUN_1438bf9d0(&DAT_146a63420,uVar2);
      if ((int)param_1[0x3f] == 1) {
        cVar1 = (**(code **)(*param_1 + 0x360))(param_1);
        if (cVar1 != '\0') {
          *(undefined1 *)((longlong)param_1 + 0x207) = 0;
          FRsStreamingGCState__SetPhase(param_1 + 0x3f,5);
        }
      }
      FUN_1438adf20(&DAT_146a63420,uVar2);
    }
    return;
  }
  uVar2 = (**(code **)(*param_1 + 0x3f0))(param_1);
  FUN_1438bf9d0(&DAT_146a63420,uVar2);
  if (*(char *)((longlong)param_1 + 0x20c) != '\0') {
    FUN_141edfc70(0);
    *(undefined1 *)((longlong)param_1 + 0x20c) = 0;
    FUN_1438adf20(&DAT_146a63420,uVar2);
    return;
  }
  if ((int)param_1[0x3f] == 3) {
    FRsStreamingGCState__SetPhase(param_1 + 0x3f,4);
  }
  FUN_1438adf20(&DAT_146a63420,uVar2);
  return;
}


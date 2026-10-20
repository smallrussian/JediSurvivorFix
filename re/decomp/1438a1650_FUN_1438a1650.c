// 1438a1650  FUN_1438a1650  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a1650(longlong param_1)

{
  longlong local_res8;
  longlong local_res10;
  
  FUN_140d52e20(param_1 + 0x18,0);
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (**(code **)(*DAT_146a132d8 + 0x108))
              (DAT_146a132d8,&local_res8,*(longlong *)(param_1 + 0x20),&DAT_146a63e00,
               *(undefined4 *)(param_1 + 0x10),1);
    local_res10 = local_res8;
    if (local_res8 != 0) {
      LOCK();
      *(int *)(local_res8 + 8) = *(int *)(local_res8 + 8) + 1;
      UNLOCK();
    }
    FUN_140d52250(&local_res8);
    FUN_140d52ef0(param_1 + 0x18,&local_res10);
    FUN_140d52250(&local_res10);
  }
  return;
}


// 141edbc70  FUN_141edbc70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_141edbc70(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_res10;
  longlong local_18 [2];
  
  uVar4 = 0;
  if (0 < *(int *)(param_1 + 0x48)) {
    local_res10._4_4_ = (int)((ulonglong)param_2 >> 0x20);
    piVar2 = *(int **)(param_1 + 0x40);
    uVar5 = uVar4;
    do {
      if ((*piVar2 == (int)param_2) && (piVar2[1] == local_res10._4_4_)) {
        return uVar5;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
      uVar4 = uVar4 + 1;
      piVar2 = piVar2 + 4;
    } while ((longlong)uVar4 < (longlong)*(int *)(param_1 + 0x48));
  }
  local_res10 = param_2;
  uVar3 = FName__ToString(&local_res10,local_18);
  uVar1 = FUN_141edbd30(param_1,uVar3,param_3);
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  return (ulonglong)uVar1;
}


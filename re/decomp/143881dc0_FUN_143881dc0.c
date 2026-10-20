// 143881dc0  FUN_143881dc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143881dc0(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int local_res8 [2];
  undefined8 local_res18 [2];
  
  FUN_141f48cd0(local_res18);
  FUN_141a79110(param_1 + 0x70,local_res8,local_res18[0]);
  if (local_res8[0] != -1) {
    lVar1 = *(longlong *)(param_1 + 0x70) + (longlong)local_res8[0] * 0x14;
    piVar2 = (int *)(lVar1 + 8);
    if (lVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    if ((piVar2 != (int *)0x0) && (*piVar2 != -1)) {
      FUN_143881e30(param_1);
    }
  }
  return;
}


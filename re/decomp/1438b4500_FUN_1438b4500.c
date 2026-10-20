// 1438b4500  FUN_1438b4500  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4500(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 local_res8 [4];
  longlong local_18 [2];
  
  if ((*(longlong *)(param_1 + 0xa0) == 0) || (param_2 != '\0')) {
    lVar1 = FUN_141f52d60();
    local_res8[0] = *(undefined8 *)(lVar1 + 0x18);
    FUN_141d55b60(local_res8,local_18);
    uVar2 = FUN_14387d170(local_18,0,0);
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    if (local_18[0] != 0) {
      FUN_141c537c0();
    }
  }
  return;
}


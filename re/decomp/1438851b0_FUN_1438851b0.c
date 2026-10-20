// 1438851b0  FUN_1438851b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438851b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong local_18 [2];
  
  uVar1 = FUN_141ca2500(param_3);
  FUN_1438837c0(local_18,param_2,uVar1);
  FUN_141c8a2d0(param_1,local_18);
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  return param_1;
}


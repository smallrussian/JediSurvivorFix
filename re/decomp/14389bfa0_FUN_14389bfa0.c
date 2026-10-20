// 14389bfa0  FUN_14389bfa0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389bfa0(longlong *param_1,undefined4 param_2,char param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  float fVar3;
  
  if (0 < (int)param_1[0x3e]) {
    lVar1 = FUN_1438798d0();
    param_1[0x42] = lVar1;
    if (param_3 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0x3f0))(param_1);
      fVar3 = (float)FUN_1438bf9d0(&DAT_146a63420,uVar2);
      FUN_141f5f570(param_2,DAT_146a46604 != 0,fVar3 * 0.001);
      FUN_1438adf20(&DAT_146a63420,uVar2);
    }
    (**(code **)(*param_1 + 0x290))(param_1,param_2,1,0,1,0,1,1);
  }
  return;
}


// 1438bbf40  FUN_1438bbf40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bbf40(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1438afa50(param_2,0);
  *param_1 = uVar3;
  iVar1 = (**(code **)(*DAT_146a636d0 + 0x90))();
  if (param_2 < 0) {
    param_1[1] = 0;
    (**(code **)(*DAT_146a636e8 + 0x90))();
    param_1[2] = 0;
    (**(code **)(*DAT_146a63700 + 0x90))();
    param_1[3] = 0;
    (**(code **)(*DAT_146a63718 + 0x90))();
    param_1[4] = 0;
    (**(code **)(*DAT_146a63730 + 0x90))();
    param_1[5] = 0;
    (**(code **)(*DAT_146a63748 + 0x90))();
    param_1[6] = 0;
    (**(code **)(*DAT_146a63760 + 0x90))();
    param_1[7] = 0;
    (**(code **)(*DAT_146a63778 + 0x90))();
    param_1[8] = 0;
    return;
  }
  iVar2 = iVar1 + -1;
  if (param_2 < iVar1 + -1) {
    iVar2 = param_2;
  }
  param_1[1] = iVar2;
  iVar2 = (**(code **)(*DAT_146a636e8 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[2] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63700 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[3] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63718 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[4] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63730 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[5] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63748 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[6] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63760 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[7] = iVar1;
  iVar2 = (**(code **)(*DAT_146a63778 + 0x90))();
  iVar1 = iVar2 + -1;
  if (param_2 < iVar2 + -1) {
    iVar1 = param_2;
  }
  param_1[8] = iVar1;
  return;
}


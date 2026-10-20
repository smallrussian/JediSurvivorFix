// 1438a57e0  FUN_1438a57e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 * FUN_1438a57e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1[9] = 0xbf800000;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[10] = 0xbf800000;
  uVar4 = FUN_1438afa50(1);
  *param_1 = uVar4;
  iVar1 = (**(code **)(*DAT_146a636d0 + 0x90))();
  iVar3 = 0;
  if (-1 < iVar1 + -2) {
    iVar3 = iVar1 + -2;
  }
  param_1[1] = iVar3;
  iVar2 = (**(code **)(*DAT_146a636e8 + 0x90))();
  iVar1 = 0;
  iVar3 = iVar1;
  if (-1 < iVar2 + -2) {
    iVar3 = iVar2 + -2;
  }
  param_1[2] = iVar3;
  iVar2 = (**(code **)(*DAT_146a63700 + 0x90))();
  iVar3 = iVar1;
  if (-1 < iVar2 + -2) {
    iVar3 = iVar2 + -2;
  }
  param_1[3] = iVar3;
  iVar2 = (**(code **)(*DAT_146a63718 + 0x90))();
  iVar3 = iVar1;
  if (-1 < iVar2 + -2) {
    iVar3 = iVar2 + -2;
  }
  param_1[4] = iVar3;
  iVar3 = (**(code **)(*DAT_146a63730 + 0x90))();
  if (-1 < iVar3 + -2) {
    iVar1 = iVar3 + -2;
  }
  param_1[5] = iVar1;
  iVar1 = (**(code **)(*DAT_146a63748 + 0x90))();
  iVar3 = 0;
  if (-1 < iVar1 + -2) {
    iVar3 = iVar1 + -2;
  }
  param_1[6] = iVar3;
  iVar1 = (**(code **)(*DAT_146a63760 + 0x90))();
  iVar3 = 0;
  if (-1 < iVar1 + -2) {
    iVar3 = iVar1 + -2;
  }
  param_1[7] = iVar3;
  iVar1 = (**(code **)(*DAT_146a63778 + 0x90))();
  iVar3 = 0;
  if (-1 < iVar1 + -2) {
    iVar3 = iVar1 + -2;
  }
  param_1[8] = iVar3;
  return param_1;
}


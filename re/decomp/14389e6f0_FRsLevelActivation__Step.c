// 14389e6f0  FRsLevelActivation::Step  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e6f0(longlong param_1,double param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x108) == 8) {
    FUN_14388a420(param_1 + 0x108,0);
    uVar1 = *(uint *)(param_1 + 0xf8);
    uVar3 = (*(int *)(param_1 + 0xd8) == 0xc) + 0xb;
    if (uVar3 != uVar1) {
      if (*(code **)(&DAT_146a62ea0 + (longlong)(int)uVar1 * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62ea0 + (longlong)(int)uVar1 * 8))(param_1,uVar3);
      }
      *(uint *)(param_1 + 0xf8) = uVar3;
      if (*(code **)(&DAT_146a62e30 + (ulonglong)uVar3 * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62e30 + (ulonglong)uVar3 * 8))(param_1,uVar1);
      }
      *(undefined8 *)(param_1 + 0x100) = 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0xd8) == 0xc) &&
       ((*(char *)(*(longlong *)(param_1 + 0x10) + 0x285) != '\0' ||
        (*(char *)(*(longlong *)(param_1 + 0x10) + 0x28a) != '\0')))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_1436506e0(*(undefined8 *)(param_1 + 8),uVar2);
    *(double *)(param_1 + 0x110) = param_2 + *(double *)(param_1 + 0x110);
    if (*(code **)(&DAT_146a63020 + (longlong)*(int *)(param_1 + 0x108) * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a63020 + (longlong)*(int *)(param_1 + 0x108) * 8))
                (param_1,SUB84(param_2,0));
    }
  }
  return;
}


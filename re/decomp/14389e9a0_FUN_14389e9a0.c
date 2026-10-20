// 14389e9a0  FUN_14389e9a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389e9a0(longlong param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  
  if (*(int *)(param_1 + 0xd8) == 0xc) {
    uVar2 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 0xc) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar2 * 8))(param_1,0xc);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0xc;
    pcVar1 = DAT_146a62e90;
  }
  else {
    if (*(int *)(param_1 + 0xd8) == 0xb) {
      return;
    }
    uVar2 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 10) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar2 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar2 * 8))(param_1,10);
    }
    *(undefined4 *)(param_1 + 0xf8) = 10;
    pcVar1 = DAT_146a62e80;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,uVar2 & 0xffffffff);
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


// 14389ea50  FUN_14389ea50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389ea50(longlong param_1)

{
  int iVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_1 + 0xd8);
  if ((iVar1 - 7U & 0xfffffffb) == 0) {
    if ((iVar1 != 0xb) && (iVar1 != 0xc)) {
      return;
    }
  }
  else if (iVar1 != 0xc) {
    uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 6) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,6);
    }
    *(undefined4 *)(param_1 + 0xf8) = 6;
    pcVar2 = DAT_146a62e60;
    goto LAB_14389eaf9;
  }
  *(undefined1 *)(param_1 + 200) = 1;
  uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
  if (*(int *)(param_1 + 0xf8) == 8) {
    return;
  }
  if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
    (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,8);
  }
  *(undefined4 *)(param_1 + 0xf8) = 8;
  pcVar2 = DAT_146a62e70;
LAB_14389eaf9:
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,uVar3 & 0xffffffff);
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


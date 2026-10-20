// 14389efe0  FUN_14389efe0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389efe0(longlong param_1)

{
  char cVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  if (*(int *)(param_1 + 0xd8) - 0xbU < 2) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x350))();
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 200) = 1;
      if (*(char *)((longlong)*(longlong **)(param_1 + 0x10) + 0x28b) == '\0') {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014389f06b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x358))();
      return;
    }
    uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 9) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,9);
    }
    *(undefined4 *)(param_1 + 0xf8) = 9;
    pcVar2 = DAT_146a62e78;
  }
  else {
    uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 7) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,7);
    }
    *(undefined4 *)(param_1 + 0xf8) = 7;
    pcVar2 = DAT_146a62e68;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,uVar3 & 0xffffffff);
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


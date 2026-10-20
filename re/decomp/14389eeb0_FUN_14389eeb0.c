// 14389eeb0  FUN_14389eeb0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389eeb0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  if ((int)param_1[0x1b] == 0xb) {
    uVar3 = (ulonglong)(int)param_1[0x1f];
    if ((int)param_1[0x1f] == 0xb) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,0xb);
    }
    *(undefined4 *)(param_1 + 0x1f) = 0xb;
    pcVar2 = DAT_146a62e88;
  }
  else {
    if ((int)param_1[0x1b] == 0xc) {
      return;
    }
    lVar1 = (**(code **)(*(longlong *)param_1[2] + 0x288))();
    if (*(char *)(*param_1 + 200) != '\0') {
      if ((*(int *)(lVar1 + 0x220) != *(int *)(lVar1 + 0x24c)) ||
         (*(int *)(lVar1 + 0x270) != *(int *)(lVar1 + 0x29c))) {
        *(undefined1 *)(param_1 + 0x19) = 1;
        *(undefined2 *)((longlong)param_1 + 0xe4) = 0;
        return;
      }
      *(short *)((longlong)param_1 + 0xe4) = *(short *)((longlong)param_1 + 0xe4) + 1;
      if (*(short *)((longlong)param_1 + 0xe4) < 3) {
        *(undefined1 *)(param_1 + 0x19) = 1;
        return;
      }
    }
    uVar3 = (ulonglong)(int)param_1[0x1f];
    if ((int)param_1[0x1f] == 10) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,10);
    }
    *(undefined4 *)(param_1 + 0x1f) = 10;
    pcVar2 = DAT_146a62e80;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,uVar3 & 0xffffffff);
  }
  param_1[0x20] = 0;
  return;
}


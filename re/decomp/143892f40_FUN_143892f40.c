// 143892f40  FUN_143892f40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143892f40(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  ulonglong uVar3;
  
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  if (param_4 == 0) {
    uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 3) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,3);
    }
    *(undefined4 *)(param_1 + 0xf8) = 3;
    pcVar2 = DAT_146a62e48;
  }
  else {
    if (param_4 == 1) {
      cVar1 = FUN_143899a20(param_1,param_3);
      if (cVar1 != '\0') {
        return;
      }
      FUN_14389a850(param_1 + 0xf8,3);
      return;
    }
    if (param_4 != 2) {
      return;
    }
    uVar3 = (ulonglong)*(int *)(param_1 + 0xf8);
    if (*(int *)(param_1 + 0xf8) == 1) {
      return;
    }
    if (*(code **)(&DAT_146a62ea0 + uVar3 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + uVar3 * 8))(param_1,1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 1;
    pcVar2 = DAT_146a62e38;
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_1,uVar3 & 0xffffffff);
  }
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


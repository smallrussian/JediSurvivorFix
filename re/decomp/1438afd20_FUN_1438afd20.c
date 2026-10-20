// 1438afd20  FUN_1438afd20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int FUN_1438afd20(longlong param_1,longlong param_2,undefined8 *param_3)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  bVar1 = *(byte *)(param_2 + 0x170);
  if (*(char *)(param_1 + 8) != '\0') {
    if ((bVar1 & 4) != 0) {
      return 1;
    }
    return 4 - (uint)((bVar1 & 8) != 0);
  }
  if ((bVar1 & 8) != 0) {
    piVar3 = (int *)*param_3;
    iStack_c = (int)((ulonglong)*(undefined8 *)(param_2 + 0x128) >> 0x20);
    iStack_10 = (int)*(undefined8 *)(param_2 + 0x128);
    piVar4 = piVar3 + (longlong)*(int *)(param_3 + 1) * 4;
    iStack_14 = (int)((ulonglong)*(undefined8 *)(param_2 + 0x120) >> 0x20);
    local_18 = (int)*(undefined8 *)(param_2 + 0x120);
    for (; piVar3 != piVar4; piVar3 = piVar3 + 4) {
      if (((iStack_14 == piVar3[1] && iStack_10 == piVar3[2]) && iStack_c == piVar3[3]) &&
          local_18 == *piVar3) {
        return 0;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    if (lVar2 != 0) {
      piVar3 = *(int **)(lVar2 + 8);
      for (piVar4 = piVar3; piVar4 != piVar3 + (longlong)*(int *)(lVar2 + 0x10) * 4;
          piVar4 = piVar4 + 4) {
        if (((iStack_14 == piVar4[1] && iStack_10 == piVar4[2]) && iStack_c == piVar4[3]) &&
            local_18 == *piVar4) {
          if ((int)((longlong)piVar4 - (longlong)piVar3 >> 4) != -1) {
            return 1;
          }
          break;
        }
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x18);
    if (lVar2 != 0) {
      piVar3 = *(int **)(lVar2 + 8);
      for (piVar4 = piVar3; piVar4 != piVar3 + (longlong)*(int *)(lVar2 + 0x10) * 4;
          piVar4 = piVar4 + 4) {
        if (((iStack_14 == piVar4[1] && iStack_10 == piVar4[2]) && iStack_c == piVar4[3]) &&
            local_18 == *piVar4) {
          if ((int)((longlong)piVar4 - (longlong)piVar3 >> 4) == -1) {
            return 4;
          }
          return 3;
        }
      }
    }
  }
  return 4;
}


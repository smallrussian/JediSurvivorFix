// 14388c9e0  FUN_14388c9e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c9e0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1[0x1f];
  if (iVar3 != 1) {
    iVar1 = (int)param_1[0x1b];
    *(undefined4 *)(param_1 + 0x1b) = 1;
    do {
      if (((*param_1 != 0) && (param_1[2] != 0)) && (iVar3 != (int)param_1[0x1b])) {
        do {
          if (*(code **)(&DAT_146a62f10 + (longlong)iVar3 * 8) == (code *)0x0) {
            iVar2 = iVar3;
            iVar3 = (int)param_1[0x1f];
          }
          else {
            (**(code **)(&DAT_146a62f10 + (longlong)iVar3 * 8))(param_1,0);
            iVar2 = (int)param_1[0x1f];
            iVar3 = (int)param_1[0x1f];
          }
          if ((char)param_1[0x19] != '\0') {
            *(undefined1 *)(param_1 + 0x19) = 0;
            break;
          }
        } while (iVar2 != (int)param_1[0x1b]);
      }
      if (iVar3 == 6) {
        param_1[1] = 0;
      }
    } while (iVar3 != 1);
    if (((iVar1 == 7) || (iVar1 == 0xb)) || (iVar3 = 1, iVar1 == 0xc)) {
      iVar3 = iVar1;
    }
    *(int *)(param_1 + 0x1b) = iVar3;
  }
  return;
}


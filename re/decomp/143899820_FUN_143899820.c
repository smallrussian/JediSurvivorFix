// 143899820  FUN_143899820  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143899820(longlong param_1,char param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0xf8) != 0xc) {
      return;
    }
    if (DAT_146a62f00 != (code *)0x0) {
      (*DAT_146a62f00)(param_1,0xb);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0xb;
    if (DAT_146a62e88 == (code *)0x0) goto LAB_1438998a0;
    uVar2 = 0xc;
    pcVar1 = DAT_146a62e88;
  }
  else {
    if (*(int *)(param_1 + 0xf8) != 0xb) {
      return;
    }
    if (DAT_146a62ef8 != (code *)0x0) {
      (*DAT_146a62ef8)(param_1,0xc);
    }
    *(undefined4 *)(param_1 + 0xf8) = 0xc;
    if (DAT_146a62e90 == (code *)0x0) goto LAB_1438998a0;
    uVar2 = 0xb;
    pcVar1 = DAT_146a62e90;
  }
  (*pcVar1)(param_1,uVar2);
LAB_1438998a0:
  *(undefined8 *)(param_1 + 0x100) = 0;
  return;
}


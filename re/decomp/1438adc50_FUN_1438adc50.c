// 1438adc50  FUN_1438adc50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438adc50(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  longlong lVar2;
  undefined1 uVar3;
  
  cVar1 = FUN_1424a25f0(*(undefined4 *)(&DAT_1464dd0c0 + (longlong)*(int *)(param_4 + 0x1ef8) * 4));
  if ((cVar1 == '\0') || (*(char *)(param_1 + 0x476) != '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  lVar2 = 0x10;
  if (param_7 != 0) {
    lVar2 = 0x240;
  }
  FUN_1433c8280(lVar2 + param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x1ef8),uVar3,param_4,
                param_5,0,0x3f800000,param_6);
  return;
}


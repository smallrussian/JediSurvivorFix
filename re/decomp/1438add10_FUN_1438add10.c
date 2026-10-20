// 1438add10  FUN_1438add10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438add10(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined4 param_5,int param_6)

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
  if (param_6 != 0) {
    lVar2 = 0x240;
  }
  FUN_1433c4ef0(lVar2 + param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x1ef8),uVar3,param_4,0,
                0x3f800000,param_5);
  return;
}


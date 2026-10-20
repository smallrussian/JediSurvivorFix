// 143891ad0  FUN_143891ad0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143891ad0(longlong *param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  
  plVar1 = (longlong *)param_1[0x2b];
  plVar4 = plVar1;
  while( true ) {
    if (plVar4 == plVar1 + (longlong)(int)param_1[0x2c] * 9) {
      return 0;
    }
    if (*plVar4 == param_2) break;
    plVar4 = plVar4 + 9;
  }
  lVar2 = ((longlong)plVar4 - (longlong)plVar1) / 0x12 +
          ((longlong)plVar4 - (longlong)plVar1 >> 0x3f);
  iVar3 = (int)(lVar2 >> 2) - (int)(lVar2 >> 0x3f);
  if (iVar3 == -1) {
    return 0;
  }
  if ((*(longlong *)(param_1[0x2b] + ((longlong)iVar3 * 9 + 1) * 8) == 0) &&
     (*(char *)(param_1[0x2b] + ((longlong)iVar3 * 9 + 2) * 8) == '\0')) {
    return 0;
  }
  if ((param_3 == '\0') || ((int)param_1[0x3f] == -1)) {
    uVar5 = FUN_143890f30();
    *(uint *)((longlong)param_1 + 0x1fc) = uVar5 ^ 0x80000000;
    *(int *)(param_1 + 0x3f) = iVar3;
  }
  else {
    *(int *)(param_1 + 0x41) = iVar3;
    uVar5 = FUN_143890f30();
    *(uint *)((longlong)param_1 + 0x20c) = uVar5 ^ 0x80000000;
  }
  (**(code **)(*param_1 + 0x378))(param_1,1);
  return 1;
}


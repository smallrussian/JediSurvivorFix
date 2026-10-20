// 14388c940  FUN_14388c940  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c940(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  FUN_14388c670();
  plVar2 = *(longlong **)(param_1 + 0x1e8);
  plVar3 = plVar2 + (longlong)*(int *)(param_1 + 0x1f0) * 2;
  for (; plVar2 != plVar3; plVar2 = plVar2 + 2) {
    lVar1 = *plVar2;
    if (lVar1 != 0) {
      *(undefined4 *)(plVar2 + 1) = *(undefined4 *)(lVar1 + 700);
      *(undefined4 *)((longlong)plVar2 + 0xc) = *(undefined4 *)(lVar1 + 0x2c0);
    }
  }
  *(undefined4 *)(param_1 + 0x1f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x208) = 0xffffffff;
  if ((*(char *)(param_1 + 0x178) == '\0') || (*(char *)(param_1 + 0x1e0) == '\0')) {
    FUN_143891ad0(param_1,DAT_146a62c18,0);
    *(undefined1 *)(param_1 + 0x1e0) = 1;
  }
  FUN_143409480(param_1);
  return;
}


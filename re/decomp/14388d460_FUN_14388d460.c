// 14388d460  FUN_14388d460  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388d460(longlong param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  
  if (param_2 == 5) {
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x268) != 0) {
      FUN_143a3d9e0();
    }
    if ((*(longlong *)(param_1 + 0x10) == 0) || (cVar2 = FUN_14387ce60(), cVar2 == '\0')) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
    uVar4 = FUN_143a32960(uVar3,uVar4);
    FUN_143a2a0d0(uVar4,*(undefined8 *)(param_1 + 8));
    FUN_143663930(*(undefined8 *)(param_1 + 8));
    plVar5 = (longlong *)FUN_1434cea50();
    (**(code **)(*plVar5 + 0x48))(plVar5,*(undefined8 *)(param_1 + 8));
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0xb8);
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0x122) == '\x02')) {
      FUN_143a2a120();
    }
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x2f8))();
    return;
  }
  return;
}


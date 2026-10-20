// 14389a690  FUN_14389a690  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a690(longlong *param_1,undefined1 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  cVar1 = FUN_141f55710(param_1,0x30);
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0x160))(param_1);
    plVar3 = (longlong *)FUN_143890850(uVar2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x270))(plVar3,param_1,param_2);
    }
  }
  return;
}


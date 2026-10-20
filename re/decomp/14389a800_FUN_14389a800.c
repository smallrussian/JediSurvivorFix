// 14389a800  FUN_14389a800  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a800(longlong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  cVar1 = FUN_141f55710(param_1,0x30);
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0x160))(param_1);
    plVar3 = (longlong *)FUN_143890850(uVar2);
    if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00014389a83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x278))(plVar3,param_1);
      return;
    }
  }
  return;
}


// 14388e000  FUN_14388e000  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e000(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  DAT_146a63278 = DAT_146a63278 + 1;
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x2f0))();
  if (*(longlong *)(param_1 + 8) == 0) {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x2b0))();
    cVar1 = FUN_143899a20(param_1,uVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_1438925f0(param_1);
      if (cVar1 == '\0') {
        FUN_14389a850(param_1 + 0xf8,3);
        return;
      }
    }
  }
  return;
}


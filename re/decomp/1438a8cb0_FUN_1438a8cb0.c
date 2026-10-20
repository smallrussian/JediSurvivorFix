// 1438a8cb0  FUN_1438a8cb0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8cb0(longlong *param_1)

{
  longlong *plVar1;
  
  FUN_1438bb0a0();
  if (param_1[0xb] != 0) {
    FUN_141c537c0();
  }
  plVar1 = (longlong *)param_1[10];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))(plVar1,1);
  }
  if (param_1[7] != 0) {
    FUN_141c537c0();
  }
  if (*param_1 != 0) {
    FUN_141c537c0();
    return;
  }
  return;
}


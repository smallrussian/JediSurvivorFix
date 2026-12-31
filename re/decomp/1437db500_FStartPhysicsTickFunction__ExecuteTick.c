// 1437db500  FStartPhysicsTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FStartPhysicsTickFunction__ExecuteTick(longlong param_1)

{
  FUN_141d14940("Physics");
  if (*(longlong *)(*(longlong *)(param_1 + 0x28) + 0x290) != 0) {
    FUN_1437e5890();
  }
  FUN_141d1a9b0("Physics");
  return;
}


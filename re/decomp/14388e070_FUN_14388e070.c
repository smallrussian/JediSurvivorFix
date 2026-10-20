// 14388e070  FUN_14388e070  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e070(longlong param_1)

{
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x308))();
  FUN_1438989b0(param_1 + 0x18);
  if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x268) != 0) {
    FUN_143a3d9e0();
    return;
  }
  return;
}


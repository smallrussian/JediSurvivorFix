// 14388e900  FUN_14388e900  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e900(longlong param_1)

{
  FUN_140afb460(param_1 + 0x338);
  *(undefined4 *)(param_1 + 0x340) = 0;
  if (*(int *)(param_1 + 0x344) != 0) {
    FUN_140a5c200(param_1 + 0x338,0,0);
  }
  *(undefined4 *)(param_1 + 0x368) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x36c) = 0;
  *(undefined4 *)(param_1 + 0x360) = 0;
  if (0x80 < *(uint *)(param_1 + 0x364)) {
    *(undefined4 *)(param_1 + 0x364) = 0x80;
    FUN_140a5b2e0(param_1 + 0x348,0);
    return;
  }
  return;
}


// 1438c0510  FUN_1438c0510  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0510(longlong param_1,float param_2)

{
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    param_2 = *(float *)(param_1 + 0x5c) - param_2;
    *(float *)(param_1 + 0x5c) = param_2;
    if ((*(char *)(param_1 + 0x58) != '\0') && (param_2 <= 0.0)) {
      (**(code **)(**(longlong **)(param_1 + 0x18) + 0x18))();
      *(undefined1 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x40000000;
    }
  }
  return;
}


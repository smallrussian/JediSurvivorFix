// 1438a8860  FUN_1438a8860  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8860(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[0x1a];
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  FUN_140a4d680(param_1 + 0x14);
  if (param_1[0x10] != 0) {
    FUN_141c537c0();
  }
  if (param_1[8] != 0) {
    FUN_141c537c0();
  }
  if (*param_1 != 0) {
    FUN_141c537c0();
    return;
  }
  return;
}


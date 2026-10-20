// 1438b91e0  FUN_1438b91e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438b91e0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  longlong local_28;
  int local_20;
  longlong local_18 [2];
  
  puVar1 = (undefined8 *)FUN_141d55b60(param_1,local_18);
  if (*(int *)(puVar1 + 1) == 0) {
    puVar2 = &DAT_144d28840;
  }
  else {
    puVar2 = (undefined2 *)*puVar1;
  }
  FUN_141c13a40(&local_28,L".%s=%f;",puVar2,(double)*(float *)(param_1 + 8));
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + -1;
  }
  FUN_141c060e0(param_2,local_28,local_20);
  if (local_28 != 0) {
    FUN_141c537c0();
  }
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  return 1;
}


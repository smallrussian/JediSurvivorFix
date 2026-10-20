// 1438b4910  FUN_1438b4910  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4910(longlong param_1,undefined8 *param_2,float param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong local_18 [2];
  
  puVar1 = &DAT_144d28840;
  if (*(int *)(param_2 + 1) == 0) {
    puVar2 = &DAT_144d28840;
  }
  else {
    puVar2 = (undefined2 *)*param_2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar1 = *(undefined2 **)(param_1 + 0x48);
  }
  FUN_141c13a40(local_18,L"@Stats;~_Instance=%s;+.%s=%f;",puVar1,puVar2,(double)param_3);
  FUN_1438b4560(param_1,local_18);
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  return;
}


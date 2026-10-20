// 1438b93c0  FUN_1438b93c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1 FUN_1438b93c0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  longlong local_28;
  int local_20;
  longlong local_18 [2];
  
  puVar2 = &DAT_144d28840;
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = &DAT_144d28840;
  }
  else {
    puVar3 = *(undefined2 **)(param_1 + 8);
  }
  puVar1 = (undefined8 *)FUN_141d55b60(param_1,local_18);
  if (*(int *)(puVar1 + 1) != 0) {
    puVar2 = (undefined2 *)*puVar1;
  }
  FUN_141c13a40(&local_28,L"$%s=%s;",puVar2,puVar3);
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


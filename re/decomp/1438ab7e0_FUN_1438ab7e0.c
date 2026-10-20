// 1438ab7e0  FUN_1438ab7e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438ab7e0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  longlong local_38;
  int local_30;
  longlong local_28 [2];
  longlong local_18 [2];
  
  puVar1 = (undefined8 *)FUN_141d55b60(param_1 + 8,local_18);
  puVar3 = &DAT_144d28840;
  if (*(int *)(puVar1 + 1) == 0) {
    puVar4 = &DAT_144d28840;
  }
  else {
    puVar4 = (undefined2 *)*puVar1;
  }
  puVar1 = (undefined8 *)FUN_141d55b60(param_1,local_28);
  if (*(int *)(puVar1 + 1) != 0) {
    puVar3 = (undefined2 *)*puVar1;
  }
  FUN_141c13a40(&local_38,L"%s_%s_%d",puVar3,puVar4,*(undefined1 *)(param_1 + 0x10));
  if (local_28[0] != 0) {
    FUN_141c537c0();
  }
  if (local_18[0] != 0) {
    FUN_141c537c0();
  }
  if (local_30 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = local_30 + -1;
  }
  uVar2 = FUN_141c4bef0(local_38,local_30 * 2);
  if (local_38 != 0) {
    FUN_141c537c0();
  }
  return uVar2;
}


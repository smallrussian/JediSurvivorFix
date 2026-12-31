// 141291430  FUN_141291430  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141291430(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  int aiStackX_10 [4];
  int aiStackX_20 [2];
  undefined8 auStack_28 [2];
  
  auStack_28[0] = 0;
  FUN_141f2fd00();
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(*(longlong *)(param_2 + 0x80) + 0x20);
    FUN_141f3e020(param_2,auStack_28);
  }
  else {
    FUN_141f3dff0(param_2,*(undefined8 *)(param_2 + 0x18),auStack_28);
  }
  aiStackX_10[0] = 0;
  FUN_141f2ec80();
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(*(longlong *)(param_2 + 0x80) + 0x20);
    FUN_141f3e020(param_2,aiStackX_10);
  }
  else {
    FUN_141f3dff0(param_2,*(undefined8 *)(param_2 + 0x18),aiStackX_10);
  }
  bVar1 = aiStackX_10[0] != 0;
  aiStackX_20[0] = 0;
  FUN_141f2ec80();
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(*(longlong *)(param_2 + 0x80) + 0x20);
    FUN_141f3e020(param_2,aiStackX_20);
  }
  else {
    FUN_141f3dff0(param_2,*(undefined8 *)(param_2 + 0x18),aiStackX_20);
  }
  *(ulonglong *)(param_2 + 0x20) =
       (ulonglong)(*(longlong *)(param_2 + 0x20) != 0) + *(longlong *)(param_2 + 0x20);
  FUN_1411b8a60(param_1,auStack_28[0],bVar1,aiStackX_20[0] != 0);
  return;
}


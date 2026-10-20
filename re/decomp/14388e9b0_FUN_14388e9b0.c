// 14388e9b0  FUN_14388e9b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e9b0(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = (int)param_2[1];
  if (iVar2 != 0) {
    puVar1 = (undefined8 *)*param_2;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,0);
      iVar2 = (int)param_2[1];
    }
    if (iVar2 == 3) goto LAB_14388e9f7;
  }
  lVar3 = FUN_141c60f60(*param_2,0x30);
  *param_2 = lVar3;
  *(undefined4 *)(param_2 + 1) = 3;
LAB_14388e9f7:
  puVar1 = (undefined8 *)*param_2;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = &PTR_FUN_144d28238;
    puVar1[1] = *(undefined8 *)(param_1 + 8);
    puVar1[2] = *(undefined8 *)(param_1 + 0x10);
    *puVar1 = &PTR_FUN_14589f9d8;
    puVar1[3] = *(undefined8 *)(param_1 + 0x18);
    puVar1[4] = *(undefined8 *)(param_1 + 0x20);
  }
  return;
}


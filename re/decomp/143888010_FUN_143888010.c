// 143888010  FUN_143888010  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143888010(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  
  puVar3 = (undefined8 *)param_1[1];
  *param_2 = *(undefined8 *)*param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  puVar5 = (undefined4 *)*puVar3;
  puVar1 = puVar5 + (longlong)*(int *)(puVar3 + 1) * 2;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    iVar2 = *(int *)(param_2 + 2);
    lVar6 = (longlong)iVar2;
    *(int *)(param_2 + 2) = iVar2 + 1;
    if (*(int *)((longlong)param_2 + 0x14) < iVar2 + 1) {
      FUN_140a5bbc0(param_2 + 1,iVar2,1);
    }
    lVar4 = param_2[1];
    *(undefined8 *)(lVar4 + lVar6 * 0x18) = 0;
    *(undefined8 *)(lVar4 + 8 + lVar6 * 0x18) = 0;
    *(undefined8 *)(lVar4 + 0x10 + lVar6 * 0x18) = 0;
    *(undefined4 *)(param_2[1] + -0x18 + (longlong)*(int *)(param_2 + 2) * 0x18) = *puVar5;
    *(undefined4 *)(param_2[1] + -0x14 + (longlong)*(int *)(param_2 + 2) * 0x18) = puVar5[1];
  }
  return param_2;
}


// 1438c3e60  FUN_1438c3e60  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

code * FUN_1438c3e60(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uStack_24;
  
  iVar2 = (int)param_2[1];
  lVar4 = (longlong)iVar2;
  uStack_24 = CONCAT31(uStack_24._1_3_,4);
  *(int *)(param_2 + 1) = iVar2 + 1;
  if (*(int *)((longlong)param_2 + 0xc) < iVar2 + 1) {
    FUN_140af42d0(param_2,iVar2,1);
  }
  lVar3 = *param_2;
  puVar1 = (undefined8 *)(lVar3 + lVar4 * 0x30);
  *puVar1 = L"AdaptiveTessellationFactor";
  puVar1[1] = &DAT_144d28840;
  puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar4 * 0x30);
  *puVar1 = CONCAT44(uStack_24,0x8f4);
  puVar1[1] = 0x100000000;
  puVar1 = (undefined8 *)(lVar3 + 0x20 + lVar4 * 0x30);
  *puVar1 = 1;
  puVar1[1] = 0;
  return FUN_1438c7610;
}


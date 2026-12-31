// 141db81e0  FUN_141db81e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141db81e0(undefined8 *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auStackX_8 [32];
  
  iVar1 = *param_2;
  lVar2 = *(longlong *)param_1[1];
  puVar3 = (undefined8 *)FUN_141ef8380(auStackX_8,(longlong)iVar1 * 0x10 + *(longlong *)*param_1);
  *(undefined8 *)(lVar2 + (longlong)iVar1 * 8) = *puVar3;
  return;
}


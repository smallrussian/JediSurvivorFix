// 1438a8610  FUN_1438a8610  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a8610(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_141f48810();
  FUN_1439b6210(param_1 + 5);
  lVar2 = param_1[4];
  *param_1 = &PTR_FUN_1458a8c28;
  param_1[7] = 0;
  param_1[5] = &PTR_LAB_1458a8e98;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (lVar2 != 0) {
    lVar1 = FUN_143be5ee0();
    if ((*(int *)(lVar1 + 0x38) <= *(int *)(*(longlong *)(lVar2 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x30) + (longlong)*(int *)(lVar1 + 0x38) * 8)
        == lVar1 + 0x30)) goto LAB_1438a8692;
  }
  lVar2 = 0;
LAB_1438a8692:
  FUN_1438b24a0(param_1,lVar2);
  return param_1;
}


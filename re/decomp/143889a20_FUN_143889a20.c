// 143889a20  FUN_143889a20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_143889a20(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_1439b6210();
  *param_1 = &PTR_FUN_14589f160;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  iVar1 = *(int *)(param_2 + 1);
  uVar2 = *param_2;
  *(int *)(param_1 + 0xb) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  }
  else {
    FUN_140af3a70(param_1 + 10,iVar1,0);
    memcpy(param_1[10],uVar2,(longlong)iVar1 << 3);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x80;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (DAT_146a62e28 == (undefined8 *)0x0) {
    DAT_146a62e28 = param_1;
  }
  return param_1;
}


// 1438817b0  FUN_1438817b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438817b0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  *(int *)(param_1 + 0x28) = param_2;
  lVar1 = DAT_146a62a10;
  if (DAT_1468dd9e8 == '\0') {
    uVar3 = 0;
  }
  else {
    iVar2 = GetCurrentThreadId();
    param_2 = *(int *)(param_1 + 0x28);
    uVar3 = (ulonglong)(iVar2 != DAT_1468dd9d8);
  }
  if (param_2 < 0x80) {
    *(undefined4 *)(param_1 + 0x30) = 0x80;
    *(undefined1 *)(param_1 + 0x44) = 1;
    return;
  }
  iVar2 = *(int *)(lVar1 + uVar3 * 4);
  *(undefined1 *)(param_1 + 0x44) = 1;
  if (param_2 < iVar2) {
    iVar2 = param_2;
  }
  *(int *)(param_1 + 0x30) = iVar2;
  return;
}


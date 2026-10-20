// 14388e660  FUN_14388e660  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_14388e660(longlong param_1,longlong param_2,uint param_3)

{
  bool bVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    lVar3 = FUN_143b51040();
    if ((*(int *)(*(longlong *)(param_1 + 0x10) + 0x38) < *(int *)(lVar3 + 0x38)) ||
       (*(longlong *)
         (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x30) + (longlong)*(int *)(lVar3 + 0x38) * 8
         ) != lVar3 + 0x30)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((param_2 == 0) || (*(char *)(param_2 + 0x6c) == '\0')) {
      uVar4 = 0xffffffff;
      if (bVar1) {
        uVar4 = 0xc01;
      }
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x70);
    }
    uVar2 = (ulonglong)(*(uint *)(param_1 + 0x494) & uVar4);
  }
  return CONCAT71((int7)(uVar2 >> 8),(param_3 & (uint)uVar2) != 0);
}


// 143890b70  FUN_143890b70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

uint FUN_143890b70(longlong param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar2 = FUN_143b51040();
  if ((*(int *)(*(longlong *)(param_1 + 0x10) + 0x38) < *(int *)(lVar2 + 0x38)) ||
     (*(longlong *)
       (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8)
      != lVar2 + 0x30)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_2 != 0) && (*(char *)(param_2 + 0x6c) != '\0')) {
    return *(uint *)(param_1 + 0x494) & *(uint *)(param_2 + 0x70);
  }
  uVar3 = 0xffffffff;
  if (bVar1) {
    uVar3 = 0xc01;
  }
  return *(uint *)(param_1 + 0x494) & uVar3;
}


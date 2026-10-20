// 1438921f0  FUN_1438921f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438921f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res8 [8];
  
  if (*(longlong *)(param_1 + 8) != 0) {
    return 0;
  }
  lVar1 = FUN_141f51cf0(param_1 + 0xb8);
  if (lVar1 != 0) {
    lVar2 = FUN_143be5ee0();
    if (((*(int *)(lVar2 + 0x38) <= *(int *)(*(longlong *)(lVar1 + 0x10) + 0x38)) &&
        (*(longlong *)
          (*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x30) + (longlong)*(int *)(lVar2 + 0x38) * 8)
         == lVar2 + 0x30)) &&
       (lVar1 = *(longlong *)(lVar1 + 0x18),
       plVar3 = (longlong *)FUN_143878cf0(*(undefined8 *)(param_1 + 0x10),local_res8),
       lVar1 == *plVar3)) {
      return 0;
    }
  }
  return 1;
}


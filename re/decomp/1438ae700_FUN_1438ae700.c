// 1438ae700  FUN_1438ae700  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ae700(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (**(code **)(*param_1 + 0x160))();
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar1 + 0x98);
    if (lVar2 == 0) {
      if ((*(longlong *)(lVar1 + 0x30) == 0) ||
         (lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x30) + 0xb8), lVar2 == lVar1)) {
        lVar2 = 0;
        if (DAT_14650e0f0 != 0) {
          lVar2 = *(longlong *)(DAT_14650e0f0 + 0x98);
        }
      }
      else {
        lVar2 = *(longlong *)(lVar2 + 0x98);
      }
      if (lVar2 == 0) goto LAB_1438ae767;
    }
    FUN_14389ced0(lVar2,param_1);
  }
LAB_1438ae767:
  FUN_1432cd440(param_1,param_2);
  return;
}


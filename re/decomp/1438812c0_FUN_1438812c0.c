// 1438812c0  FUN_1438812c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438812c0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x2d8);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x6b8) = 0x3f8000003f800000;
    *(undefined4 *)(lVar1 + 0x6c0) = 0x3f800000;
  }
  lVar1 = *(longlong *)(param_1 + 0x150);
  if (lVar1 == 0) {
    lVar1 = FUN_143415990(param_1);
    if (lVar1 == 0) goto LAB_143881329;
  }
  if (*(longlong *)(lVar1 + 0x160) != 0) {
    *(undefined1 *)(*(longlong *)(lVar1 + 0x160) + 0xe4) = 1;
  }
LAB_143881329:
  FUN_14341cfc0(param_1);
  return;
}


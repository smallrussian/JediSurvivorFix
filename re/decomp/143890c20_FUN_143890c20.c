// 143890c20  FUN_143890c20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143890c20(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1439dc990(DAT_146a6b6c8,param_1,1);
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x170);
  }
  return 0;
}


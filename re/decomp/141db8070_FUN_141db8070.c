// 141db8070  FUN_141db8070  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141db8070(longlong *param_1,int *param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_141dbdd30(*param_1 + 0x290,
                        *(undefined8 *)(*(longlong *)param_1[1] + (longlong)*param_2 * 8));
  if (lVar1 != 0) {
    *(undefined2 *)(lVar1 + 0xc) = 0;
  }
  return;
}


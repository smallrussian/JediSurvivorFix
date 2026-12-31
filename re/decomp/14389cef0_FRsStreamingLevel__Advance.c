// 14389cef0  FRsStreamingLevel::Advance  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389cef0(longlong *param_1,double param_2)

{
  double dVar1;
  
  if ((((*param_1 != 0) && (param_1[2] != 0)) && ((int)param_1[0x1f] != (int)param_1[0x1b])) &&
     (((1 < (int)param_1[0x1f] - 9U || (param_2 <= 0.0)) ||
      (dVar1 = (double)FUN_1438798d0(), dVar1 < param_2)))) {
    while( true ) {
      param_1[0x20] = (longlong)(param_2 + (double)param_1[0x20]);
      if (*(code **)(&DAT_146a62f10 + (longlong)(int)param_1[0x1f] * 8) != (code *)0x0) {
        (**(code **)(&DAT_146a62f10 + (longlong)(int)param_1[0x1f] * 8))(param_1,SUB84(param_2,0));
      }
      if ((char)param_1[0x19] != '\0') break;
      if ((int)param_1[0x1f] == (int)param_1[0x1b]) {
        return;
      }
      if ((0.0 < param_2) && (dVar1 = (double)FUN_1438798d0(), param_2 <= dVar1)) {
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  return;
}


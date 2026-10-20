// 14389d010  FUN_14389d010  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389d010(longlong param_1,float param_2,double param_3)

{
  double dVar1;
  
  *(undefined1 *)(param_1 + 0x209) = 0;
  while( true ) {
    *(float *)(param_1 + 0x1fc) = param_2 + *(float *)(param_1 + 0x1fc);
    if (*(code **)(&DAT_146a63248 + (longlong)*(int *)(param_1 + 0x1f8) * 8) == (code *)0x0) {
      *(undefined1 *)(param_1 + 0x209) = 1;
      return;
    }
    (**(code **)(&DAT_146a63248 + (longlong)*(int *)(param_1 + 0x1f8) * 8))(param_1,param_2);
    if (*(char *)(param_1 + 0x209) != '\0') break;
    if ((0.0 <= param_3) && (dVar1 = (double)FUN_1438798d0(), param_3 <= dVar1)) {
      return;
    }
  }
  return;
}


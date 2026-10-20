// 1438a8d10  FUN_1438a8d10  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a8d10(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 5);
  plVar1 = (longlong *)param_1[4];
  if (iVar2 != 0) {
    do {
      if (*plVar1 != 0) {
        FUN_141c537c0();
      }
      plVar1 = plVar1 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    plVar1 = (longlong *)param_1[4];
  }
  if (plVar1 != (longlong *)0x0) {
    FUN_141c537c0(plVar1);
  }
  if (param_1[2] != 0) {
    FUN_141c537c0();
  }
  *param_1 = &PTR_FUN_144d6e528;
  return;
}


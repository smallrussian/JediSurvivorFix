// 14388fe30  (level step sets bGCRequested)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388fe30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  DAT_146a63278 = DAT_146a63278 + -1;
  if (((DAT_146a62e1c != '\0') && (DAT_146a6b6c8 != 0)) &&
     (*(longlong **)(param_1 + 0x10) != (longlong *)0x0)) {
    lVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x288))();
    lVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = *(longlong *)(lVar2 + 0x140);
    }
    if ((DAT_146a62899 == '\0') && ((lVar2 == 0 || ((*(byte *)(lVar2 + 0x2d8) & 2) == 0)))) {
      if (lVar1 != 0) {
        *(undefined1 *)(lVar1 + 0x207) = 1;
        return;
      }
    }
    else {
      FUN_1439db150(DAT_146a6b6c8,1);
    }
  }
  return;
}


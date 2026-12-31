// 14389ecc0  FRsStreamingLevel state 1: start load  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389ecc0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  if ((*(int *)(param_1 + 0xd8) - 7U & 0xfffffffa) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0xd8) == 8) {
    return;
  }
  cVar1 = FUN_1438921f0(param_1);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x348))
                        (*(longlong **)(param_1 + 0x10),*(undefined8 *)(param_1 + 0xc0)),
     cVar1 != '\0')) {
    if (DAT_146a62e1c != '\0') {
      if (DAT_146a62899 == '\0') {
        if (*(longlong **)(param_1 + 0x10) == (longlong *)0x0) {
          lVar2 = 0;
        }
        else {
          lVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x288))();
        }
        cVar1 = FUN_141ee0590();
        if ((cVar1 != '\0') ||
           (((lVar2 != 0 && (*(char *)(lVar2 + 0x207) != '\0')) && (*(int *)(lVar2 + 0xd0) < 1))))
        goto LAB_14389eda4;
      }
      if (((DAT_146a62e1c != '\0') && (0 < DAT_14650d360)) && (DAT_14650d360 <= DAT_146a63278))
      goto LAB_14389eda4;
    }
    *(undefined1 *)(param_1 + 200) = 1;
    FUN_14389a850(param_1 + 0xf8,4);
    return;
  }
LAB_14389eda4:
  *(undefined1 *)(param_1 + 200) = 1;
  return;
}


// 14389edc0  FUN_14389edc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389edc0(longlong param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  
  cVar2 = FUN_1438921f0();
  if (cVar2 == '\0') {
    if (*(longlong *)(param_1 + 8) != 0) {
      iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
      if (iVar1 < DAT_146915e84) {
        uVar5 = iVar1 >> 0x1f & 0xffff;
        uVar3 = iVar1 + uVar5;
        lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
                (longlong)(int)((uVar3 & 0xffff) - uVar5) * 0x18;
      }
      else {
        lVar4 = 0;
      }
      if ((*(uint *)(lVar4 + 8) >> 0x1d & 1) != 0) {
        lVar4 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x288))();
        if (*(char *)(lVar4 + 0x20a) != '\0') goto LAB_14389ee3f;
      }
    }
    *(undefined1 *)(param_1 + 200) = 1;
    return;
  }
LAB_14389ee3f:
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x310))();
  iVar1 = *(int *)(param_1 + 0xf8);
  if (iVar1 != 1) {
    if (*(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8) != (code *)0x0) {
      (**(code **)(&DAT_146a62ea0 + (longlong)iVar1 * 8))(param_1,1);
    }
    *(undefined4 *)(param_1 + 0xf8) = 1;
    if (DAT_146a62e38 != (code *)0x0) {
      (*DAT_146a62e38)(param_1,iVar1);
    }
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  return;
}


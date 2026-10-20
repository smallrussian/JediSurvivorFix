// 143890850  FUN_143890850  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_143890850(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    if ((*(longlong *)(param_1 + 0x1d0) != 0) &&
       (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1d0) + 0x98), lVar2 != 0)) {
      iVar1 = *(int *)(lVar2 + 0xc);
      if (iVar1 < DAT_146915e84) {
        uVar5 = iVar1 >> 0x1f & 0xffff;
        uVar3 = iVar1 + uVar5;
        lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar3 >> 0x10) * 8) +
                (longlong)(int)((uVar3 & 0xffff) - uVar5) * 0x18;
      }
      else {
        lVar4 = 0;
      }
      if ((*(uint *)(lVar4 + 8) >> 0x1d & 1) == 0) {
        FUN_143a37dc0(param_1);
        return lVar2;
      }
    }
    FUN_143a37dc0(param_1);
  }
  return 0;
}


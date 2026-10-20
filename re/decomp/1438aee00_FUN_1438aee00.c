// 1438aee00  FUN_1438aee00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438aee00(longlong param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  bool bVar6;
  
  if (*(longlong *)(param_1 + 0x50) != 0) {
    return *(longlong *)(param_1 + 0x50);
  }
  lVar3 = FUN_141f3e380(param_1 + 0x38,0);
  if (lVar3 != 0) {
    lVar4 = FUN_143b9e9d0();
    if ((*(int *)(lVar4 + 0x38) <= *(int *)(*(longlong *)(lVar3 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar3 + 0x10) + 0x30) + (longlong)*(int *)(lVar4 + 0x38) * 8)
        == lVar4 + 0x30)) {
      *(longlong *)(param_1 + 0x50) = lVar3;
      iVar1 = *(int *)(lVar3 + 0xc);
      if (iVar1 < DAT_146915e84) {
        uVar5 = iVar1 >> 0x1f & 0xffff;
        uVar2 = iVar1 + uVar5;
        lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar2 >> 0x10) * 8) +
                (longlong)(int)((uVar2 & 0xffff) - uVar5) * 0x18;
      }
      else {
        lVar4 = 0;
      }
      uVar2 = *(uint *)(lVar4 + 8);
      if ((uVar2 >> 0x1e & 1) != 0) {
        return lVar3;
      }
      do {
        LOCK();
        bVar6 = uVar2 == *(uint *)(lVar4 + 8);
        if (bVar6) {
          *(uint *)(lVar4 + 8) = uVar2 | 0x40000000;
        }
        UNLOCK();
      } while ((!bVar6) && (uVar2 = *(uint *)(lVar4 + 8), (uVar2 >> 0x1e & 1) == 0));
      return *(longlong *)(param_1 + 0x50);
    }
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  return 0;
}


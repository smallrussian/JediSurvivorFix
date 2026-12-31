// 143a39500  FUN_143a39500  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

uint FUN_143a39500(longlong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 local_res8 [32];
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_10 = local_res8;
  local_18 = &LAB_143a2bf60;
  FUN_141f50470(param_1,&local_18,1,0,0x20000000);
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < DAT_146915e84) {
    uVar3 = iVar1 >> 0x1f & 0xffff;
    uVar2 = iVar1 + uVar3;
    lVar4 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar2 >> 0x10) * 8) +
            (longlong)(int)((uVar2 & 0xffff) - uVar3) * 0x18;
  }
  else {
    lVar4 = 0;
  }
  uVar2 = *(uint *)(lVar4 + 8);
  while ((uVar2 >> 0x1d & 1) == 0) {
    LOCK();
    uVar3 = *(uint *)(lVar4 + 8);
    bVar5 = uVar2 == uVar3;
    if (bVar5) {
      *(uint *)(lVar4 + 8) = uVar2 | 0x20000000;
      uVar3 = uVar2;
    }
    uVar2 = uVar3;
    UNLOCK();
    if (bVar5) break;
    uVar2 = *(uint *)(lVar4 + 8);
  }
  *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 1;
  return uVar2;
}


// 1438961e0  FUN_1438961e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438961e0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  bool bVar11;
  
  uVar9 = 0;
  lVar10 = *(longlong *)(param_1 + 0xe8);
  lVar1 = lVar10 + (longlong)*(int *)(param_1 + 0xf0) * 8;
  do {
    if (lVar10 == lVar1) {
      *(undefined4 *)(param_1 + 0xf0) = 0;
      if (*(int *)(param_1 + 0xf4) < 0) {
        TArray<8_byte>__ResizeTo((longlong *)(param_1 + 0xe8),0,0);
      }
      return uVar9;
    }
    lVar5 = FUN_141f51800(lVar10);
    if (lVar5 != 0) {
      uVar9 = 1;
      lVar6 = FUN_141f52d60(lVar5);
      iVar2 = *(int *)(param_1 + 0x1b0);
      uVar3 = *(undefined8 *)(lVar6 + 0x18);
      *(int *)(param_1 + 0x1b0) = iVar2 + 1;
      if (*(int *)(param_1 + 0x1b4) < iVar2 + 1) {
        FUN_140a5bb30(param_1 + 0x1a8,iVar2);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x1a8) + (longlong)iVar2 * 8) = uVar3;
      lVar6 = *(longlong *)(lVar5 + 0x20);
      uVar4 = *(uint *)(lVar6 + 0xc);
      if ((int)uVar4 < DAT_146915e84) {
        uVar7 = uVar4 & 0xffff;
        if ((int)uVar4 < 0) {
          uVar4 = uVar4 + 0xffff;
          uVar7 = uVar7 - 0x10000;
        }
        lVar8 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
                (longlong)(int)uVar7 * 0x18;
      }
      else {
        lVar8 = 0;
      }
      uVar4 = *(uint *)(lVar8 + 8);
      while ((uVar4 >> 0x1e & 1) != 0) {
        LOCK();
        bVar11 = uVar4 == *(uint *)(lVar8 + 8);
        if (bVar11) {
          *(uint *)(lVar8 + 8) = uVar4 & 0xbfffffff;
        }
        UNLOCK();
        if (bVar11) break;
        uVar4 = *(uint *)(lVar8 + 8);
      }
      FUN_143a39500(lVar6);
      uVar4 = *(uint *)(lVar5 + 0xc);
      if ((int)uVar4 < DAT_146915e84) {
        uVar7 = uVar4 & 0xffff;
        if ((int)uVar4 < 0) {
          uVar4 = uVar4 + 0xffff;
          uVar7 = uVar7 - 0x10000;
        }
        lVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
                (longlong)(int)uVar7 * 0x18;
      }
      else {
        lVar5 = 0;
      }
      uVar4 = *(uint *)(lVar5 + 8);
      while ((uVar4 >> 0x1d & 1) == 0) {
        LOCK();
        bVar11 = uVar4 == *(uint *)(lVar5 + 8);
        if (bVar11) {
          *(uint *)(lVar5 + 8) = uVar4 | 0x20000000;
        }
        UNLOCK();
        if (bVar11) break;
        uVar4 = *(uint *)(lVar5 + 8);
      }
    }
    lVar10 = lVar10 + 8;
  } while( true );
}


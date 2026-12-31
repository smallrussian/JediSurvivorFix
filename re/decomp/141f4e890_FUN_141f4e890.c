// 141f4e890  FUN_141f4e890  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141f4e890(longlong *param_1,undefined8 *param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  uint *puVar10;
  bool bVar11;
  
  uVar7 = ~*(uint *)((longlong)param_2 + 0xc);
  lVar9 = (ulonglong)(uint)((int)uVar7 % 0xcc) * 0x50 +
          *(longlong *)(*param_1 + (longlong)((int)uVar7 / 0xcc) * 8);
  puVar3 = *(uint **)(lVar9 + 0x38);
  *(undefined8 *)(lVar9 + 0x38) = 0;
  iVar2 = *(int *)(lVar9 + 0x40);
  *(undefined8 *)(lVar9 + 0x40) = 0;
  puVar10 = *(uint **)(lVar9 + 8);
  puVar8 = puVar10 + *(int *)(lVar9 + 0x10);
  for (; puVar10 != puVar8; puVar10 = puVar10 + 1) {
    uVar4 = *puVar10;
    uVar6 = uVar4 & 0xffff;
    if ((int)uVar4 < 0) {
      uVar4 = uVar4 + 0xffff;
      uVar6 = uVar6 - 0x10000;
    }
    lVar5 = (longlong)(int)uVar6;
    lVar9 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8);
    uVar4 = *(uint *)(lVar9 + 8 + lVar5 * 0x18);
    *(undefined4 *)(lVar9 + 0xc + lVar5 * 0x18) = 0;
    lVar9 = lVar9 + lVar5 * 0x18;
    while ((uVar4 >> 0x1c & 1) == 0) {
      puVar1 = (uint *)(lVar9 + 8);
      LOCK();
      bVar11 = uVar4 == *puVar1;
      if (bVar11) {
        *puVar1 = uVar4 | 0x10000000;
      }
      UNLOCK();
      if (bVar11) break;
      uVar4 = *(uint *)(lVar9 + 8);
    }
  }
  (**(code **)(*(longlong *)*param_2 + 0x30))();
  FUN_141f51110(param_1,uVar7);
  puVar8 = puVar3;
  do {
    if (puVar8 == puVar3 + iVar2) {
      if (puVar3 != (uint *)0x0) {
        FUN_141c537c0(puVar3);
      }
      return;
    }
    uVar7 = *puVar8;
    uVar4 = uVar7 & 0xffff;
    if ((int)uVar7 < 0) {
      uVar7 = uVar7 + 0xffff;
      uVar4 = uVar4 - 0x10000;
    }
    lVar9 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar7 >> 0x10) * 8);
    uVar7 = *(uint *)(lVar9 + 8 + (longlong)(int)uVar4 * 0x18);
    lVar9 = lVar9 + (longlong)(int)uVar4 * 0x18;
    if ((uVar7 >> 0x18 & 1) != 0) {
      while ((uVar7 >> 0x1c & 1) == 0) {
        puVar10 = (uint *)(lVar9 + 8);
        LOCK();
        bVar11 = uVar7 == *puVar10;
        if (bVar11) {
          *puVar10 = uVar7 | 0x10000000;
        }
        UNLOCK();
        if (bVar11) break;
        uVar7 = *(uint *)(lVar9 + 8);
      }
      FUN_141f4e890(param_1);
    }
    puVar8 = puVar8 + 1;
  } while( true );
}


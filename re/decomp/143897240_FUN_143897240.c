// 143897240  FUN_143897240  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143897240(longlong param_1,longlong *param_2)

{
  ulonglong *puVar1;
  uint *puVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  int *piVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  
  puVar11 = (ulonglong *)*param_2;
  puVar1 = puVar11 + (int)param_2[1];
joined_r0x000143897260:
  if (puVar11 == puVar1) {
    return;
  }
  uVar4 = *puVar11;
  if (*(int *)(param_1 + 0x340) != *(int *)(param_1 + 0x36c)) {
    iVar7 = FUN_141d4f650(uVar4 & 0xffffffff);
    uVar14 = (longlong)*(int *)(param_1 + 0x380) - 1;
    lVar9 = param_1 + 0x370;
    if (*(longlong *)(param_1 + 0x378) != 0) {
      lVar9 = *(longlong *)(param_1 + 0x378);
    }
    iVar7 = *(int *)(lVar9 + ((longlong)(iVar7 + (int)(uVar4 >> 0x20)) & uVar14) * 4);
    if (iVar7 != -1) {
      lVar5 = *(longlong *)(param_1 + 0x338);
      do {
        lVar12 = (longlong)iVar7;
        if (*(ulonglong *)(lVar5 + lVar12 * 0x10) == uVar4) {
          if (*(int *)(param_1 + 0x340) == *(int *)(param_1 + 0x36c)) goto LAB_143897336;
          piVar10 = (int *)(lVar9 + ((longlong)*(int *)(lVar5 + 0xc + lVar12 * 0x10) & uVar14) * 4);
          iVar3 = *piVar10;
          goto joined_r0x000143897313;
        }
        iVar7 = *(int *)(lVar5 + 8 + lVar12 * 0x10);
      } while (iVar7 != -1);
    }
  }
  goto LAB_1438973ba;
joined_r0x000143897313:
  if (iVar3 == -1) goto LAB_143897336;
  if (iVar3 == iVar7) {
    *piVar10 = *(int *)(lVar5 + 8 + lVar12 * 0x10);
    goto LAB_143897336;
  }
  piVar10 = (int *)(lVar5 + 8 + (longlong)iVar3 * 0x10);
  iVar3 = *piVar10;
  goto joined_r0x000143897313;
LAB_143897336:
  bVar6 = (byte)iVar7 & 0x1f;
  if (*(int *)(param_1 + 0x36c) != 0) {
    *(int *)(*(longlong *)(param_1 + 0x338) + (longlong)*(int *)(param_1 + 0x368) * 0x10) = iVar7;
  }
  puVar13 = (undefined4 *)(lVar12 * 0x10 + *(longlong *)(param_1 + 0x338));
  *puVar13 = 0xffffffff;
  if (*(int *)(param_1 + 0x36c) < 1) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x368);
  }
  puVar13[1] = uVar8;
  *(int *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + 1;
  *(int *)(param_1 + 0x368) = iVar7;
  lVar9 = param_1 + 0x348;
  if (*(longlong *)(param_1 + 0x358) != 0) {
    lVar9 = *(longlong *)(param_1 + 0x358);
  }
  if (iVar7 < 0) {
    iVar7 = iVar7 + 0x1f;
  }
  puVar2 = (uint *)(lVar9 + (longlong)(iVar7 >> 5) * 4);
  *puVar2 = *puVar2 & ~(1 << bVar6 | 1U >> 0x20 - bVar6);
LAB_1438973ba:
  puVar11 = puVar11 + 1;
  goto joined_r0x000143897260;
}


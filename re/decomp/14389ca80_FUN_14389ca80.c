// 14389ca80  FUN_14389ca80  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389ca80(undefined8 param_1,ulonglong param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iStackX_14;
  
  lVar3 = FUN_1439dc990(DAT_146a6b6c8,param_1,1);
  if (lVar3 == 0) {
    return;
  }
  lVar3 = *(longlong *)(lVar3 + 0x170);
  if (lVar3 == 0) {
    return;
  }
  if (*(int *)(lVar3 + 0x40) == *(int *)(lVar3 + 0x6c)) {
    return;
  }
  iVar2 = FUN_141d4f650(param_2 & 0xffffffff);
  iStackX_14 = (int)(param_2 >> 0x20);
  lVar6 = lVar3 + 0x70;
  if (*(longlong *)(lVar3 + 0x78) != 0) {
    lVar6 = *(longlong *)(lVar3 + 0x78);
  }
  iVar2 = *(int *)(lVar6 + ((longlong)*(int *)(lVar3 + 0x80) - 1U & (longlong)(iVar2 + iStackX_14))
                           * 4);
  if (iVar2 == -1) {
    return;
  }
  while (*(ulonglong *)((longlong)iVar2 * 0x20 + *(longlong *)(lVar3 + 0x38)) != param_2) {
    iVar2 = *(int *)((longlong)iVar2 * 0x20 + 0x18 + *(longlong *)(lVar3 + 0x38));
    if (iVar2 == -1) {
      return;
    }
  }
  if (*(int *)(lVar3 + 0x40) != *(int *)(lVar3 + 0x6c)) {
    iVar2 = FUN_141d4f650(param_2 & 0xffffffff);
    lVar6 = lVar3 + 0x70;
    if (*(longlong *)(lVar3 + 0x78) != 0) {
      lVar6 = *(longlong *)(lVar3 + 0x78);
    }
    iVar2 = *(int *)(lVar6 + ((longlong)*(int *)(lVar3 + 0x80) - 1U & (longlong)(iVar2 + iStackX_14)
                             ) * 4);
    if (iVar2 != -1) {
      do {
        puVar4 = (ulonglong *)((longlong)iVar2 * 0x20 + *(longlong *)(lVar3 + 0x38));
        if (*puVar4 == param_2) goto LAB_14389cb98;
        iVar2 = (int)puVar4[3];
      } while (iVar2 != -1);
    }
  }
  puVar4 = (ulonglong *)0x0;
LAB_14389cb98:
  puVar5 = (undefined8 *)puVar4[1];
  puVar1 = puVar5 + (int)puVar4[2];
  for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
    FUN_143891ad0(*puVar5,param_2,param_3);
  }
  return;
}


// 143891e40  FUN_143891e40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143891e40(longlong *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  longlong lVar12;
  int iStackX_c;
  undefined8 *local_38;
  ulonglong local_30;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_143416760();
  lVar8 = param_1[0x29];
  lVar12 = 0;
  local_38 = (undefined8 *)0x0;
  local_30 = 0;
  lVar6 = FUN_143b34700();
  if ((lVar6 != 0) && (lVar7 = FUN_143a521d0(), lVar7 != 0)) {
    if ((*(int *)(lVar7 + 0x38) <= *(int *)(lVar6 + 0x38)) &&
       (lVar12 = 0,
       *(longlong *)(*(longlong *)(lVar6 + 0x30) + (longlong)*(int *)(lVar7 + 0x38) * 8) ==
       lVar7 + 0x30)) {
      lVar12 = lVar6;
    }
  }
  lVar7 = FUN_143a521d0();
  if (lVar12 == lVar7) {
    FUN_14150f9d0();
  }
  else {
    FUN_141510040(lVar8,lVar6,&local_38);
  }
  plVar9 = param_1 + 0x3d;
  if (*(int *)((longlong)param_1 + 500) < (int)local_30) {
    FUN_140a5c200(plVar9,local_30 & 0xffffffff,0);
  }
  puVar1 = local_38 + (int)local_30;
  for (puVar10 = local_38; puVar10 != puVar1; puVar10 = puVar10 + 1) {
    local_28 = *puVar10;
    iVar5 = (int)param_1[0x3e];
    uStack_20 = 0;
    *(int *)(param_1 + 0x3e) = iVar5 + 1;
    if (*(int *)((longlong)param_1 + 500) < iVar5 + 1) {
      FUN_140a5bd80(plVar9,iVar5,1);
    }
    puVar2 = (undefined4 *)(*plVar9 + (longlong)iVar5 * 0x10);
    *puVar2 = (undefined4)local_28;
    puVar2[1] = local_28._4_4_;
    puVar2[2] = uStack_20;
    puVar2[3] = uStack_1c;
  }
  if (((int)param_1[0x3e] == 0) && ((int)param_1[0x31] == 0)) {
    (**(code **)(*param_1 + 0x3e0))(param_1,0);
  }
  else {
    lVar8 = param_1[0x2a];
    if (((lVar8 != 0) || (lVar8 = FUN_143415990(param_1), lVar8 != 0)) &&
       (lVar8 = *(longlong *)(lVar8 + 0x170), lVar8 != 0)) {
      iVar5 = *(int *)(lVar8 + 0x30);
      *(int *)(lVar8 + 0x30) = iVar5 + 1;
      if (*(int *)(lVar8 + 0x34) < iVar5 + 1) {
        FUN_140a5bb30(lVar8 + 0x28,iVar5,1);
      }
      *(longlong **)(*(longlong *)(lVar8 + 0x28) + (longlong)iVar5 * 8) = param_1;
      puVar11 = (ulonglong *)param_1[0x2b];
      puVar3 = puVar11 + (longlong)(int)param_1[0x2c] * 9;
      if (puVar11 != puVar3) {
        do {
          uVar4 = *puVar11;
          iVar5 = FUN_141d4f650(uVar4 & 0xffffffff);
          iStackX_c = (int)(uVar4 >> 0x20);
          plVar9 = (longlong *)FUN_1431b3330(lVar8 + 0x38,iVar5 + iStackX_c,puVar11);
          iVar5 = (int)plVar9[1];
          *(int *)(plVar9 + 1) = iVar5 + 1;
          if (*(int *)((longlong)plVar9 + 0xc) < iVar5 + 1) {
            FUN_140a5bb30(plVar9,iVar5,1);
          }
          puVar11 = puVar11 + 9;
          *(longlong **)(*plVar9 + (longlong)iVar5 * 8) = param_1;
        } while (puVar11 != puVar3);
      }
    }
  }
  if (local_38 != (undefined8 *)0x0) {
    FUN_141c537c0(local_38);
  }
  return;
}


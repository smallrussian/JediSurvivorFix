// 1438c3a50  FUN_1438c3a50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438c3a50(longlong param_1,short *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  longlong local_48;
  uint local_40;
  uint local_3c;
  longlong local_38 [2];
  
  uVar3 = 0;
  lVar7 = -1;
  uVar6 = uVar3;
  if (param_3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    if ((param_2 != (short *)0x0) && (lVar5 = lVar7, *param_2 != 0)) {
      do {
        lVar5 = lVar5 + 1;
      } while (param_2[lVar5] != 0);
      iVar4 = (int)lVar5 + 1;
      uVar8 = uVar3;
      if (0 < iVar4) {
        FUN_140a4add0(&local_48,iVar4);
        uVar8 = (ulonglong)local_3c;
        uVar6 = (ulonglong)local_40;
      }
      local_40 = iVar4 + (int)uVar6;
      if ((int)uVar8 < (int)local_40) {
        FUN_140a4ad40(&local_48,uVar6,CONCAT71((int7)(uVar8 >> 8),iVar4 == 1));
      }
      FUN_141c2e2c0(local_48,param_2,(longlong)iVar4 * 2);
    }
    puVar1 = (undefined8 *)FUN_141d22920(local_38,&local_48,0);
    uVar6 = 3;
    iVar4 = *(int *)(puVar1 + 1);
    if (iVar4 == *(int *)(param_1 + 0x18)) {
      if (1 < iVar4) {
        iVar4 = FUN_141c369c0(*puVar1,*(undefined8 *)(param_1 + 0x10));
        bVar9 = iVar4 == 0;
        goto LAB_1438c3b2d;
      }
    }
    else {
      bVar9 = *(int *)(param_1 + 0x18) + iVar4 == 1;
LAB_1438c3b2d:
      if (!bVar9) goto LAB_1438c3b39;
    }
    bVar9 = true;
  }
  else {
LAB_1438c3b39:
    bVar9 = false;
  }
  if (((uVar6 & 2) != 0) && (uVar6 = (ulonglong)((uint)uVar6 & 0xfffffffd), local_38[0] != 0)) {
    FUN_141c537c0();
  }
  if (((uVar6 & 1) != 0) && (local_48 != 0)) {
    FUN_141c537c0();
  }
  if (bVar9) {
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
      do {
        lVar7 = lVar7 + 1;
      } while (param_2[lVar7] != 0);
      iVar4 = (int)lVar7 + 1;
      if (0 < iVar4) {
        FUN_140a4add0(&local_48,iVar4,0);
        uVar3 = (ulonglong)local_40;
      }
      local_40 = (int)uVar3 + iVar4;
      if ((int)local_3c < (int)local_40) {
        FUN_140a4ad40(&local_48,uVar3,iVar4 == 1);
      }
      FUN_141c2e2c0(local_48,param_2,(longlong)iVar4 * 2);
    }
    puVar1 = (undefined8 *)FUN_141d21e90(local_38,&local_48);
    iVar4 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar4 + 1;
    if (*(int *)(param_1 + 0x2c) < iVar4 + 1) {
      FUN_140a5bd80(param_1 + 0x20,iVar4,1);
    }
    puVar2 = (undefined8 *)((longlong)iVar4 * 0x10 + *(longlong *)(param_1 + 0x20));
    *puVar2 = 0;
    *puVar2 = *puVar1;
    *puVar1 = 0;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    *(undefined4 *)((longlong)puVar2 + 0xc) = *(undefined4 *)((longlong)puVar1 + 0xc);
    puVar1[1] = 0;
    if (local_38[0] != 0) {
      FUN_141c537c0();
    }
    if (local_48 != 0) {
      FUN_141c537c0();
    }
  }
  return 1;
}


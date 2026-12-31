// 141dd2ff0  UClass::FindFunctionByName  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong * UClass__FindFunctionByName(longlong param_1,ulonglong param_2,int param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 local_res10;
  undefined4 local_38 [2];
  ulonglong *local_30;
  
  local_res10._4_4_ = (int)(param_2 >> 0x20);
  iVar4 = local_res10._4_4_;
  local_res10 = param_2;
  if (*(int *)(param_1 + 0x140) != *(int *)(param_1 + 0x16c)) {
    iVar3 = FUN_141d4f650(param_2 & 0xffffffff);
    lVar11 = param_1 + 0x170;
    if (*(longlong *)(param_1 + 0x178) != 0) {
      lVar11 = *(longlong *)(param_1 + 0x178);
    }
    iVar3 = *(int *)(lVar11 + ((longlong)*(int *)(param_1 + 0x180) - 1U & (longlong)(iVar3 + iVar4))
                              * 4);
    if (iVar3 != -1) {
      lVar11 = *(longlong *)(param_1 + 0x138);
      do {
        lVar7 = (longlong)iVar3;
        if (*(ulonglong *)(lVar11 + lVar7 * 0x18) == param_2) {
          lVar11 = lVar11 + lVar7 * 0x18;
          if ((lVar11 != 0) && (puVar5 = *(ulonglong **)(lVar11 + 8), puVar5 != (ulonglong *)0x0)) {
            return puVar5;
          }
          break;
        }
        iVar3 = *(int *)(lVar11 + 0x10 + lVar7 * 0x18);
      } while (iVar3 != -1);
    }
  }
  puVar5 = (ulonglong *)0x0;
  if (param_3 != 1) {
    return (ulonglong *)0x0;
  }
  lVar11 = *(longlong *)(param_1 + 0x40);
  if ((lVar11 == 0) && (*(int *)(param_1 + 0x1e8) < 1)) {
    return (ulonglong *)0x0;
  }
  lVar7 = param_1 + 0x1d8;
  AcquireSRWLockShared(lVar7);
  plVar1 = (longlong *)(param_1 + 0x188);
  if (*(int *)(param_1 + 400) != *(int *)(param_1 + 0x1bc)) {
    iVar3 = FUN_141d4f650(param_2 & 0xffffffff);
    lVar12 = param_1 + 0x1c0;
    if (*(longlong *)(param_1 + 0x1c8) != 0) {
      lVar12 = *(longlong *)(param_1 + 0x1c8);
    }
    iVar4 = *(int *)(lVar12 + ((longlong)*(int *)(param_1 + 0x1d0) - 1U & (longlong)(iVar3 + iVar4))
                              * 4);
    if (iVar4 != -1) {
      do {
        lVar12 = *plVar1 + (longlong)iVar4 * 0x18;
        if (*(ulonglong *)(*plVar1 + (longlong)iVar4 * 0x18) == param_2) {
          puVar6 = (undefined8 *)(lVar12 + 8);
          if (lVar12 == 0) {
            puVar6 = (undefined8 *)0x0;
          }
          if (puVar6 != (undefined8 *)0x0) {
            puVar5 = (ulonglong *)*puVar6;
            ReleaseSRWLockShared();
            return puVar5;
          }
          ReleaseSRWLockShared(lVar7);
          goto LAB_141dd3155;
        }
        iVar4 = *(int *)(lVar12 + 0x10);
      } while (iVar4 != -1);
    }
  }
  ReleaseSRWLockShared(lVar7);
LAB_141dd3155:
  puVar10 = (ulonglong *)0x0;
  plVar9 = *(longlong **)(param_1 + 0x1e0);
  plVar8 = plVar9 + (longlong)*(int *)(param_1 + 0x1e8) * 2;
  while ((plVar9 != plVar8 &&
         ((puVar5 = puVar10, *plVar9 == 0 ||
          (puVar5 = (ulonglong *)UClass__FindFunctionByName(*plVar9,param_2,1),
          puVar5 == (ulonglong *)0x0))))) {
    plVar9 = plVar9 + 2;
  }
  if ((lVar11 != 0) && (puVar5 == (ulonglong *)0x0)) {
    puVar5 = (ulonglong *)UClass__FindFunctionByName(lVar11,param_2,1);
  }
  AcquireSRWLockExclusive(lVar7);
  FUN_140a4ede0(plVar1,local_38);
  if (local_30 != (ulonglong *)0x0) {
    *local_30 = param_2;
    local_30[1] = (ulonglong)puVar5;
    *(undefined4 *)(local_30 + 2) = 0xffffffff;
    puVar10 = local_30;
  }
  uVar2 = *puVar10;
  iVar4 = FUN_141d4f650(uVar2 & 0xffffffff);
  FUN_140b775a0(plVar1,&local_res10,(int)(uVar2 >> 0x20) + iVar4,puVar10,local_38[0],0);
  ReleaseSRWLockExclusive(lVar7);
  return puVar5;
}


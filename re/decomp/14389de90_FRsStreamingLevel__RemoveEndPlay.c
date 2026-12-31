// 14389de90  FRsStreamingLevel::RemoveEndPlay  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389de90(longlong *param_1,double param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  
  lVar6 = (**(code **)(*(longlong *)param_1[2] + 0x160))();
  lVar2 = *param_1;
  iVar1 = *(int *)(param_1[1] + 0xa0);
  do {
    iVar5 = (int)param_1[0x1c];
    iVar7 = iVar1;
    if (lVar2 != 0) {
      iVar7 = iVar5 + (-(uint)(lVar2 != 0) & 100);
    }
    iVar8 = iVar1;
    if (iVar7 <= iVar1) {
      iVar8 = iVar7;
    }
    while (iVar5 < iVar8) {
      lVar3 = *(longlong *)(*(longlong *)(param_1[1] + 0x98) + (longlong)iVar5 * 8);
      if (lVar3 != 0) {
        FUN_1432df1b0(lVar3,3);
        plVar4 = *(longlong **)(lVar6 + 0x38);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x358))(plVar4,lVar3);
        }
      }
      iVar5 = (int)param_1[0x1c] + 1;
      *(int *)(param_1 + 0x1c) = iVar5;
    }
    if (iVar1 <= iVar5) goto LAB_14389df78;
  } while ((param_2 <= 0.0) || (dVar9 = (double)FUN_1438798d0(), dVar9 < param_2));
  if (iVar1 <= (int)param_1[0x1c]) {
LAB_14389df78:
    FUN_14388c530(param_1 + 0x23);
  }
  return;
}


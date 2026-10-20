// 14388ef70  FUN_14388ef70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_14388ef70(longlong *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  int local_res8 [2];
  
  uVar4 = 0;
  if (param_1[0x20] != 0) {
    lVar5 = *(longlong *)(param_1[0x20] + 0x28);
    uVar4 = 0;
    if (lVar5 != 0) {
      plVar7 = *(longlong **)(lVar5 + 0x50);
      uVar4 = (ulonglong)*(int *)(lVar5 + 0x58);
      plVar9 = plVar7 + uVar4 * 0xb;
      for (; plVar7 != plVar9; plVar7 = plVar7 + 0xb) {
        if (*plVar7 == param_2) {
          lVar5 = (**(code **)(*param_1 + 0x160))();
          uVar6 = (**(code **)(**(longlong **)(lVar5 + 0x148) + 0x738))();
          lVar5 = plVar7[1];
          uVar4 = 1;
          lVar10 = (longlong)(int)plVar7[2] * 0x78 + lVar5;
          if (lVar5 == lVar10) {
            return 1;
          }
          lVar8 = lVar5 + 0x28;
          goto LAB_14388f020;
        }
      }
    }
  }
  return uVar4 & 0xffffffffffffff00;
LAB_14388f020:
  cVar2 = FUN_142f85c70(lVar8);
  if ((cVar2 != '\0') || (cVar2 = FUN_142f861b0(lVar8,uVar6), cVar2 != '\0')) {
    if (*(longlong *)(lVar8 + 0x48) != 0) {
      FUN_140bf4f10(param_1 + 7,local_res8);
      if (local_res8[0] != -1) {
        lVar1 = param_1[7] + (longlong)local_res8[0] * 0x18;
        plVar7 = (longlong *)(lVar1 + 8);
        if (lVar1 == 0) {
          plVar7 = (longlong *)0x0;
        }
        if (((plVar7 != (longlong *)0x0) && (*plVar7 != 0)) &&
           (iVar3 = FUN_143878b90(), param_3 <= iVar3)) goto LAB_14388f092;
      }
    }
    uVar4 = 0;
  }
LAB_14388f092:
  lVar5 = lVar5 + 0x78;
  lVar8 = lVar8 + 0x78;
  if (lVar5 == lVar10) {
    return uVar4;
  }
  goto LAB_14388f020;
}


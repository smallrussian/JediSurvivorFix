// 1438acff0  FUN_1438acff0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong FUN_1438acff0(longlong param_1,undefined8 param_2,longlong param_3,char param_4)

{
  undefined4 *puVar1;
  double dVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong local_res18 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  
  if ((param_3 == 0) || (lVar4 = FUN_1431102f0(), lVar4 == 0)) {
    return 0;
  }
  if (*(int *)(param_3 + 0x38) < *(int *)(lVar4 + 0x38)) {
    return 0;
  }
  if (*(longlong *)(*(longlong *)(param_3 + 0x30) + (longlong)*(int *)(lVar4 + 0x38) * 8) !=
      lVar4 + 0x30) {
    return 0;
  }
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 0;
  }
  plVar5 = (longlong *)FUN_143ba6b90();
  lVar4 = plVar5[0x24];
  if (lVar4 == 0) {
    (**(code **)(*plVar5 + 0x3a0))(plVar5);
    lVar4 = plVar5[0x24];
  }
  if ((param_4 != '\0') && ((double)*(float *)(lVar4 + 0x48) * 0.001 < *(double *)(param_1 + 0x70)))
  {
    return 0;
  }
  QueryPerformanceCounter();
  iVar10 = 0;
  dVar2 = (double)local_res18[0] * DAT_1468ac420;
  if (0 < *(int *)(param_1 + 0x60)) {
    lVar4 = 0;
    do {
      lVar7 = *(longlong *)(param_1 + 0x58);
      lVar6 = FUN_1431102f0();
      if (lVar6 == 0) {
LAB_1438ad0ff:
        lVar8 = 0;
      }
      else if ((*(int *)(param_3 + 0x38) < *(int *)(lVar6 + 0x38)) ||
              (lVar8 = param_3,
              *(longlong *)(*(longlong *)(param_3 + 0x30) + (longlong)*(int *)(lVar6 + 0x38) * 8) !=
              lVar6 + 0x30)) goto LAB_1438ad0ff;
      if (*(longlong *)(*(longlong *)(lVar4 + lVar7) + 0x10) == lVar8) {
        iVar3 = *(int *)(param_1 + 0x60);
        lVar4 = *(longlong *)(param_1 + 0x58);
        iVar11 = (iVar3 - iVar10) + -1;
        lVar7 = *(longlong *)(lVar4 + (longlong)iVar10 * 8);
        if (0 < iVar11) {
          iVar11 = 1;
        }
        if (iVar11 != 0) {
          memcpy(lVar4 + (longlong)iVar10 * 8,lVar4 + (longlong)(iVar3 - iVar11) * 8,
                 (longlong)iVar11 << 3);
          iVar3 = *(int *)(param_1 + 0x60);
        }
        *(int *)(param_1 + 0x60) = iVar3 + -1;
        FUN_140af46a0(param_1 + 0x58);
        if (lVar7 != 0) goto LAB_1438ad2a2;
        break;
      }
      iVar10 = iVar10 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar10 < *(int *)(param_1 + 0x60));
  }
  local_res18[0] = 0;
  if ((*(longlong *)(param_1 + 0x20) == 0) ||
     (lVar7 = FUN_14308e690(*(longlong *)(param_1 + 0x20),param_3,0), lVar7 == 0)) {
LAB_1438ad1c3:
    lVar7 = 0;
  }
  else {
    lVar4 = FUN_1431102f0();
    if ((*(int *)(*(longlong *)(lVar7 + 0x10) + 0x38) < *(int *)(lVar4 + 0x38)) ||
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar7 + 0x10) + 0x30) + (longlong)*(int *)(lVar4 + 0x38) * 8)
        != lVar4 + 0x30)) goto LAB_1438ad1c3;
  }
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x40)) {
    lVar4 = 0;
    do {
      lVar6 = *(longlong *)(param_1 + 0x38);
      lVar8 = FUN_1431102f0();
      if (lVar8 == 0) {
LAB_1438ad1fd:
        lVar9 = 0;
      }
      else if ((*(int *)(param_3 + 0x38) < *(int *)(lVar8 + 0x38)) ||
              (lVar9 = param_3,
              *(longlong *)(*(longlong *)(param_3 + 0x30) + (longlong)*(int *)(lVar8 + 0x38) * 8) !=
              lVar8 + 0x30)) goto LAB_1438ad1fd;
      if (*(longlong *)(lVar6 + lVar4) == lVar9) {
        lVar4 = (longlong)iVar10 * 0x10 + *(longlong *)(param_1 + 0x38);
        if (lVar4 != 0) goto LAB_1438ad292;
        break;
      }
      iVar10 = iVar10 + 1;
      lVar4 = lVar4 + 0x10;
    } while (iVar10 < *(int *)(param_1 + 0x40));
  }
  lVar4 = FUN_1431102f0();
  if (lVar4 != 0) {
    if ((*(int *)(lVar4 + 0x38) <= *(int *)(param_3 + 0x38)) &&
       (*(longlong *)(*(longlong *)(param_3 + 0x30) + (longlong)*(int *)(lVar4 + 0x38) * 8) ==
        lVar4 + 0x30)) goto LAB_1438ad245;
  }
  param_3 = 0;
LAB_1438ad245:
  iVar10 = *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x40) = iVar10 + 1;
  if (*(int *)(param_1 + 0x44) < iVar10 + 1) {
    FUN_140a5bd80(param_1 + 0x38,iVar10,1);
  }
  local_48 = (undefined4)param_3;
  uStack_44 = (undefined4)((ulonglong)param_3 >> 0x20);
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar10 * 0x10);
  *puVar1 = local_48;
  puVar1[1] = uStack_44;
  puVar1[2] = 0;
  puVar1[3] = uStack_3c;
  lVar4 = (longlong)(*(int *)(param_1 + 0x40) + -1) * 0x10 + *(longlong *)(param_1 + 0x38);
LAB_1438ad292:
  if (*(int *)(lVar4 + 8) < DAT_14650d4c0) {
    *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + 1;
LAB_1438ad2a2:
    iVar10 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar10 + 1;
    if (*(int *)(param_1 + 0x54) < iVar10 + 1) {
      FUN_140a5bd80(param_1 + 0x48,iVar10,1);
    }
    lVar4 = (longlong)iVar10 * 0x10 + *(longlong *)(param_1 + 0x48);
    FUN_141f48cd0(lVar4,param_2);
    *(longlong *)(lVar4 + 8) = lVar7;
    FUN_143111df0(lVar7);
    QueryPerformanceCounter(local_res18);
    *(double *)(param_1 + 0x70) =
         ((double)local_res18[0] * DAT_1468ac420 - dVar2) + *(double *)(param_1 + 0x70);
  }
  return lVar7;
}


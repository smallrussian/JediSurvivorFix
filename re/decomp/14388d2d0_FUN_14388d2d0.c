// 14388d2d0  FUN_14388d2d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14388d2d0(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  longlong lVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 local_50;
  undefined1 local_48 [48];
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_88;
  lVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  if ((lVar7 != 0) && (plVar2 = *(longlong **)(lVar7 + 0x248), plVar2 != (longlong *)0x0)) {
    (**(code **)(*plVar2 + 0x430))(plVar2,lVar7,*(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 1);
  }
  if ((*(byte *)(*(longlong *)(param_1 + 8) + 0x1fc) & 0x40) == 0) goto LAB_14388d3f8;
  uVar9 = (undefined4)*(undefined8 *)(param_1 + 0x10);
  pfVar8 = (float *)FUN_1438796a0();
  auVar3._4_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[5] - fRam00000001468b24b4) &
                                         uRam0000000146a62ce4));
  auVar3._0_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[4] - _DAT_1468b24b0) & _DAT_146a62ce0));
  auVar3._8_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[6] - fRam00000001468b24b8) &
                                         uRam0000000146a62ce8));
  auVar3._12_4_ =
       -(uint)(0.0001 < (float)((uint)(pfVar8[7] - fRam00000001468b24bc) & uRam0000000146a62cec));
  iVar10 = movmskps(uVar9,auVar3);
  if (iVar10 == 0) {
    auVar4._4_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[1] - fRam00000001468b24a4) &
                                           uRam0000000146a62ce4));
    auVar4._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar8 - _DAT_1468b24a0) & _DAT_146a62ce0));
    auVar4._8_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[2] - fRam00000001468b24a8) &
                                           uRam0000000146a62ce8));
    auVar4._12_4_ =
         -(uint)(0.0001 < (float)((uint)(pfVar8[3] - fRam00000001468b24ac) & uRam0000000146a62cec));
    iVar10 = movmskps((int)pfVar8,auVar4);
    if (iVar10 != 0) {
      auVar5._4_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[1] + fRam00000001468b24a4) &
                                             uRam0000000146a62ce4));
      auVar5._0_4_ = -(uint)(0.0001 < (float)((uint)(*pfVar8 + _DAT_1468b24a0) & _DAT_146a62ce0));
      auVar5._8_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[2] + fRam00000001468b24a8) &
                                             uRam0000000146a62ce8));
      auVar5._12_4_ =
           -(uint)(0.0001 < (float)((uint)(pfVar8[3] + fRam00000001468b24ac) & uRam0000000146a62cec)
                  );
      iVar10 = movmskps(iVar10,auVar5);
      if (iVar10 != 0) goto LAB_14388d3c2;
    }
    auVar6._4_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[9] - fRam00000001468b24c4) &
                                           uRam0000000146a62ce4));
    auVar6._0_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[8] - _DAT_1468b24c0) & _DAT_146a62ce0));
    auVar6._8_4_ = -(uint)(0.0001 < (float)((uint)(pfVar8[10] - fRam00000001468b24c8) &
                                           uRam0000000146a62ce8));
    auVar6._12_4_ =
         -(uint)(0.0001 < (float)((uint)(pfVar8[0xb] - fRam00000001468b24cc) & uRam0000000146a62cec)
                );
    iVar10 = movmskps(0,auVar6);
    if (iVar10 != 0) goto LAB_14388d3c2;
  }
  else {
LAB_14388d3c2:
    local_68 = *(undefined8 *)(param_1 + 8);
    local_58 = local_48;
    local_60 = 0;
    local_50 = 0;
    FUN_143640270(&local_68);
  }
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fc);
  *pbVar1 = *pbVar1 & 0xbf;
LAB_14388d3f8:
  (**(code **)(**(longlong **)(param_1 + 0x10) + 0x338))();
  pbVar1 = (byte *)(*(longlong *)(param_1 + 8) + 0x1fd);
  *pbVar1 = *pbVar1 | 0x20;
  FUN_14101a5a0(&DAT_14650e308,*(undefined8 *)(param_1 + 8),lVar7);
  FUN_14388c530(param_1 + 0x118);
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_88);
  return;
}


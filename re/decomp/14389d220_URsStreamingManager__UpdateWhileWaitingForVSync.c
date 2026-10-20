// 14389d220  URsStreamingManager::UpdateWhileWaitingForVSync  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void URsStreamingManager__UpdateWhileWaitingForVSync(longlong *param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  longlong unaff_GS_OFFSET;
  bool bVar7;
  double dVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  longlong local_res8;
  
  if ((*(char *)((longlong)param_1 + 0x202) != '\0') && (FUN_141dc3970(), (int)param_1[0x3e] == 1))
  {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x498) < DAT_146a63320) && (FUN_144ba5290(&DAT_146a63320), DAT_146a63320 == -1)) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      DAT_146a63318 =
           (longlong *)
           (**(code **)(*DAT_1468700b0 + 0xb0))
                     (DAT_1468700b0,L"rs.streaming.OnlyUpdateBlockingLevels",1);
      FUN_144ba5230(&DAT_146a63320);
    }
    uVar3 = (**(code **)(*DAT_146a63318 + 0x90))();
    if ((int)uVar3 == 0) {
      uVar3 = FUN_14388c600(param_1);
      bVar7 = (char)uVar3 == '\0';
    }
    else {
      bVar7 = (int)param_1[0x1c] == 0;
    }
    uVar2 = (uint)CONCAT71((int7)((ulonglong)uVar3 >> 8),bVar7);
    if (bVar7 != false) {
      if (*(char *)((longlong)param_1 + 0x38b) != '\0') {
        fVar10 = *(float *)(param_1 + 0x72);
        iVar6 = (int)fVar10;
        dVar8 = (double)fVar10 - DAT_1464b5f50;
        auVar9._0_4_ = (float)dVar8;
        *(float *)(param_1 + 0x72) = auVar9._0_4_;
        if ((iVar6 != -0x80000000) && ((float)iVar6 != fVar10)) {
          auVar11._4_4_ = fVar10;
          auVar11._0_4_ = fVar10;
          auVar11._8_8_ = 0;
          uVar2 = movmskps(uVar2,auVar11);
          uVar2 = uVar2 & 1 ^ 1;
          fVar10 = (float)(int)(iVar6 + uVar2);
        }
        iVar6 = (int)dVar8;
        if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar9._0_4_)) {
          auVar9._4_4_ = auVar9._0_4_;
          auVar9._8_8_ = 0;
          uVar2 = movmskps(uVar2,auVar9);
          auVar9._0_4_ = (float)(int)(iVar6 + (uVar2 & 1 ^ 1));
        }
        if (fVar10 != auVar9._0_4_) {
          FUN_1439db150(DAT_146a6b6c8,0);
        }
        plVar4 = (longlong *)FUN_1434cea50();
        (**(code **)(*plVar4 + 0x10))(plVar4,*plVar4,1);
        if (0.0 < *(float *)(param_1 + 0x72) || *(float *)(param_1 + 0x72) == 0.0) {
          return;
        }
        plVar4 = (longlong *)FUN_1434cea50();
        iVar6 = (**(code **)(*plVar4 + 0x20))(plVar4,*plVar4,0);
        if (iVar6 != 0) {
          return;
        }
      }
      *(undefined1 *)((longlong)param_1 + 0x38b) = 0;
      dVar8 = (double)FUN_1438798d0();
      if (((float)(dVar8 - (double)param_1[0x42]) <= 0.1) ||
         (iVar6 = *(int *)((longlong)param_1 + 0x42c),
         *(int *)((longlong)param_1 + 0x42c) = iVar6 + 1, 4 < iVar6)) {
        *(undefined4 *)((longlong)param_1 + 0x42c) = 0;
        *(undefined1 *)((longlong)param_1 + 0x202) = 0;
        DAT_146a62e1c = 0;
        lVar5 = (**(code **)(*param_1 + 0x160))(param_1);
        plVar4 = *(longlong **)(lVar5 + 0x140);
        if ((plVar4 != (longlong *)0x0) &&
           (cVar1 = (**(code **)(*plVar4 + 0x760))(plVar4), cVar1 != '\0')) {
          FUN_141f48cd0(&local_res8,0);
          param_1[0x39] = local_res8;
          FUN_143ab1910(plVar4);
          uVar3 = (**(code **)(*param_1 + 0x160))(param_1);
          FUN_14358aa20(uVar3,0);
          FUN_141d2e350(0,L"STREAMING PAUSE END");
          return;
        }
        *(undefined1 *)((longlong)param_1 + 0x202) = 1;
      }
    }
  }
  return;
}


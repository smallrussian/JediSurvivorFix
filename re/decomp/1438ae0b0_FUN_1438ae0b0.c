// 1438ae0b0  FUN_1438ae0b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ae0b0(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  float *pfVar6;
  longlong *plVar7;
  float *pfVar8;
  longlong unaff_GS_OFFSET;
  float fVar9;
  float fVar10;
  
  lVar5 = FUN_1417ac450(param_1 + 0x3d6);
  pfVar8 = (float *)0x0;
  if (*(float *)(lVar5 + 0x20) <= 0.001 && *(float *)(lVar5 + 0x20) != 0.001) {
    *(undefined4 *)(lVar5 + 0x20) = 0;
  }
  if (*(float *)(lVar5 + 4) <= 0.001 && *(float *)(lVar5 + 4) != 0.001) {
    *(undefined4 *)(lVar5 + 4) = 0;
  }
  if ((*(byte *)(*param_1 + 0x28) & 0x80) == 0) {
    *(undefined4 *)(lVar5 + 4) = 0;
  }
  lVar5 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar5 + 0x498) < DAT_146a64848) &&
     (FUN_144ba5290(&DAT_146a64848), DAT_146a64848 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar7 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.SceneColorFringeQuality",1);
    pfVar6 = pfVar8;
    if (plVar7 != (longlong *)0x0) {
      pfVar6 = (float *)(**(code **)(*plVar7 + 0x58))(plVar7);
    }
    DAT_146a64840 = pfVar6;
    FUN_144ba5230(&DAT_146a64848);
  }
  if ((int)*DAT_146a64840 < 1) {
    *(undefined4 *)((longlong)param_1 + 0x17ec) = 0;
  }
  if ((*(int *)(lVar5 + 0x498) < DAT_146a64858) &&
     (FUN_144ba5290(&DAT_146a64858), DAT_146a64858 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar7 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.BloomQuality",1);
    pfVar6 = pfVar8;
    if (plVar7 != (longlong *)0x0) {
      pfVar6 = (float *)(**(code **)(*plVar7 + 0x58))(plVar7);
    }
    DAT_146a64850 = pfVar6;
    FUN_144ba5230(&DAT_146a64858);
  }
  if ((int)*DAT_146a64850 < 1) {
    *(undefined4 *)((longlong)param_1 + 0x17f4) = 0;
  }
  if ((*(byte *)(*param_1 + 0x28) & 2) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x17f4) = 0;
  }
  iVar1 = *DAT_146a64350;
  if (iVar1 < 1) {
    *(undefined4 *)((longlong)param_1 + 0x17d4) = 0;
    *(undefined4 *)(param_1 + 0x33d) = 0;
    *(undefined4 *)((longlong)param_1 + 0x179c) = 0;
    param_1[0x33e] = 0;
    param_1[0x33f] = 0;
  }
  else if (iVar1 < 2) {
    *(undefined4 *)(param_1 + 0x33d) = 0;
    *(undefined4 *)((longlong)param_1 + 0x179c) = 0;
    param_1[0x33e] = 0;
    param_1[0x33f] = 0;
  }
  else if (iVar1 < 3) {
    *(undefined4 *)((longlong)param_1 + 0x179c) = 0;
    param_1[0x33e] = 0;
    param_1[0x33f] = 0;
  }
  else if (iVar1 < 4) {
    param_1[0x33e] = 0;
    param_1[0x33f] = 0;
  }
  else if (4 < iVar1) goto LAB_1438ae202;
  *(undefined4 *)((longlong)param_1 + 0x19ec) = 0;
LAB_1438ae202:
  if ((*(int *)(lVar5 + 0x498) < DAT_146a64868) &&
     (FUN_144ba5290(&DAT_146a64868), DAT_146a64868 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar7 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.DepthOfFieldQuality",1);
    pfVar6 = pfVar8;
    if (plVar7 != (longlong *)0x0) {
      pfVar6 = (float *)(**(code **)(*plVar7 + 0x58))(plVar7);
    }
    DAT_146a64860 = pfVar6;
    FUN_144ba5230(&DAT_146a64868);
  }
  if ((int)*DAT_146a64860 < 1) {
    *(undefined4 *)((longlong)param_1 + 0x1a9c) = 0;
  }
  lVar2 = *param_1;
  uVar4 = *(uint *)(lVar2 + 0x28);
  if ((uVar4 >> 0xf & 1) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1a9c) = 0;
    uVar4 = *(uint *)(lVar2 + 0x28);
  }
  if ((uVar4 >> 8 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x33d) = 0;
    uVar4 = *(uint *)(lVar2 + 0x28);
  }
  if ((uVar4 & 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x39a) = 0;
    if (*(int *)((longlong)param_1 + 0x1cd4) < 0) {
      FUN_140af4a60(param_1 + 0x381,0,0);
    }
  }
  if ((*(uint *)(*param_1 + 0x28) & 0x40000) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x175c) = 0;
  }
  plVar7 = *(longlong **)(DAT_146a6b6c8 + 0xb68);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0xd8))
              (plVar7,param_1 + 0x2b4,*(undefined4 *)((longlong)param_1 + 0x1224));
  }
  if (0.0 <= *DAT_146a63828) {
    *(float *)((longlong)param_1 + 0x1b04) = *DAT_146a63828;
  }
  if ((*(int *)(lVar5 + 0x498) < DAT_146a64878) &&
     (FUN_144ba5290(&DAT_146a64878), DAT_146a64878 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar7 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))
                       (DAT_1468700b0,L"r.AmbientOcclusionStaticFraction",1);
    pfVar6 = pfVar8;
    if (plVar7 != (longlong *)0x0) {
      pfVar6 = (float *)(**(code **)(*plVar7 + 0x60))(plVar7);
    }
    DAT_146a64870 = pfVar6;
    FUN_144ba5230(&DAT_146a64878);
  }
  if (0.0 <= *DAT_146a64870) {
    *(float *)((longlong)param_1 + 0x1a04) = *DAT_146a64870;
  }
  if (((*(uint *)(*param_1 + 0x28) & 0x200) == 0) || ((*(uint *)(*param_1 + 0x2c) & 0x800000) == 0))
  {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  if ((*(int *)(lVar5 + 0x498) < DAT_146a64888) &&
     (FUN_144ba5290(&DAT_146a64888), DAT_146a64888 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    plVar7 = (longlong *)
             (**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.AmbientOcclusionRadiusScale",1);
    if (plVar7 != (longlong *)0x0) {
      pfVar8 = (float *)(**(code **)(*plVar7 + 0x60))(plVar7);
    }
    DAT_146a64880 = pfVar8;
    FUN_144ba5230(&DAT_146a64888);
  }
  fVar10 = *DAT_146a64880;
  fVar9 = 0.1;
  if ((0.1 <= fVar10) && (fVar9 = fVar10, 15.0 <= fVar10)) {
    fVar9 = 15.0;
  }
  *(float *)(param_1 + 0x341) = fVar9 * *(float *)(param_1 + 0x341);
  fVar10 = *DAT_146a641b8;
  fVar9 = 0.01;
  if ((0.01 <= fVar10) && (fVar9 = fVar10, 50.0 <= fVar10)) {
    fVar9 = 50.0;
  }
  *(float *)(param_1 + 0x343) = fVar9 * *(float *)(param_1 + 0x343);
  fVar10 = *DAT_146a642d8;
  if (0.0 <= fVar10) {
    if (50.0 <= fVar10) {
      fVar10 = 50.0;
    }
  }
  else {
    fVar10 = 0.0;
  }
  *(float *)((longlong)param_1 + 0x1ab4) = fVar10 * *(float *)((longlong)param_1 + 0x1ab4);
  if (0.0 <= *DAT_146a642f0) {
    *(float *)((longlong)param_1 + 0x1ab4) = *DAT_146a642f0;
  }
  if (*(char *)(param_2 + 0x20c) != '\0') {
    *(undefined4 *)((longlong)param_1 + 0x1ab4) = 0;
  }
  if (0.0 <= *DAT_146a64308) {
    *(float *)(param_1 + 0x357) = *DAT_146a64308;
  }
  if (-1 < *DAT_146a64320) {
    *(int *)((longlong)param_1 + 0x1abc) = *DAT_146a64320;
  }
  fVar10 = *DAT_146a64338;
  if (fVar10 < 0.0) {
    if (fVar10 == -2.0) {
      *(undefined4 *)((longlong)param_1 + 0x17ec) = 0x40a00000;
    }
  }
  else {
    fVar9 = *(float *)((longlong)param_1 + 0x17ec);
    if (fVar10 <= *(float *)((longlong)param_1 + 0x17ec)) {
      fVar9 = fVar10;
    }
    *(float *)((longlong)param_1 + 0x17ec) = fVar9;
  }
  if (((*(byte *)(*param_1 + 0x2c) & 0x80) == 0) || ((*(byte *)(*param_1 + 0x28) & 0x80) == 0)) {
    *(undefined4 *)(param_1 + 0x34b) = 0;
    param_1[0x349] = 0;
    param_1[0x34a] = 0;
  }
  cVar3 = FUN_142df4460();
  if (cVar3 != '\0') {
    FUN_1438ac670(param_1);
  }
  if ((*(uint *)(*param_1 + 0x28) & 0x100000) == 0) {
    *(undefined4 *)((longlong)param_1 + 0x1bf4) = 0x42c80000;
  }
  else {
    fVar10 = *(float *)((longlong)param_1 + 0x1bf4);
    fVar9 = 1.0;
    if ((1.0 <= fVar10) && (fVar9 = fVar10, 400.0 <= fVar10)) {
      fVar9 = 400.0;
    }
    *(float *)((longlong)param_1 + 0x1bf4) = fVar9;
  }
  return;
}


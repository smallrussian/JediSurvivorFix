// 1438afa50  FUN_1438afa50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_1438afa50(int param_1,int param_2)

{
  double dVar1;
  int iVar2;
  undefined2 *puVar3;
  longlong *plVar4;
  int iVar5;
  float fVar6;
  longlong *local_28;
  undefined8 local_20;
  
  local_28 = (longlong *)0x0;
  local_20 = 0;
  FUN_141cdfda0(DAT_1468d3948,L"ScalabilitySettings",L"PerfIndexValues_ResolutionQuality",&local_28,
                &DAT_1468ddbe0);
  if ((int)local_20 == 0) {
    fVar6 = 100.0;
  }
  else {
    if (param_1 < 1) {
      param_1 = 0;
    }
    if (param_2 == 1) {
      iVar2 = ((int)local_20 - param_1) + -1;
      iVar5 = 0;
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
    }
    else {
      iVar5 = 0;
      if ((-1 < param_1) && (iVar5 = (int)local_20 + -1, param_1 < (int)local_20 + -1)) {
        iVar5 = param_1;
      }
    }
    if ((int)(local_28 + (longlong)iVar5 * 2)[1] == 0) {
      puVar3 = &DAT_144d28840;
    }
    else {
      puVar3 = (undefined2 *)local_28[(longlong)iVar5 * 2];
    }
    dVar1 = (double)_wtof(puVar3);
    fVar6 = (float)dVar1;
    plVar4 = local_28;
    for (iVar5 = (int)local_20; iVar5 != 0; iVar5 = iVar5 + -1) {
      if (*plVar4 != 0) {
        FUN_141c537c0();
      }
      plVar4 = plVar4 + 2;
    }
  }
  if (local_28 != (longlong *)0x0) {
    FUN_141c537c0(local_28);
  }
  return fVar6;
}


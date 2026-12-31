// 141d63140  FWindowsPlatformMisc::NumberOfCores  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141d63140(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  undefined1 auStack_58 [32];
  uint local_38;
  int local_34 [5];
  ulonglong local_20;
  
  local_20 = DAT_14675c458 ^ (ulonglong)auStack_58;
  if (DAT_146910d14 != 0) goto LAB_141d6333c;
  iVar7 = 0;
  local_38 = 0;
  iVar9 = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  iVar2 = GetLogicalProcessorInformationEx(0xffff,0,&local_38);
  iVar8 = iVar7;
  iVar3 = iVar9;
  if ((iVar2 == 0) && (iVar2 = GetLastError(), iVar8 = 0, iVar3 = 0, iVar2 == 0x7a)) {
    piVar4 = (int *)FUN_141c5f4b0(local_38,0);
    iVar3 = GetLogicalProcessorInformationEx(0xffff,piVar4,&local_38);
    iVar8 = iVar7;
    if (iVar3 != 0) {
      iVar9 = 0;
      for (piVar5 = piVar4;
          (piVar5 < (int *)((ulonglong)local_38 + (longlong)piVar4) && (piVar5 != (int *)0x0));
          piVar5 = (int *)((longlong)piVar5 + (ulonglong)(uint)piVar5[1])) {
        if (*piVar5 == 0) {
          uVar11 = (ulonglong)*(ushort *)((longlong)piVar5 + 0x1e);
          iVar9 = iVar9 + 1;
          if (uVar11 != 0) {
            puVar12 = (ulonglong *)(piVar5 + 8);
            do {
              uVar10 = *puVar12;
              puVar12 = puVar12 + 2;
              uVar10 = uVar10 - (uVar10 >> 1 & 0x5555555555555555);
              uVar10 = (uVar10 >> 2 & 0x3333333333333333) + (uVar10 & 0x3333333333333333);
              iVar8 = iVar8 + (uint)(byte)(((uVar10 >> 4) + uVar10 & 0xf0f0f0f0f0f0f0f) *
                                           0x101010101010101 >> 0x38);
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
      }
    }
    FUN_141c537c0(piVar4);
    iVar3 = iVar9;
  }
  cVar1 = FUN_141ce34f0();
  if (cVar1 == '\0') {
LAB_141d632cd:
    DAT_146910d14 = iVar3;
  }
  else {
    uVar6 = FUN_141cdcf10();
    cVar1 = FUN_141d2a4b0(uVar6,L"usehyperthreading");
    DAT_146910d14 = iVar8;
    if (cVar1 == '\0') goto LAB_141d632cd;
  }
  local_34[0] = 0x8000;
  cVar1 = FUN_141ce34f0();
  if (cVar1 != '\0') {
    uVar6 = FUN_141cdcf10();
    cVar1 = FUN_141d37ed0(uVar6,L"-corelimit=",local_34);
    if (cVar1 != '\0') {
      iVar8 = local_34[0];
      if (DAT_146910d14 <= local_34[0]) {
        iVar8 = DAT_146910d14;
      }
      DAT_146910d14 = iVar8;
      FUN_144ba54c0(local_20 ^ (ulonglong)auStack_58);
      return;
    }
  }
LAB_141d6333c:
  FUN_144ba54c0(local_20 ^ (ulonglong)auStack_58);
  return;
}


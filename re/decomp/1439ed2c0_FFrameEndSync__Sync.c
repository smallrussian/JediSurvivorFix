// 1439ed2c0  FFrameEndSync::Sync  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FFrameEndSync__Sync(longlong param_1,char param_2)

{
  double dVar1;
  double dVar2;
  bool bVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong unaff_GS_OFFSET;
  bool bVar14;
  float fVar15;
  float fVar16;
  longlong local_res8;
  
  QueryPerformanceCounter(&local_res8);
  dVar2 = (double)local_res8 * DAT_1468ac420;
  FUN_142dbfe80(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18,1);
  *(undefined1 *)(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18) = 0;
  plVar8 = (longlong *)FUN_141c09500();
  cVar5 = (**(code **)(*plVar8 + 0x20))(plVar8,5);
  bVar14 = cVar5 == '\0';
  if (cVar5 == '\0') {
    plVar8 = (longlong *)FUN_141c09500();
    (**(code **)(*plVar8 + 0x30))(plVar8,5);
  }
  if (param_2 != '\0') {
    uVar6 = *(int *)(param_1 + 0x30) + 1U & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    *(uint *)(param_1 + 0x30) = uVar6;
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a6be2c) && (FUN_144ba5290(&DAT_146a6be2c), DAT_146a6be2c == -1)) {
    iVar7 = FUN_141d63350();
    DAT_146a6be28 = 2 < iVar7;
    FUN_144ba5230(&DAT_146a6be2c);
  }
  lVar4 = DAT_14650e0f0;
  plVar12 = (longlong *)0x0;
  plVar8 = plVar12;
  if ((DAT_14650e0f0 != 0) &&
     (plVar8 = (longlong *)URsStreamingManager__Get_World_(DAT_14650e0f0), plVar8 != (longlong *)0x0
     )) {
    (**(code **)(*plVar8 + 0x288))(plVar8);
  }
  uVar9 = FUN_1434cea50();
  plVar10 = (longlong *)FUN_140caef10(uVar9);
  if ((DAT_146a6be28 != '\0') && (plVar13 = plVar12, DAT_14650d4bc != 0)) {
    do {
      if ((9 < (int)plVar13) ||
         (cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18), cVar5 != '\0')
         ) break;
      cVar5 = (**(code **)(*plVar10 + 0x100))(plVar10);
      plVar13 = (longlong *)(ulonglong)((int)plVar13 + 1);
    } while (cVar5 != '\0');
  }
  bVar3 = false;
  if (DAT_146a6be28 != '\0') {
    if ((DAT_14650d4bc != 0) && (lVar11 = FUN_1438aea40(lVar4), lVar11 != 0)) {
      cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
      if ((cVar5 == '\0') && (cVar5 = FUN_1438b0150(lVar11,1), cVar5 != '\0')) {
        FUN_1438ba2a0(lVar11,DAT_14650e0f0,0,1);
      }
      else {
        cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
        if ((cVar5 != '\0') || (cVar5 = FUN_1438b01c0(lVar11,1), cVar5 == '\0')) goto LAB_1439ed51a;
        FUN_1438ba590(lVar11,1,0);
      }
      bVar3 = true;
      if (bVar14) {
        plVar10 = (longlong *)FUN_141c09500();
        (**(code **)(*plVar10 + 0x30))(plVar10,5);
      }
    }
LAB_1439ed51a:
    if (DAT_146a6be28 != '\0') {
      plVar10 = plVar12;
      if (DAT_14650dce4 != 0) {
        do {
          cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
          if ((cVar5 != '\0') || (cVar5 = FUN_141ee0590(), cVar5 == '\0')) break;
          uVar6 = (int)plVar10 + 1;
          FUN_141edfd20(1,0x3a03126f);
          if (bVar14) {
            plVar10 = (longlong *)FUN_141c09500();
            (**(code **)(*plVar10 + 0x30))(plVar10,5);
          }
          plVar10 = (longlong *)(ulonglong)uVar6;
        } while ((int)uVar6 < 0x14);
      }
      if ((DAT_146a6be28 != '\0') && (plVar10 = plVar12, DAT_14650dcf8 != 0)) {
        do {
          cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
          if ((cVar5 != '\0') ||
             (cVar5 = (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)(),
             cVar5 == '\0')) break;
          uVar6 = (int)plVar10 + 1;
          FUN_141dc77b0(1);
          FUN_141dc3980(1,0,0x3a83126f);
          FUN_141dc77b0(0);
          if (bVar14) {
            plVar10 = (longlong *)FUN_141c09500();
            (**(code **)(*plVar10 + 0x30))(plVar10);
          }
          plVar10 = (longlong *)(ulonglong)uVar6;
        } while ((int)uVar6 < 10);
      }
    }
  }
  fVar16 = 0.0;
  DAT_146a62c00 = 1;
  if (DAT_146a6be28 != '\0') {
    if ((plVar8 != (longlong *)0x0) && (DAT_14650dce8 != 0)) {
      do {
        cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
        if ((cVar5 != '\0') ||
           (cVar5 = (*(code *)PTR__Reserve_WriteBytesCount_AK__UEAA_NH_Z_1464ba3f8)(), cVar5 != '\0'
           )) break;
        uVar6 = (int)plVar12 + 1;
        plVar12 = (longlong *)(ulonglong)uVar6;
        (**(code **)(*plVar8 + 0x290))(plVar8,0,0,0,0,0x3a03126f,0,0);
        if (bVar14) {
          plVar10 = (longlong *)FUN_141c09500();
          (**(code **)(*plVar10 + 0x30))(plVar10,5);
        }
      } while ((int)uVar6 < 5);
    }
    if ((((DAT_146a6be28 != '\0') && (DAT_14650d4bc != 0)) &&
        (lVar11 = FUN_1438aea40(lVar4), lVar11 != 0)) && (!bVar3)) {
      cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
      if ((cVar5 == '\0') && (cVar5 = FUN_1438b0150(lVar11,0), cVar5 != '\0')) {
        FUN_1438ba2a0(lVar11,DAT_14650e0f0,0,0);
      }
      else {
        cVar5 = FUN_142dd0c60(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18);
        if ((cVar5 != '\0') || (cVar5 = FUN_1438b01c0(lVar11,0), cVar5 == '\0')) goto LAB_1439ed735;
        FUN_1438ba590(lVar11,0,0);
      }
      if (bVar14) {
        plVar12 = (longlong *)FUN_141c09500();
        (**(code **)(*plVar12 + 0x30))(plVar12,5);
      }
    }
  }
LAB_1439ed735:
  FUN_142de5b20(param_1 + (longlong)*(int *)(param_1 + 0x30) * 0x18,bVar14);
  QueryPerformanceCounter(&local_res8);
  dVar1 = (double)local_res8 * DAT_1468ac420 + 16777216.0;
  _DAT_146a6be20 = (dVar1 - (dVar2 + 16777216.0)) + _DAT_146a6be20;
  if (DAT_146a6be10 != 0.0) {
    DAT_146a6be18 = DAT_146a6be18 + (dVar1 - DAT_146a6be10);
  }
  DAT_146a6be10 = dVar1;
  if (3.0 <= DAT_146a6be18) {
    fVar15 = (float)((double)(DAT_146a6b6bc * 0.001) * DAT_146a6be18);
    fVar16 = fVar15 - (float)_DAT_146a6be20;
    if ((0.0001 < DAT_146a6b6bc) && (0.0001 < fVar16)) {
      FUN_141c2df90(L"WARNING! NEEDED EXTRA STREAMING BUDGET desired: %.3f actual: %.3f duration: %.3f\n"
                    ,(double)(fVar15 * 1000.0),(double)((float)_DAT_146a6be20 * 1000.0),
                    DAT_146a6be18);
    }
    _DAT_146a6be20 = 0.0;
    DAT_146a6be18 = 0.0;
  }
  if (0.0001 < DAT_146a6b6bc) {
    if (((lVar4 == 0) || (*(longlong *)(lVar4 + 0x140) == 0)) ||
       ((*(byte *)(*(longlong *)(lVar4 + 0x140) + 0x2d8) & 2) == 0)) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if (fVar16 <= 0.0001) {
      if (((plVar8 != (longlong *)0x0) && (*(char *)((longlong)plVar8 + 0x202) == '\0')) &&
         (!bVar14)) {
        FUN_1438acc50(&DAT_146a63420,0,0x7f7fc99e,1);
      }
    }
    else {
      FUN_1438b8e50(&DAT_146a63420,0,fVar16,1);
    }
  }
  return;
}


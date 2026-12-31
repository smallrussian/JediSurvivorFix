// 142dce1d0  FRenderCommandFence::Wait  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FRenderCommandFence__Wait(longlong *param_1,uint param_2,char param_3)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  uint uVar11;
  longlong unaff_GS_OFFSET;
  double dVar12;
  double dVar13;
  undefined1 local_58 [64];
  
  LOCK();
  uVar7 = *(ulonglong *)(*param_1 + 8);
  if (uVar7 == 0) {
    *(ulonglong *)(*param_1 + 8) = 0;
    uVar7 = 0;
  }
  UNLOCK();
  if ((uVar7 >> 0x1a & 1) != 0) {
    return;
  }
  DAT_146a2092c = DAT_146a2092c + 1;
  if (DAT_146a2092c < 2) {
    plVar8 = (longlong *)FUN_141c09500();
    cVar3 = (**(code **)(*plVar8 + 0x20))(plVar8,5);
    if (cVar3 == '\0') goto LAB_142dce240;
  }
  param_3 = '\0';
LAB_142dce240:
  plVar8 = (longlong *)FUN_141c2aa90(0);
  uVar11 = param_2 | 0x600;
  if (param_2 == 0xff) {
    uVar11 = 0x16ff;
  }
  uVar9 = FUN_141c09500();
  FUN_142de5a50(uVar9,plVar8,param_1,5,uVar11);
  uVar11 = 0x21;
  if (DAT_1464ddc24 < 0x21) {
    uVar11 = DAT_1464ddc24;
  }
  FUN_141c44800(local_58,(double)(uVar11 * 4) * 0.001);
  dVar12 = (double)FUN_141c65060(local_58);
  dVar13 = (double)DAT_1464ddc28;
  bVar4 = FUN_141ce3410();
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a20934) && (FUN_144ba5290(&DAT_146a20934), DAT_146a20934 == -1)) {
    uVar9 = FUN_141cdcf10();
    DAT_146a20930 = FUN_141d2a4b0(uVar9,L"nothreadtimeout");
    FUN_144ba5230(&DAT_146a20934);
  }
  if (((param_2 == 6) && (param_3 == '\0')) && (DAT_1468679fa != '\0')) {
    plVar10 = (longlong *)FUN_141c09500();
    (**(code **)(*plVar10 + 0x60))(plVar10,DAT_1464b4c9c);
  }
  do {
    FUN_142dc0a90();
    if (param_3 != '\0') {
      plVar10 = (longlong *)FUN_141c09500();
      (**(code **)(*plVar10 + 0x30))(plVar10,5);
    }
    cVar3 = (**(code **)(*plVar8 + 0x20))(plVar8,uVar11,0);
    FUN_141c681b0(local_58);
    dVar1 = (double)FUN_141c65060(local_58);
    if (dVar1 < dVar13 * 0.001 + dVar12) {
LAB_142dce3c6:
      bVar2 = false;
    }
    else {
      uVar9 = FUN_141c53be0();
      cVar5 = FUN_141c5e610(uVar9);
      if (cVar5 == '\0') goto LAB_142dce3c6;
      bVar2 = true;
      if ((DAT_146a132d8 != (longlong *)0x0) &&
         (cVar5 = (**(code **)(*DAT_146a132d8 + 0x708))(), cVar5 == '\0')) {
        FUN_141ce4670("Unknown",0x555);
        FUN_141ce6870();
      }
    }
    bVar6 = FUN_141ce3410();
    bVar4 = bVar4 | bVar6;
    if (cVar3 != '\0') {
      FUN_141c326f0(plVar8);
      DAT_146a2092c = DAT_146a2092c + -1;
      return;
    }
    if (((bVar4 == 0) && (bVar2)) && (DAT_146a20930 == '\0')) {
      dVar1 = (double)FUN_141c65060(local_58);
      FUN_141ce4670("Unknown",0x562,
                    L"GameThread timed out waiting for RenderThread after %.02f secs",dVar1 - dVar12
                   );
      FUN_141ce6870();
    }
  } while( true );
}


// 14389f0d0  URsStreamingManager::UpdateStreamingInternal  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389f0d0(longlong *param_1,float param_2,char param_3,char param_4,char param_5,
                  float param_6,char param_7,char param_8)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  double dVar4;
  double dVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  char cVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong unaff_GS_OFFSET;
  float fVar20;
  double dVar21;
  undefined4 uVar22;
  longlong *local_78;
  undefined1 local_70;
  
  lVar2 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8);
  if ((*(int *)(lVar2 + 0x498) < DAT_146a63288) &&
     (FUN_144ba5290(&DAT_146a63288), DAT_146a63288 == -1)) {
    FUN_141d47ef0(&DAT_146a63280,L"Streaming",1);
    FUN_144ba5230(&DAT_146a63288);
  }
  if ((*(int *)(lVar2 + 0x498) < DAT_146a63298) &&
     (FUN_144ba5290(&DAT_146a63298), DAT_146a63298 == -1)) {
    FUN_141d47ef0(&DAT_146a63290,L"StreamingManager.UpdateStreaming",1);
    FUN_144ba5230(&DAT_146a63298);
  }
  uVar10 = DAT_146a62df0;
  DAT_146a62df0 = 1;
  uVar12 = (**(code **)(*param_1 + 0x3f0))(param_1);
  fVar20 = (float)FUN_1438bf9d0(&DAT_146a63420,uVar12);
  if (param_6 <= 0.0) {
    if (param_4 == '\0') {
      dVar4 = (double)(fVar20 * 0.001);
    }
    else {
      dVar4 = -1.0;
    }
  }
  else {
    dVar4 = (double)param_6;
  }
  if (param_7 == '\0') {
    dVar21 = (double)FUN_1438798d0();
  }
  else {
    DAT_146a62c00 = 1;
    dVar21 = (double)(**(code **)(*param_1 + 0x400))(param_1);
  }
  dVar5 = dVar4;
  if (0.0 <= dVar4) {
    dVar5 = dVar21 + dVar4;
  }
  uVar22 = SUB84(dVar5,0);
  if ((param_5 == '\0') || (6 < (int)param_1[0x3e])) {
    *(undefined1 *)((longlong)param_1 + 0x206) = 0;
LAB_14389f25c:
    bVar6 = false;
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x206) = 1;
    if (((*(char *)((longlong)param_1 + 0x207) == '\0') || ((int)param_1[0x1a] != 0)) ||
       ((param_4 == '\0' && (cVar11 = FUN_141ee0590(), cVar11 != '\0')))) goto LAB_14389f25c;
    bVar6 = true;
  }
  if (((((int)param_1[0x3e] == 6) || (dVar4 == 0.0)) ||
      ((0.0 <= dVar4 && (dVar4 = (double)FUN_1438798d0(), dVar5 <= dVar4)))) &&
     ((**(code **)(*param_1 + 0x3d0))(param_1,0), !bVar6)) goto LAB_14389f6a9;
  uVar19 = 0;
  local_78 = (longlong *)0x0;
  FUN_140af0580(param_1 + 0x19,&local_78);
  iVar14 = (**(code **)(*param_1 + 0x408))(param_1);
  bVar17 = 1;
  if (iVar14 == 1) {
    if ((param_7 != '\0') && ((int)param_1[0x3f] != 0)) {
      (**(code **)(*param_1 + 0x408))(param_1);
      FUN_14389d010(param_1,param_2,uVar22);
      if ((int)param_1[0x3f] != 0) {
        bVar17 = 0;
        bVar6 = false;
      }
    }
LAB_14389f30b:
    bVar17 = bVar17 | *(byte *)((longlong)param_1 + 0x202);
    if (bVar6) {
      param_8 = '\0';
      (**(code **)(*param_1 + 0x3d0))(param_1,1);
      if (param_7 != '\0') {
        if (iVar14 == 1) {
          FRsStreamingGCState__SetPhase(param_1 + 0x3f,1);
          FUN_14389d010(param_1,param_2,uVar22);
          goto LAB_14389f6a9;
        }
        if (iVar14 == 2) {
          FRsStreamingGCState__SetPhase(param_1 + 0x3f,1);
          uVar13 = (**(code **)(*param_1 + 0x3f0))(param_1);
          FUN_1438b8e90(&DAT_146a63420,uVar13,0x40c00000);
          goto LAB_14389f6a9;
        }
      }
      cVar11 = (**(code **)(*param_1 + 0x360))(param_1);
      if (cVar11 != '\0') {
        *(undefined1 *)((longlong)param_1 + 0x207) = 0;
        goto LAB_14389f6a9;
      }
    }
  }
  else {
    if ((iVar14 != 2) || (param_7 == '\0')) goto LAB_14389f30b;
    iVar1 = (int)param_1[0x3f];
    if (iVar1 == 0) goto LAB_14389f30b;
    bVar17 = 0;
    bVar6 = false;
    if (iVar1 != 5) goto LAB_14389f30b;
    FRsStreamingGCState__SetPhase(param_1 + 0x3f,0);
    bVar17 = *(byte *)((longlong)param_1 + 0x202);
  }
  local_78 = (longlong *)0x0;
  iVar14 = FUN_140af0580(param_1 + 5,&local_78);
  if (iVar14 < 1) {
    if (*(char *)((longlong)param_1 + 0x203) != '\0') goto LAB_14389f415;
  }
  else {
    *(undefined1 *)((longlong)param_1 + 0x203) = 1;
LAB_14389f415:
    if ((int)param_1[0x3e] < 7) {
      FUN_14389a650(param_1);
      *(undefined1 *)((longlong)param_1 + 0x203) = 0;
      (**(code **)(*param_1 + 0x358))(param_1);
    }
  }
  if ((param_3 != '\0') && (*(char *)((longlong)param_1 + 0x201) == '\0')) {
    FUN_1438a0e50(param_1);
  }
  if (param_8 != '\0') {
    (**(code **)(*param_1 + 0x3d0))(param_1,1);
  }
  if (bVar17 != 0) {
    *(undefined1 *)((longlong)param_1 + 0x204) = 0;
    uVar16 = uVar19;
    uVar18 = uVar19;
    if (0 < (int)param_1[6]) {
      do {
        FUN_143873950(*(undefined8 *)(uVar18 + param_1[5]));
        uVar15 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar15;
        uVar18 = uVar18 + 8;
      } while ((int)uVar15 < (int)param_1[6]);
      uVar16 = uVar19;
      if (0 < (int)param_1[6]) {
        do {
          plVar3 = *(longlong **)(uVar19 + param_1[5]);
          if ((((DAT_14650d344 == 0) || (*(char *)((longlong)param_1 + 0x202) == '\0')) ||
              ((int)param_1[0x3e] != 1)) || (*(char *)((longlong)plVar3 + 0x28b) != '\0')) {
LAB_14389f57d:
            FUN_143886b90(plVar3,uVar22);
            if (((*(char *)((longlong)param_1 + 0x204) == '\0') &&
                ((((cVar11 = FUN_1438818d0(plVar3), cVar11 != '\0' &&
                   (cVar11 = FUN_14387cda0(plVar3), cVar11 == '\0')) ||
                  ((cVar11 = FUN_1438818c0(plVar3), cVar11 != '\0' &&
                   (cVar11 = FUN_14387cd60(plVar3), cVar11 == '\0')))) &&
                 (cVar11 = FUN_1438780d0(plVar3), cVar11 == '\0')))) &&
               (((int)plVar3[0x25] != 8 ||
                (cVar11 = (**(code **)(*plVar3 + 0x350))(plVar3), cVar11 != '\0')))) {
              *(undefined1 *)((longlong)param_1 + 0x204) = 1;
            }
          }
          else {
            if ((plVar3 == (longlong *)param_1[0x1f]) || (plVar3 == (longlong *)param_1[0x20])) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            cVar11 = *(char *)(plVar3[5] + 200);
            if ((DAT_14650d348 == 0) || (*(char *)((longlong)plVar3 + 0x287) == '\0')) {
              bVar7 = false;
            }
            else {
              bVar7 = true;
            }
            if ((DAT_14650d348 == 0) || (iVar14 = FUN_143878b90(plVar3), iVar14 != 6)) {
              bVar8 = false;
            }
            else {
              bVar8 = true;
            }
            if ((DAT_146a62e1c == '\0') || (iVar14 = FUN_143878b90(plVar3), iVar14 != 4)) {
              bVar9 = false;
            }
            else {
              bVar9 = true;
            }
            if ((((bVar6) || (cVar11 != '\0')) || (bVar7)) || ((bVar8 || (bVar9))))
            goto LAB_14389f57d;
          }
          uVar15 = (int)uVar16 + 1;
          uVar19 = uVar19 + 8;
          uVar16 = (ulonglong)uVar15;
        } while ((int)uVar15 < (int)param_1[6]);
      }
    }
    if ((0 < (int)param_1[0x1e]) &&
       (*(undefined1 *)((longlong)param_1 + 0x207) = 1, *(char *)((longlong)param_1 + 0x206) == '\0'
       )) {
      FUN_1438961e0(param_1);
    }
    local_70 = 6 < (int)param_1[0x3e];
    local_78 = param_1;
    iVar14 = FUN_143889800(param_1 + 5,&local_78);
    if (0 < iVar14) {
      *(undefined1 *)((longlong)param_1 + 0x203) = 1;
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x209) = 0;
  do {
    *(float *)((longlong)param_1 + 500) = param_2 + *(float *)((longlong)param_1 + 500);
    if (*(code **)(&DAT_146a631a0 + (longlong)(int)param_1[0x3e] * 8) == (code *)0x0) {
      *(undefined1 *)((longlong)param_1 + 0x209) = 1;
      break;
    }
    (**(code **)(&DAT_146a631a0 + (longlong)(int)param_1[0x3e] * 8))(param_1,param_2);
  } while (*(char *)((longlong)param_1 + 0x209) == '\0');
LAB_14389f6a9:
  FUN_1438adf20(&DAT_146a63420,uVar12);
  DAT_146a62df0 = uVar10;
  return;
}


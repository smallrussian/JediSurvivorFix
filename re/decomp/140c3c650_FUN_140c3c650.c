// 140c3c650  FUN_140c3c650  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_140c3c650(int param_1,longlong *param_2,ulonglong param_3)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong lVar7;
  code *pcVar8;
  char cVar9;
  int iVar10;
  longlong *plVar11;
  int *piVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  int iVar20;
  undefined4 uVar21;
  int local_res20;
  undefined4 uStackX_24;
  int local_78 [2];
  code *local_70;
  int *local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  
  cVar9 = FUN_141ceb5e0();
  if (cVar9 == '\0') {
    cVar9 = FUN_141c5e940();
    bVar6 = false;
    if (cVar9 == '\0') goto LAB_140c3c678;
  }
  bVar6 = true;
LAB_140c3c678:
  if (((1 < param_1) && ((param_3 & 1) == 0)) && (bVar6)) {
    plVar11 = (longlong *)FUN_141c09500();
    iVar10 = (**(code **)(*plVar11 + 0x18))(plVar11);
    iVar15 = param_1 + -1;
    if (iVar10 <= param_1 + -1) {
      iVar15 = iVar10;
    }
    if (iVar15 != 0) {
      uVar16 = param_3 >> 2 & 0x3fffff01;
      local_78[0] = (int)uVar16;
      uVar21 = 0x16ff;
      if (((param_3 & 0xffffffff) >> 3 & 1) != 0) {
        uVar21 = 0x20ff;
      }
      piVar12 = (int *)FUN_141aeba70(0x38);
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        iVar10 = iVar15 + 1;
        if ((iVar10 < param_1) && ((char)uVar16 != '\0')) {
          bVar19 = 1;
        }
        else {
          bVar19 = 0;
        }
        lVar3 = *param_2;
        if (lVar3 == 0) {
          piVar12[4] = 0;
          piVar12[5] = 0;
        }
        else {
          *(longlong *)(piVar12 + 6) = param_2[1];
          *(longlong *)(piVar12 + 4) = lVar3;
        }
        uVar13 = FUN_141c2aa90(0);
        *(undefined8 *)(piVar12 + 8) = uVar13;
        piVar12[10] = 0;
        piVar12[0xb] = 0;
        *(byte *)((longlong)piVar12 + 0x32) = bVar19;
        *(undefined2 *)(piVar12 + 0xc) = 0;
        if ((param_3 & 2) == 0) {
          *piVar12 = 0;
          iVar20 = iVar10 * 6;
          iVar18 = 6;
          do {
            iVar14 = param_1 / iVar20;
            piVar12[1] = iVar14;
            if ((iVar14 != 0) &&
               (*piVar12 = param_1 / iVar14, (int)((uint)bVar19 + iVar10) <= param_1 / iVar14))
            break;
            iVar20 = iVar20 - iVar10;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
          piVar12[2] = param_1 - iVar14 * *piVar12;
        }
        else {
          *piVar12 = param_1;
          piVar12[1] = 1;
          piVar12[2] = 0;
        }
      }
      plVar11 = (longlong *)FUN_141aeba70(0x18);
      local_60 = (longlong *)0x0;
      if (plVar11 != (longlong *)0x0) {
        *(undefined4 *)(plVar11 + 1) = 1;
        *plVar11 = (longlong)&PTR_FUN_144d3f1b8;
        *(undefined4 *)((longlong)plVar11 + 0xc) = 1;
        plVar11[2] = (longlong)piVar12;
        local_60 = plVar11;
      }
      local_68 = piVar12;
      FUN_140a516a0(&local_68,piVar12,piVar12);
      plVar11 = (longlong *)FUN_140b73ef0(local_58,0,0xff);
      lVar3 = *plVar11;
      *(int **)(lVar3 + 0x10) = local_68;
      *(longlong **)(lVar3 + 0x18) = local_60;
      if (local_60 != (longlong *)0x0) {
        LOCK();
        *(int *)(local_60 + 1) = (int)local_60[1] + 1;
        UNLOCK();
      }
      *(undefined4 *)(lVar3 + 0x20) = uVar21;
      *(int *)(lVar3 + 0x24) = iVar15 + -1;
      lVar3 = *plVar11;
      lVar7 = plVar11[2];
      lVar4 = plVar11[1];
      lVar5 = *(longlong *)(lVar3 + 0x30);
      if (lVar5 == 0) {
        FUN_140b97950(lVar3,lVar4,(int)lVar7,1);
      }
      else {
        LOCK();
        *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
        UNLOCK();
        FUN_140b97950(lVar3,lVar4,(int)lVar7,1);
        LOCK();
        piVar12 = (int *)(lVar5 + 0x48);
        iVar15 = *piVar12;
        *piVar12 = *piVar12 + -1;
        UNLOCK();
        if (iVar15 == 1) {
          FUN_141c14e60(lVar5);
        }
      }
      piVar12 = local_68;
      LOCK();
      if (local_68[10] == 0) {
        local_68[10] = 0;
      }
      UNLOCK();
      local_70 = *(code **)(local_68 + 4);
      cVar9 = *(char *)((longlong)local_68 + 0x32);
      iVar15 = local_68[1];
      iVar10 = *local_68;
      if (local_70 == (code *)0x0) {
        uVar13 = CONCAT44(uStackX_24,local_res20);
      }
      else {
        uVar13 = *(undefined8 *)(local_68 + 6);
      }
      iVar20 = iVar10 + -1;
      do {
        pcVar8 = local_70;
        LOCK();
        piVar1 = piVar12 + 10;
        iVar18 = *piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        if ((cVar9 != '\0') && (iVar20 < iVar18)) {
          iVar18 = iVar20;
        }
        if (iVar18 < iVar10) {
          iVar14 = iVar15;
          if (iVar18 == iVar20) {
            iVar14 = piVar12[2] + iVar15;
          }
          if (0 < iVar14) {
            plVar11 = (longlong *)0x0;
            do {
              local_res20 = iVar18 * iVar15 + (int)plVar11;
              (*pcVar8)(uVar13,&local_res20);
              uVar17 = (int)plVar11 + 1;
              plVar11 = (longlong *)(ulonglong)uVar17;
            } while ((int)uVar17 < iVar14);
          }
          LOCK();
          piVar1 = piVar12 + 0xb;
          iVar14 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          if (iVar14 + 1 == iVar10) goto LAB_140c3ca09;
        }
      } while (iVar18 < iVar20);
      if (((char)local_78[0] == '\0') || (cVar9 = FUN_141c5e950(), cVar9 == '\0')) {
        (**(code **)(**(longlong **)(local_68 + 8) + 0x20))
                  (*(longlong **)(local_68 + 8),0xffffffff,1);
      }
      else {
        cVar9 = (**(code **)(**(longlong **)(local_68 + 8) + 0x20))
                          (*(longlong **)(local_68 + 8),1,1);
        while (cVar9 == '\0') {
          plVar11 = (longlong *)FUN_141c09500();
          (**(code **)(*plVar11 + 0x30))(plVar11,DAT_1464b4ca0);
          cVar9 = (**(code **)(**(longlong **)(local_68 + 8) + 0x20))
                            (*(longlong **)(local_68 + 8),1,1);
        }
      }
LAB_140c3ca09:
      plVar11 = local_60;
      *(undefined1 *)(local_68 + 0xc) = 1;
      if (local_60 == (longlong *)0x0) {
        return;
      }
      LOCK();
      plVar2 = local_60 + 1;
      lVar3 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar3 != 1) {
        return;
      }
      (**(code **)*local_60)(local_60);
      LOCK();
      piVar12 = (int *)((longlong)plVar11 + 0xc);
      iVar15 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar15 != 1) {
        return;
      }
      (**(code **)(*plVar11 + 8))(plVar11,1);
      return;
    }
  }
  iVar15 = 0;
  if (0 < param_1) {
    do {
      local_78[0] = iVar15;
      (*(code *)*param_2)(param_2[1],local_78);
      iVar15 = iVar15 + 1;
    } while (iVar15 < param_1);
  }
  return;
}


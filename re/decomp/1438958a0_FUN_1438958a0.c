// 1438958a0  FUN_1438958a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438958a0(longlong *param_1,longlong *param_2,longlong *param_3,int param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined2 *puVar7;
  longlong lVar8;
  int *piVar9;
  longlong *plVar10;
  uint uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong unaff_GS_OFFSET;
  longlong *local_res10;
  longlong *local_res18;
  int local_res20;
  uint local_a4;
  longlong *local_a0;
  uint local_98;
  uint local_94;
  longlong local_90;
  undefined8 local_88;
  int local_80;
  undefined3 local_7c;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong local_60;
  undefined1 local_58 [4];
  undefined8 local_54 [2];
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  lVar4 = (**(code **)(*param_1 + 0x160))();
  plVar13 = *(longlong **)(lVar4 + 0x148);
  if (param_2 == (longlong *)0x0) {
    return;
  }
  if ((param_1[0x20] == 0) || (bVar1 = true, *(longlong **)(param_1[0x20] + 0x28) == param_2)) {
    bVar1 = false;
  }
  DAT_146a62e1c = 1;
  local_78 = plVar13;
  FUN_140bf4f10(param_1 + 7,&local_a4,param_2);
  plVar10 = (longlong *)0x0;
  if (local_a4 != 0xffffffff) {
    lVar4 = param_1[7] + (longlong)(int)local_a4 * 0x18;
    plVar6 = (longlong *)(lVar4 + 8);
    if (lVar4 == 0) {
      plVar6 = plVar10;
    }
    if (plVar6 != (longlong *)0x0) {
      lVar4 = *plVar6;
      goto LAB_143895971;
    }
  }
  lVar4 = (**(code **)(*param_1 + 0x350))(param_1,param_2);
LAB_143895971:
  local_60 = lVar4;
  if ((lVar4 != 0) && (cVar2 = FUN_14387c370(lVar4,DAT_146a62d78), cVar2 == '\0')) {
    local_88 = DAT_146a62d78;
    local_90 = 0;
    local_7c = 0x10000;
    local_80 = param_4;
    FUN_1438704b0(lVar4,&local_90,0,0);
  }
  lVar4 = param_2[0xc];
  local_a0 = (longlong *)0x0;
  lVar14 = (longlong)(int)param_2[0xd] * 0x78 + lVar4;
  local_a4 = 0;
  local_94 = 0;
  plVar6 = plVar10;
  if (lVar4 != lVar14) {
    lVar8 = lVar4 + 0x28;
    plVar12 = plVar10;
    do {
      if (((*(longlong *)(lVar8 + -0x18) != 0) && (*(longlong *)(lVar8 + 0x48) != 0)) &&
         ((cVar2 = FUN_142f85c70(lVar8), cVar2 != '\0' ||
          (cVar2 = (**(code **)(*plVar13 + 0x720))(plVar13,lVar8), cVar2 != '\0')))) {
        iVar3 = (int)plVar10;
        local_98 = iVar3 + 1;
        if ((int)plVar6 < (int)local_98) {
          FUN_140b957c0(&local_a0,plVar10,1);
          plVar6 = (longlong *)(ulonglong)local_94;
          plVar12 = local_a0;
        }
        plVar10 = (longlong *)(ulonglong)local_98;
        FUN_143889b20(plVar12 + (longlong)iVar3 * 0xf,lVar4);
        plVar13 = local_78;
      }
      lVar4 = lVar4 + 0x78;
      lVar8 = lVar8 + 0x78;
    } while (lVar4 != lVar14);
    local_a4 = (uint)plVar10;
    param_3 = local_res18;
  }
  piVar9 = (int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                  + 0x498);
  if ((*piVar9 < DAT_146a632f8) && (FUN_144ba5290(&DAT_146a632f8), DAT_146a632f8 == -1)) {
    FUN_140a4add0(&DAT_146a632e8,5);
    iVar3 = DAT_146a632f0;
    DAT_146a632f0 = DAT_146a632f0 + 5;
    if (DAT_146a632f4 < DAT_146a632f0) {
      FUN_140a4ad40(&DAT_146a632e8,iVar3,0);
    }
    FUN_141c2e2c0(DAT_146a632e8,L"_Art",10);
    FUN_144ba50f0(&LAB_144c699d0);
    FUN_144ba5230(&DAT_146a632f8);
  }
  if ((*piVar9 < DAT_146a63310) && (FUN_144ba5290(&DAT_146a63310), DAT_146a63310 == -1)) {
    FUN_140a4add0(&DAT_146a63300,7);
    iVar3 = DAT_146a63308;
    DAT_146a63308 = DAT_146a63308 + 7;
    if (DAT_146a6330c < DAT_146a63308) {
      FUN_140a4ad40(&DAT_146a63300,iVar3,0);
    }
    FUN_141c2e2c0(DAT_146a63300,L"_Vista",0xe);
    FUN_144ba50f0(&LAB_144c699f0);
    FUN_144ba5230(&DAT_146a63310);
  }
  local_70 = (longlong *)*param_3;
  local_68 = local_70 + (int)param_3[1];
  if (local_70 != local_68) {
    do {
      plVar13 = (longlong *)local_res10[10];
      plVar12 = plVar13 + (longlong)(int)local_res10[0xb] * 0xb;
      for (; plVar13 != plVar12; plVar13 = plVar13 + 0xb) {
        if (*plVar13 == *local_70) {
          lVar4 = plVar13[1];
          lVar14 = (longlong)(int)plVar13[2] * 0x78 + lVar4;
          if (lVar4 != lVar14) {
            do {
              if (((*(longlong *)(lVar4 + 0x10) != 0) && (*(longlong *)(lVar4 + 0x70) != 0)) &&
                 ((cVar2 = FUN_142f85c70(lVar4 + 0x28), cVar2 != '\0' ||
                  (cVar2 = (**(code **)(*local_78 + 0x720))(local_78,lVar4 + 0x28), cVar2 != '\0')))
                 ) {
                iVar3 = (int)plVar10;
                local_98 = iVar3 + 1;
                if ((int)plVar6 < (int)local_98) {
                  FUN_140b957c0(&local_a0,plVar10,1);
                  plVar6 = (longlong *)(ulonglong)local_94;
                }
                plVar10 = (longlong *)(ulonglong)local_98;
                FUN_143889b20(local_a0 + (longlong)iVar3 * 0xf,lVar4);
                if ((bVar1) && (*(char *)(*(longlong *)(lVar4 + 0x70) + 0xc9) == '\0')) {
                  local_54[0] = *(undefined8 *)(*(longlong *)(lVar4 + 0x70) + 0x90);
                  FUN_141d55b60(local_54,&local_90);
                  cVar2 = FUN_141c08560(&local_90,&DAT_146a632e8,1);
                  if (cVar2 != '\0') {
                    puVar7 = &DAT_144d28840;
                    if (DAT_146a63308 != 0) {
                      puVar7 = DAT_146a63300;
                    }
                    iVar3 = FUN_141c08c20(&local_90,puVar7,1,0,0xffffffff);
                    if (iVar3 == -1) {
                      FUN_140c0f010(param_1 + 0x86,local_58,lVar4 + 0x70);
                    }
                  }
                  if (local_90 != 0) {
                    FUN_141c537c0();
                  }
                }
              }
              lVar4 = lVar4 + 0x78;
            } while (lVar4 != lVar14);
            local_a4 = (uint)plVar10;
          }
          break;
        }
      }
      local_70 = local_70 + 1;
    } while (local_70 != local_68);
  }
  if (param_5 == '\0') {
    plVar13 = (longlong *)local_res10[10];
    local_68 = plVar13 + (longlong)(int)local_res10[0xb] * 0xb;
    local_res10 = plVar13;
    uVar11 = local_94;
    if (plVar13 != local_68) {
      do {
        lVar4 = local_res10[3];
        lVar14 = (longlong)(int)local_res10[4] * 0x78 + lVar4;
        if (lVar4 != lVar14) {
          lVar8 = lVar4 + 0x28;
          plVar13 = local_a0;
          do {
            if (((*(longlong *)(lVar8 + -0x18) != 0) && (*(longlong *)(lVar8 + 0x48) != 0)) &&
               ((cVar2 = FUN_142f85c70(lVar8), cVar2 != '\0' ||
                (cVar2 = (**(code **)(*local_78 + 0x720))(local_78,lVar8), cVar2 != '\0')))) {
              iVar3 = (int)plVar10;
              local_98 = iVar3 + 1;
              if ((int)uVar11 < (int)local_98) {
                FUN_140b957c0(&local_a0,plVar10,1);
                plVar13 = local_a0;
                uVar11 = local_94;
              }
              plVar10 = (longlong *)(ulonglong)local_98;
              FUN_143889b20(plVar13 + (longlong)iVar3 * 0xf,lVar4);
            }
            lVar4 = lVar4 + 0x78;
            lVar8 = lVar8 + 0x78;
          } while (lVar4 != lVar14);
          local_a4 = (uint)plVar10;
        }
        local_res10 = local_res10 + 0xb;
      } while (local_res10 != local_68);
    }
  }
  uVar5 = (**(code **)(*local_78 + 0x738))();
  lVar4 = local_60;
  plVar13 = local_a0 + (longlong)(int)plVar10 * 0xf;
  if (local_a0 != plVar13) {
    plVar10 = local_a0 + 0xe;
    do {
      iVar3 = local_res20;
      if (local_res20 == 0xc) {
        lVar14 = *plVar10;
        cVar2 = FUN_142f85c70(lVar14 + 0xd0);
        if ((cVar2 == '\0') && (cVar2 = FUN_142f861b0(lVar14 + 0xd0,uVar5), cVar2 == '\0')) {
          iVar3 = 0xb;
        }
      }
      lVar14 = *plVar10;
      if (lVar14 != 0) {
        FUN_140bf4f10(param_1 + 7,&local_res10,lVar14);
        if ((int)local_res10 == -1) {
LAB_143895de2:
          lVar14 = (**(code **)(*param_1 + 0x350))(param_1,lVar14);
        }
        else {
          lVar8 = param_1[7] + (longlong)(int)local_res10 * 0x18;
          plVar6 = (longlong *)(lVar8 + 8);
          if (lVar8 == 0) {
            plVar6 = (longlong *)0x0;
          }
          if (plVar6 == (longlong *)0x0) goto LAB_143895de2;
          lVar14 = *plVar6;
        }
        if ((lVar14 != 0) && (cVar2 = FUN_14387c370(lVar14,DAT_146a62d78), cVar2 == '\0')) {
          local_88 = DAT_146a62d78;
          local_90 = lVar4;
          local_7c = 0x10001;
          local_80 = iVar3;
          FUN_1438704b0(lVar14,&local_90,0,0);
        }
      }
      plVar6 = plVar10 + 1;
      plVar10 = plVar10 + 0xf;
    } while (plVar6 != plVar13);
    plVar10 = (longlong *)(ulonglong)local_a4;
  }
  plVar13 = local_a0;
  if ((int)plVar10 != 0) {
    plVar6 = local_a0 + 10;
    do {
      if (plVar6[2] != 0) {
        FUN_141c537c0();
      }
      if (*plVar6 != 0) {
        FUN_141c537c0();
      }
      if (plVar6[-2] != 0) {
        FUN_141c537c0();
      }
      if (plVar6[-4] != 0) {
        FUN_141c537c0();
      }
      if (plVar6[-7] != 0) {
        FUN_141c537c0();
      }
      plVar6 = plVar6 + 0xf;
      uVar11 = (int)plVar10 - 1;
      plVar10 = (longlong *)(ulonglong)uVar11;
    } while (uVar11 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FUN_141c537c0(plVar13);
  }
  return;
}


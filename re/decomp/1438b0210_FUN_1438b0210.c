// 1438b0210  FUN_1438b0210  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b0210(undefined8 *param_1,int *param_2,longlong **param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  longlong *plVar15;
  ulonglong uVar16;
  bool bVar17;
  float fVar18;
  int local_res20;
  longlong *local_f8;
  undefined8 local_f0;
  longlong local_e8;
  undefined8 local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong *local_c8;
  undefined8 local_c0;
  int local_b8;
  longlong local_b0;
  undefined2 *local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  undefined8 local_80;
  ulonglong local_78;
  int local_70;
  undefined4 local_6c;
  undefined2 *local_68;
  undefined8 local_60;
  undefined2 *local_58;
  undefined8 local_50;
  ulonglong uVar14;
  
  local_c8 = (longlong *)0x0;
  local_c0 = 0;
  FUN_141cdf570(DAT_1468d3948,&DAT_1468ddbe0,&local_c8);
  local_res20 = 0;
  *param_2 = -1;
  iVar5 = (int)local_c0;
  plVar6 = local_c8;
  if (0 < (int)local_c0) {
    local_b0 = 0;
    do {
      uVar11 = 0;
      plVar6 = local_c8 + (longlong)local_res20 * 2;
      local_98 = 0;
      local_90 = 0;
      bVar17 = false;
      local_88 = 0;
      local_80 = 0;
      local_a8 = (undefined2 *)0x0;
      local_a0 = 0;
      local_e8 = 0;
      local_e0 = 0;
      FUN_140a4add0(&local_e8,2);
      uVar9 = local_e0 & 0xffffffff;
      iVar5 = (int)local_e0 + 2;
      local_e0 = CONCAT44(local_e0._4_4_,iVar5);
      if (local_e0._4_4_ < iVar5) {
        FUN_140a4ad40(&local_e8,uVar9,0);
      }
      lVar2 = local_e8;
      FUN_141c2e2c0(local_e8,&DAT_144d7b100,4);
      cVar4 = FUN_14131d540(plVar6,&local_e8,&local_88,&local_a8,1,0);
      if (lVar2 != 0) {
        FUN_141c537c0(lVar2);
      }
      puVar10 = local_a8;
      uVar9 = uVar11;
      if (cVar4 != '\0') {
        FUN_140a4cc90(&local_98,&local_88);
        puVar7 = &DAT_144d28840;
        if ((int)local_a0 != 0) {
          puVar7 = puVar10;
        }
        local_b8 = _wtoi(puVar7);
        uVar11 = local_90 & 0xffffffff;
        bVar17 = true;
        uVar9 = local_98;
      }
      if (puVar10 != (undefined2 *)0x0) {
        FUN_141c537c0(puVar10);
      }
      if (local_88 != 0) {
        FUN_141c537c0();
      }
      if (bVar17) {
        uVar14 = 0;
        local_78 = 0;
        local_70 = *(int *)(param_1 + 1);
        uVar1 = *param_1;
        if (local_70 == 0) {
          local_6c = 0;
          uVar16 = uVar14;
        }
        else {
          FUN_140a5ba50(&local_78,local_70,0);
          uVar16 = local_78;
          memcpy(local_78,uVar1);
        }
        iVar5 = (int)uVar11;
        if (iVar5 == local_70) {
          if (iVar5 < 2) {
            bVar17 = true;
          }
          else {
            iVar5 = FUN_141c369c0(uVar9,uVar16);
            bVar17 = iVar5 == 0;
          }
        }
        else {
          bVar17 = local_70 + iVar5 == 1;
        }
        if (uVar16 != 0) {
          FUN_141c537c0(uVar16);
        }
        if (bVar17) {
          local_f8 = (longlong *)0x0;
          local_f0 = 0;
          if (*(int *)(local_b0 + 8 + (longlong)local_c8) == 0) {
            puVar10 = &DAT_144d28840;
          }
          else {
            puVar10 = *(undefined2 **)(local_b0 + (longlong)local_c8);
          }
          FUN_141cdf0b0(DAT_1468d3948,puVar10,&local_f8,&DAT_1468ddbe0);
          if (0 < (int)local_f0) {
            do {
              plVar6 = local_f8 + (longlong)(int)uVar14 * 2;
              local_68 = (undefined2 *)0x0;
              local_60 = 0;
              local_58 = (undefined2 *)0x0;
              local_50 = 0;
              local_d8 = 0;
              local_d0 = 0;
              FUN_140a4add0(&local_d8,2);
              uVar11 = local_d0 & 0xffffffff;
              iVar5 = (int)local_d0 + 2;
              local_d0 = CONCAT44(local_d0._4_4_,iVar5);
              if (local_d0._4_4_ < iVar5) {
                FUN_140a4ad40(&local_d8,uVar11,0);
              }
              lVar2 = local_d8;
              FUN_141c2e2c0(local_d8,&DAT_145002b28,4);
              cVar4 = FUN_14131d540(plVar6,&local_d8,&local_68,&local_58,1,0);
              if (lVar2 != 0) {
                FUN_141c537c0(lVar2);
              }
              puVar7 = local_58;
              puVar10 = local_68;
              if (cVar4 != '\0') {
                if (DAT_1468700b0 == (longlong *)0x0) {
                  IConsoleManager__SetupSingleton();
                }
                puVar8 = &DAT_144d28840;
                if ((int)local_60 != 0) {
                  puVar8 = puVar10;
                }
                plVar6 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,puVar8);
                if (plVar6 != (longlong *)0x0) {
                  fVar18 = (float)(**(code **)(*plVar6 + 0x98))(plVar6);
                  puVar8 = &DAT_144d28840;
                  if ((int)local_50 != 0) {
                    puVar8 = puVar7;
                  }
                  dVar3 = (double)_wtof(puVar8);
                  if ((float)dVar3 != fVar18) {
                    if (puVar7 != (undefined2 *)0x0) {
                      FUN_141c537c0(puVar7);
                    }
                    if (puVar10 != (undefined2 *)0x0) {
                      FUN_141c537c0(puVar10);
                    }
                    goto LAB_1438b06d8;
                  }
                }
              }
              if (puVar7 != (undefined2 *)0x0) {
                FUN_141c537c0(puVar7);
              }
              if (puVar10 != (undefined2 *)0x0) {
                FUN_141c537c0(puVar10);
              }
              uVar13 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar13;
            } while ((int)uVar13 < (int)local_f0);
          }
          iVar5 = local_b8;
          if (local_b8 <= *param_2) {
            iVar5 = *param_2;
          }
          *param_2 = iVar5;
          iVar5 = (int)local_f0;
          plVar6 = local_f8;
          if ((param_3 != (longlong **)0x0) && (param_3 != &local_f8)) {
            iVar5 = *(int *)(param_3 + 1);
            plVar6 = *param_3;
            iVar12 = (int)local_f0;
            if (iVar5 != 0) {
              do {
                if (*plVar6 != 0) {
                  FUN_141c537c0();
                }
                plVar6 = plVar6 + 2;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              iVar12 = (int)local_f0;
            }
            plVar6 = local_f8;
            *(int *)(param_3 + 1) = iVar12;
            if ((iVar12 == 0) && (*(int *)((longlong)param_3 + 0xc) == 0)) {
              *(undefined4 *)((longlong)param_3 + 0xc) = 0;
              iVar5 = 0;
            }
            else {
              FUN_140a5ba00(param_3,iVar12);
              plVar15 = *param_3;
              for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                *plVar15 = 0;
                iVar5 = (int)plVar6[1];
                lVar2 = *plVar6;
                *(int *)(plVar15 + 1) = iVar5;
                if (iVar5 == 0) {
                  *(undefined4 *)((longlong)plVar15 + 0xc) = 0;
                }
                else {
                  FUN_140a5ba50(plVar15,iVar5,0);
                  memcpy(*plVar15,lVar2);
                }
                plVar15 = plVar15 + 2;
                plVar6 = plVar6 + 2;
              }
LAB_1438b06d8:
              iVar5 = (int)local_f0;
              plVar6 = local_f8;
            }
          }
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            if (*plVar6 != 0) {
              FUN_141c537c0();
            }
            plVar6 = plVar6 + 2;
          }
          if (local_f8 != (longlong *)0x0) {
            FUN_141c537c0();
          }
        }
      }
      if (uVar9 != 0) {
        FUN_141c537c0(uVar9);
      }
      local_b0 = local_b0 + 0x10;
      local_res20 = local_res20 + 1;
      iVar5 = (int)local_c0;
      plVar6 = local_c8;
    } while (local_res20 < (int)local_c0);
  }
  for (; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*plVar6 != 0) {
      FUN_141c537c0();
    }
    plVar6 = plVar6 + 2;
  }
  if (local_c8 != (longlong *)0x0) {
    FUN_141c537c0(local_c8);
  }
  return;
}


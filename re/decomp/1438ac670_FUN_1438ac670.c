// 1438ac670  FUN_1438ac670  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438ac670(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined2 *puVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  longlong *plVar18;
  longlong unaff_GS_OFFSET;
  undefined1 local_res20 [8];
  undefined2 *local_78;
  undefined8 local_70;
  longlong local_68;
  uint local_60;
  int local_5c;
  longlong local_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  
  if (((DAT_146a6b6f8 != '\0') || (DAT_1468dd990 != '\0')) || (DAT_1468dd98c != 0)) {
    uVar15 = 0;
    plVar1 = (longlong *)(param_1 + 0x1e08);
    *(undefined1 *)(param_1 + 0x1e48) = 1;
    iVar14 = 0;
    *(undefined4 *)(param_1 + 0x1e10) = 0;
    if (*(int *)(param_1 + 0x1e14) != 0) {
      TArray<8_byte>__ResizeTo(plVar1,0,0);
    }
    plVar5 = (longlong *)FUN_141d21da0(&local_48,&DAT_146a6b778,0);
    plVar18 = (longlong *)(param_1 + 0x1e50);
    if (plVar18 != plVar5) {
      if (*plVar18 != 0) {
        FUN_141c537c0();
      }
      *plVar18 = *plVar5;
      *plVar5 = 0;
      *(int *)(param_1 + 0x1e58) = (int)plVar5[1];
      *(undefined4 *)(param_1 + 0x1e5c) = *(undefined4 *)((longlong)plVar5 + 0xc);
      plVar5[1] = 0;
    }
    if (local_48 != 0) {
      FUN_141c537c0();
    }
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
                 0x498) < DAT_146a64898) && (FUN_144ba5290(&DAT_146a64898), DAT_146a64898 == -1)) {
      if (DAT_1468700b0 == (longlong *)0x0) {
        IConsoleManager__SetupSingleton();
      }
      DAT_146a64890 =
           (longlong *)
           (**(code **)(*DAT_1468700b0 + 0xb0))
                     (DAT_1468700b0,L"r.BufferVisualizationOverviewTargets",1);
      FUN_144ba5230(&DAT_146a64898);
    }
    (**(code **)(*DAT_146a64890 + 0xa0))(DAT_146a64890,&local_68);
    uVar6 = FUN_1433eb8e0();
    cVar3 = FUN_1433f02a0(uVar6,&local_68);
    if (cVar3 != '\0') {
      local_78 = (undefined2 *)0x0;
      local_70 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_141544e10(uVar6,&local_68);
      lVar7 = FUN_1415395c0(uVar6);
      *(undefined4 *)(lVar7 + 8) = 0;
      uVar11 = uVar15;
      if (*(int *)(lVar7 + 0xc) != 0) {
        TArray<8_byte>__ResizeTo(lVar7,0,0);
      }
      while ((local_60 != 0 && (local_60 != 1))) {
        local_58 = 0;
        local_50 = 0;
        FUN_140a4add0(&local_58,2);
        uVar11 = local_50 & 0xffffffff;
        iVar4 = (int)local_50 + 2;
        local_50 = CONCAT44(local_50._4_4_,iVar4);
        if (local_50._4_4_ < iVar4) {
          FUN_140a4ad40(&local_58,uVar11,0);
        }
        lVar7 = local_58;
        FUN_141c2e2c0(local_58,&DAT_144d3e254,4);
        cVar3 = FUN_14131d540(&local_68,&local_58,&local_78,&local_48,1,0);
        if (lVar7 != 0) {
          FUN_141c537c0(lVar7);
        }
        uVar2 = local_60;
        lVar7 = local_68;
        puVar12 = local_78;
        if (cVar3 == '\0') {
          uVar10 = local_70._4_4_;
          if ((local_60 == 0) || (iVar4 = local_60 - 1, iVar4 == 0)) {
            local_70 = (ulonglong)local_70._4_4_ << 0x20;
            if (uVar10 != 0) {
              FUN_140a4add0(&local_78,0,0);
            }
          }
          else {
            iVar16 = iVar14;
            if ((int)local_70 != 0) {
              iVar16 = (int)local_70 + -1;
            }
            if (iVar16 < iVar4) {
              local_70 = (ulonglong)local_70._4_4_ << 0x20;
              uVar11 = uVar15;
              if (uVar10 != local_60) {
                FUN_140a4add0(&local_78,local_60,0);
                uVar11 = local_70 & 0xffffffff;
                uVar10 = local_70._4_4_;
              }
              iVar16 = uVar2 + (int)uVar11;
              local_70 = CONCAT44(local_70._4_4_,iVar16);
              if ((int)uVar10 < iVar16) {
                FUN_140a4ad40(&local_78,uVar11,0);
              }
              puVar12 = local_78;
              memcpy(local_78,lVar7,(longlong)iVar4 * 2);
              puVar12[iVar4] = 0;
            }
            else {
              memmove(local_78,local_68,(longlong)iVar4 * 2);
              puVar12[iVar4] = 0;
              iVar16 = iVar16 - iVar4;
              if (iVar16 != 0) {
                iVar4 = ((int)local_70 - uVar2) - iVar16;
                if (iVar4 != 0) {
                  memmove(local_78 + (int)uVar2,local_78 + (int)(uVar2 + iVar16),(longlong)iVar4 * 2
                         );
                }
                local_70 = CONCAT44(local_70._4_4_,(int)local_70 - iVar16);
                FUN_140a5bea0(&local_78);
              }
            }
          }
          if (local_48 != 0) {
            FUN_141c537c0();
          }
          local_48 = 0;
          local_40 = 0;
          iVar4 = iVar14;
        }
        else {
          iVar4 = (int)local_40;
        }
        uVar11 = local_48;
        FUN_141c18130(&local_78);
        puVar12 = &DAT_144d28840;
        if ((int)local_70 != 0) {
          puVar12 = local_78;
        }
        puVar8 = (undefined8 *)FUN_141d47ef0(local_res20,puVar12);
        uVar9 = FUN_1433ecf70(uVar6,*puVar8);
        plVar5 = (longlong *)FUN_1415395c0(uVar6);
        iVar16 = (int)plVar5[1];
        *(int *)(plVar5 + 1) = iVar16 + 1;
        if (*(int *)((longlong)plVar5 + 0xc) < iVar16 + 1) {
          FUN_140a5bb30(plVar5,iVar16);
        }
        lVar7 = local_68;
        *(undefined8 *)(*plVar5 + (longlong)iVar16 * 8) = uVar9;
        if ((iVar4 == 0) || (iVar16 = iVar4 + -1, iVar16 == 0)) {
          local_60 = 0;
          if (local_5c != 0) {
            FUN_140a4add0(&local_68,0);
          }
        }
        else {
          iVar17 = iVar14;
          if (local_60 != 0) {
            iVar17 = local_60 - 1;
          }
          if (iVar17 < iVar16) {
            local_60 = 0;
            uVar13 = uVar15;
            if (local_5c != iVar4) {
              FUN_140a4add0(&local_68,iVar4,0);
              uVar13 = (ulonglong)local_60;
            }
            local_60 = iVar4 + (int)uVar13;
            if (local_5c < (int)local_60) {
              FUN_140a4ad40(&local_68,uVar13,0);
            }
            lVar7 = local_68;
            memcpy(local_68,uVar11);
            *(undefined2 *)((longlong)iVar16 * 2 + lVar7) = 0;
          }
          else {
            memmove(local_68,uVar11);
            *(undefined2 *)((longlong)iVar16 * 2 + lVar7) = 0;
            iVar17 = iVar17 - iVar16;
            if (iVar17 != 0) {
              if (local_60 - iVar4 != iVar17) {
                memmove(local_68 + (longlong)iVar4 * 2,local_68 + (longlong)(iVar4 + iVar17) * 2);
              }
              local_60 = local_60 - iVar17;
              FUN_140a5bea0(&local_68);
            }
          }
        }
      }
      if (uVar11 != 0) {
        FUN_141c537c0(uVar11);
      }
      if (local_78 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
    }
    plVar5 = (longlong *)FUN_1415395c0(uVar6);
    while ((iVar14 = (int)uVar15, -1 < iVar14 && (iVar14 < (int)plVar5[1]))) {
      iVar4 = *(int *)(param_1 + 0x1e10);
      lVar7 = *plVar5;
      *(int *)(param_1 + 0x1e10) = iVar4 + 1;
      if (*(int *)(param_1 + 0x1e14) < iVar4 + 1) {
        FUN_140a5bb30(plVar1,iVar4,1);
      }
      *(undefined8 *)(*plVar1 + (longlong)iVar4 * 8) = *(undefined8 *)(lVar7 + (longlong)iVar14 * 8)
      ;
      uVar15 = (ulonglong)(iVar14 + 1);
    }
    if (local_68 != 0) {
      FUN_141c537c0();
    }
  }
  return;
}


// 143890c70  FUN_143890c70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143890c70(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  char cVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStack_688 [32];
  undefined1 local_668;
  undefined8 local_660;
  undefined8 uStack_658;
  longlong local_650 [192];
  longlong *local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_14675c458 ^ (ulonglong)auStack_688;
  uVar14 = 0;
  local_50 = (longlong *)0x0;
  local_48 = 0;
  local_44 = 0x40;
  uVar15 = uVar14;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      lVar12 = *(longlong *)(uVar15 + *(longlong *)(param_1 + 0x28));
      if ((lVar12 != 0) && (FUN_143886c80(lVar12), *(int *)(lVar12 + 0x290) != 1)) {
        plVar10 = *(longlong **)(lVar12 + 0x168);
        plVar8 = plVar10 + (longlong)*(int *)(lVar12 + 0x170) * 3;
        if (plVar10 != plVar8) {
          plVar11 = plVar10 + 1;
          do {
            cVar7 = FUN_1438b3cf0(*plVar11);
            iVar3 = local_48;
            if (((cVar7 == '\0') && (*plVar10 != 0)) && (*(int *)(*plVar10 + 0x290) != 1)) {
              lVar12 = (longlong)local_48;
              local_48 = local_48 + 1;
              if (local_44 < local_48) {
                FUN_143898cb0(local_650,iVar3,1);
              }
              uVar4 = *(undefined4 *)((longlong)plVar10 + 4);
              lVar6 = plVar10[1];
              uVar5 = *(undefined4 *)((longlong)plVar10 + 0xc);
              plVar9 = local_650;
              if (local_50 != (longlong *)0x0) {
                plVar9 = local_50;
              }
              plVar1 = plVar9 + lVar12 * 3;
              *(int *)plVar1 = (int)*plVar10;
              *(undefined4 *)((longlong)plVar1 + 4) = uVar4;
              *(int *)(plVar1 + 1) = (int)lVar6;
              *(undefined4 *)((longlong)plVar1 + 0xc) = uVar5;
              plVar9[lVar12 * 3 + 2] = plVar10[2];
            }
            plVar10 = plVar10 + 3;
            plVar11 = plVar11 + 3;
          } while (plVar10 != plVar8);
        }
      }
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar15 = uVar15 + 8;
    } while ((int)uVar13 < *(int *)(param_1 + 0x30));
  }
  local_660 = *(longlong *)(param_1 + 0xf8);
  uStack_658 = *(longlong *)(param_1 + 0x100);
  plVar8 = local_650;
  if (local_50 != (longlong *)0x0) {
    plVar8 = local_50;
  }
  FUN_143889190(plVar8,local_48,local_668,&local_660);
  plVar8 = local_650;
  if (local_50 != (longlong *)0x0) {
    plVar8 = local_50;
  }
  plVar10 = plVar8 + (longlong)local_48 * 3;
  do {
    if (plVar8 == plVar10) {
      if (local_50 != (longlong *)0x0) {
        FUN_141c537c0(local_50);
      }
      FUN_144ba54c0(local_40 ^ (ulonglong)auStack_688);
      return;
    }
    plVar11 = (longlong *)*param_2;
    iVar3 = (int)param_2[1];
    local_660 = *(longlong *)(*plVar8 + 0x28);
    uStack_658 = plVar8[1];
    for (plVar9 = plVar11; plVar9 != plVar11 + (longlong)iVar3 * 2; plVar9 = plVar9 + 2) {
      if ((*plVar9 == local_660) && (plVar9[1] == uStack_658)) {
        if ((int)((longlong)plVar9 - (longlong)plVar11 >> 4) != -1) goto LAB_143890ebd;
        break;
      }
    }
    *(int *)(param_2 + 1) = iVar3 + 1;
    if (*(int *)((longlong)param_2 + 0xc) < iVar3 + 1) {
      FUN_140a5bd80(param_2,iVar3,
                    CONCAT71((int7)((ulonglong)(plVar11 + (longlong)iVar3 * 2) >> 8),1));
    }
    puVar2 = (undefined4 *)(*param_2 + (longlong)iVar3 * 0x10);
    *puVar2 = (undefined4)local_660;
    puVar2[1] = local_660._4_4_;
    puVar2[2] = (undefined4)uStack_658;
    puVar2[3] = uStack_658._4_4_;
LAB_143890ebd:
    plVar8 = plVar8 + 3;
  } while( true );
}


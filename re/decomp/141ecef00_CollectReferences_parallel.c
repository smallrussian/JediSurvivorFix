// 141ecef00  TFastReferenceCollector::CollectReferences (parallel)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x000141ecf1f0) */
/* WARNING: Removing unreachable block (ram,0x000141ecf1f9) */
/* WARNING: Removing unreachable block (ram,0x000141ecf208) */

void FUN_141ecef00(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  undefined1 auStack_d8 [32];
  int local_b8;
  undefined4 local_b4 [2];
  int local_ac;
  undefined4 local_a8 [2];
  longlong local_a0;
  longlong local_98;
  undefined4 *local_90;
  longlong local_78 [4];
  longlong *local_58;
  int local_50;
  int local_4c;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_d8;
  iVar13 = 0;
  local_b4[0] = 0;
  local_a0 = param_1;
  if (*(int *)(param_2 + 8) != 0) {
    local_58 = (longlong *)0x0;
    local_50 = 0;
    local_4c = 4;
    plVar7 = (longlong *)FUN_141c09500();
    local_b8 = (**(code **)(*plVar7 + 0x18))(plVar7);
    local_b4[0] = 0x16ff;
    local_ac = 0;
    if (DAT_1464b4ca4 != 0) {
      local_ac = local_b8;
    }
    local_a8[0] = 0x6ff;
    _guard_check_icall(&local_b8,&local_ac,local_b4,local_a8);
    iVar15 = local_ac + local_b8;
    plVar7 = local_78;
    iVar12 = local_50;
    if (local_58 != (longlong *)0x0) {
      plVar7 = local_58;
    }
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      if (*plVar7 != 0) {
        LOCK();
        piVar1 = (int *)(*plVar7 + 0x48);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          FUN_141c14e60();
        }
      }
      plVar7 = plVar7 + 1;
    }
    local_50 = 0;
    if (local_4c != iVar15) {
      FUN_140af4ef0(local_78,iVar15,0);
    }
    iVar12 = 0;
    uVar5 = (longlong)*(int *)(param_2 + 8) / (longlong)iVar15;
    if (iVar15 < 1) {
      FUN_141eebe00(param_1 + 0xe8,iVar15,1);
    }
    else {
      do {
        iVar12 = iVar12 + 1;
        if (iVar12 == iVar15) {
          FUN_141ecd9c0(param_1 + 0x10,param_2,iVar13,*(int *)(param_2 + 8) - iVar13);
          break;
        }
        FUN_141ecd9c0(param_1 + 0x10,param_2,iVar13,uVar5 & 0xffffffff);
        iVar13 = iVar13 + (int)uVar5;
      } while (iVar12 < iVar15);
      FUN_141eebe00(param_1 + 0xe8,iVar15,1);
      iVar13 = 0;
      do {
        plVar7 = (longlong *)0x0;
        local_90 = local_a8;
        if (iVar13 < local_b8) {
          local_90 = local_b4;
        }
        puVar8 = (undefined4 *)FUN_141c09800();
        plVar9 = (longlong *)TlsGetValue(*puVar8);
        if (plVar9 == (longlong *)0x0) {
          plVar9 = (longlong *)FUN_141aeba70(0x18);
          if (plVar9 != (longlong *)0x0) {
            *plVar9 = 0;
            plVar9[1] = 0;
            *(undefined4 *)(plVar9 + 2) = 0;
            plVar7 = plVar9;
          }
          TlsSetValue(*puVar8,plVar7);
          plVar9 = plVar7;
        }
        plVar7 = (longlong *)plVar9[1];
        if (plVar7 == (longlong *)0x0) {
          plVar7 = (longlong *)*plVar9;
          if (plVar7 == (longlong *)0x0) {
            uVar6 = FUN_14153ea00(puVar8 + 2);
            plVar7 = (longlong *)0x0;
            if (uVar6 != 0) {
              plVar7 = *(longlong **)
                        (*(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8) + 8 +
                        (ulonglong)(uVar6 & 0x3fff) * 0x18);
              FUN_141c09320(uVar6);
            }
            plVar9[1] = (longlong)plVar7;
            if (plVar7 == (longlong *)0x0) {
              puVar10 = (undefined8 *)FUN_141c5f4f0(0x2000,0);
              plVar9[1] = (longlong)puVar10;
              lVar11 = 0x1f;
              do {
                puVar2 = puVar10 + 0x20;
                *puVar10 = puVar2;
                lVar11 = lVar11 + -1;
                puVar10 = puVar2;
              } while (lVar11 != 0);
              *puVar2 = 0;
              plVar7 = (longlong *)plVar9[1];
            }
            *(undefined4 *)(plVar9 + 2) = 0x20;
            iVar12 = 0x20;
          }
          else {
            plVar9[1] = (longlong)plVar7;
            iVar12 = 0x20;
            *plVar9 = 0;
            *(undefined4 *)(plVar9 + 2) = 0x20;
          }
        }
        else {
          iVar12 = (int)plVar9[2];
        }
        plVar9[1] = *plVar7;
        *(int *)(plVar9 + 2) = iVar12 + -1;
        plVar9 = (longlong *)FUN_141c07b40(&local_98);
        lVar11 = *plVar9;
        *plVar9 = 0;
        *plVar7 = (longlong)&PTR_FUN_144d28888;
        plVar7[5] = lVar11;
        *(undefined4 *)(plVar7 + 1) = 0xff;
        *plVar7 = (longlong)&PTR_FUN_14536ae98;
        *(undefined4 *)((longlong)plVar7 + 0xc) = 1;
        *(undefined1 *)(plVar7 + 4) = 0;
        if (local_98 != 0) {
          LOCK();
          piVar1 = (int *)(local_98 + 0x48);
          iVar12 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar12 == 1) {
            FUN_141c14e60();
          }
        }
        uVar4 = *local_90;
        plVar7[2] = local_a0 + 0x10;
        *(undefined4 *)(plVar7 + 3) = uVar4;
        *(int *)((longlong)plVar7 + 0x1c) = iVar13;
        lVar11 = plVar7[5];
        if (lVar11 != 0) {
          LOCK();
          *(int *)(lVar11 + 0x48) = *(int *)(lVar11 + 0x48) + 1;
          UNLOCK();
        }
        FUN_141eec0f0(plVar7,0,0xff,1);
        iVar12 = local_50;
        lVar14 = (longlong)local_50;
        local_50 = local_50 + 1;
        if (local_4c < local_50) {
          FUN_140af4610(local_78,iVar12,1);
        }
        plVar7 = local_78;
        if (local_58 != (longlong *)0x0) {
          plVar7 = local_58;
        }
        iVar13 = iVar13 + 1;
        plVar7[lVar14] = lVar11;
        param_1 = local_a0;
      } while (iVar13 < iVar15);
    }
    plVar7 = (longlong *)FUN_141c09500();
    (**(code **)(*plVar7 + 0x48))(plVar7,local_78,0x105);
    param_1 = param_1 + 0xa8;
    EnterCriticalSection(param_1);
    if (param_1 != 0) {
      LeaveCriticalSection(param_1);
    }
    plVar7 = local_78;
    iVar13 = local_50;
    if (local_58 != (longlong *)0x0) {
      plVar7 = local_58;
    }
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      if (*plVar7 != 0) {
        LOCK();
        piVar1 = (int *)(*plVar7 + 0x48);
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 1) {
          FUN_141c14e60();
        }
      }
      plVar7 = plVar7 + 1;
    }
    if (local_58 != (longlong *)0x0) {
      FUN_141c537c0();
    }
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_d8);
  return;
}


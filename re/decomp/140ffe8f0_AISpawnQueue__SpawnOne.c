// 140ffe8f0  AISpawnQueue::SpawnOne  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong *
FUN_140ffe8f0(longlong *param_1,ulonglong *param_2,longlong param_3,undefined8 param_4,
             longlong *param_5)

{
  int *piVar1;
  longlong lVar2;
  double dVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int *piVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ulonglong local_res8;
  undefined8 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined2 *local_80;
  undefined8 local_78;
  undefined2 *local_70;
  undefined8 local_68;
  undefined2 *local_60;
  int local_58;
  longlong local_50;
  undefined1 local_48;
  
  local_res8 = local_res8 & 0xffffffff00000000;
  QueryPerformanceCounter(&local_res8);
  dVar3 = (double)(longlong)local_res8 * DAT_1468ac420;
  uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
  lVar8 = FUN_143a327d0(uVar7,2);
  if (lVar8 != 0) {
    lVar2 = *param_5;
    FUN_140bf4cf0((longlong *)(lVar8 + 0x20),&local_res8,lVar2);
    if (((int)local_res8 != -1) &&
       ((longlong)(int)local_res8 * 0x10 + *(longlong *)(lVar8 + 0x20) != 0)) {
      if (lVar2 == 0) {
        local_70 = (undefined2 *)0x0;
        local_68 = 0;
        FUN_140a4add0(&local_70,5,0);
        uVar9 = local_68 & 0xffffffff;
        iVar6 = (int)local_68 + 5;
        local_68 = CONCAT44(local_68._4_4_,iVar6);
        if (local_68._4_4_ < iVar6) {
          FUN_140a4ad40(&local_70,uVar9,0);
        }
        FUN_141c2e2c0(local_70,&DAT_144d288b8,10);
        bVar5 = false;
        bVar4 = true;
        puVar12 = local_70;
        if ((int)local_68 == 0) {
          puVar12 = &DAT_144d28840;
        }
      }
      else {
        puVar12 = *(undefined2 **)(lVar2 + 0x20);
        if (puVar12 == (undefined2 *)0x0) {
          local_80 = puVar12;
          local_78 = puVar12;
          FUN_140a4add0(&local_80,5);
          uVar9 = (ulonglong)local_78 & 0xffffffff;
          iVar6 = (int)local_78 + 5;
          local_78 = (undefined2 *)CONCAT44(local_78._4_4_,iVar6);
          if (local_78._4_4_ < iVar6) {
            FUN_140a4ad40(&local_80,uVar9,0);
          }
          FUN_141c2e2c0(local_80,&DAT_144d288b8,10);
        }
        else {
          local_res8 = *(ulonglong *)(puVar12 + 0xc);
          FName__ToString(&local_res8,&local_80);
        }
        puVar12 = &DAT_144d28840;
        bVar5 = true;
        bVar4 = false;
        if ((int)local_78 != 0) {
          puVar12 = local_80;
        }
      }
      local_98 = *(undefined8 *)(param_3 + 0x18);
      FName__ToString(&local_98,&local_60);
      puVar11 = &DAT_144d28840;
      if (local_58 != 0) {
        puVar11 = local_60;
      }
      FUN_141c13a40(&local_50,
                    L"[%s] Failed to spawn AI from spawner %s: Streaming level cannot be static!",
                    puVar12,puVar11);
      if (local_60 != (undefined2 *)0x0) {
        FUN_141c537c0();
      }
      if ((bVar4) && (local_70 != (undefined2 *)0x0)) {
        FUN_141c537c0();
      }
      if ((bVar5) && (local_80 != (undefined2 *)0x0)) {
        FUN_141c537c0();
      }
      _guard_check_icall(DAT_146a6b6c8,0xffffffff,0x40a00000,0xfff39c12,&local_50,1,&DAT_1464b5a10);
      FUN_141f48cd0(&local_res8,0);
      *param_2 = local_res8;
      *(undefined4 *)(param_2 + 1) = 4;
      if (local_50 == 0) {
        return param_2;
      }
      FUN_141c537c0();
      return param_2;
    }
  }
  FUN_14100fb00(param_4,&local_90,param_5);
  lVar8 = FUN_141f51800(&local_90);
  if (lVar8 != 0) {
    FUN_141171bf0(lVar8,param_1,&DAT_1467e0568,&DAT_1467e0570);
    if ((int)param_5[1] != -1) {
      piVar10 = (int *)param_1[0x1e];
      piVar1 = piVar10 + (longlong)(int)param_1[0x1f] * 0x12;
      for (; piVar10 != piVar1; piVar10 = piVar10 + 0x12) {
        if (*piVar10 == (int)param_5[1]) {
          piVar10[2] = piVar10[2] + 1;
          break;
        }
      }
      if ((int)param_5[1] != -1) {
        piVar10 = (int *)param_1[0x1e];
        piVar1 = piVar10 + (longlong)(int)param_1[0x1f] * 0x12;
        for (; piVar10 != piVar1; piVar10 = piVar10 + 0x12) {
          if (*piVar10 == (int)param_5[1]) {
            FUN_141f48cd0(&local_res8,lVar8);
            iVar6 = piVar10[8];
            piVar10[8] = iVar6 + 1;
            if (piVar10[9] < iVar6 + 1) {
              FUN_140a5bb30(piVar10 + 6,iVar6,1);
            }
            *(ulonglong *)(*(longlong *)(piVar10 + 6) + (longlong)iVar6 * 8) = local_res8;
            break;
          }
        }
      }
    }
  }
  local_48 = (undefined1)local_88;
  local_50 = lVar8;
  FUN_140a9c5f0(param_3 + 0x250,&local_50);
  QueryPerformanceCounter(&local_res8);
  param_1[0x1c] =
       (longlong)(((double)(longlong)local_res8 * DAT_1468ac420 - dVar3) + (double)param_1[0x1c]);
  *param_2 = local_90;
  *(undefined4 *)(param_2 + 1) = local_88;
  return param_2;
}


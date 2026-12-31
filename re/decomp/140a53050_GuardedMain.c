// 140a53050  GuardedMain  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void GuardedMain(undefined8 param_1)

{
  longlong *plVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  short *psVar10;
  undefined2 *puVar11;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  undefined1 local_f8 [8];
  short *local_f0;
  int local_e8;
  longlong local_e0 [2];
  undefined1 local_d0 [8];
  longlong *local_c8;
  undefined1 local_b8 [8];
  longlong *local_b0;
  undefined1 local_a0 [8];
  longlong *local_98;
  undefined1 local_88 [8];
  longlong *local_80;
  longlong *local_68;
  undefined1 local_3c;
  ulonglong local_18;
  
  local_18 = DAT_14675c458 ^ (ulonglong)auStack_128;
  _guard_check_icall("DefaultMain");
  uVar6 = FUN_141cff5b0();
  FUN_140a4f810(uVar6);
  uVar6 = FUN_141d043b0(local_f8);
  puVar7 = (undefined8 *)FUN_141d0a300(uVar6,local_e0);
  if (*(int *)(puVar7 + 1) == 0) {
    puVar11 = &DAT_144d28840;
  }
  else {
    puVar11 = (undefined2 *)*puVar7;
  }
  uVar6 = thunk_FUN_141cfd040();
  uVar4 = FUN_141cfde70(uVar6);
  FUN_141c13a40(&local_f0,L"unreal-v%i-%s.dmp",uVar4,puVar11);
  psVar10 = &DAT_144d28840;
  if (local_e8 != 0) {
    psVar10 = local_f0;
  }
  lVar9 = (longlong)&DAT_1468ab410 - (longlong)psVar10;
  do {
    sVar3 = *psVar10;
    *(short *)(lVar9 + (longlong)psVar10) = sVar3;
    psVar10 = psVar10 + 1;
  } while (sVar3 != 0);
  if (local_f0 != (short *)0x0) {
    FUN_141c537c0();
  }
  if (local_e0[0] != 0) {
    FUN_141c537c0();
  }
  uVar6 = GetStdHandle(0xfffffff5);
  iVar5 = GetFileType(uVar6);
  DAT_1467a3c18 = iVar5 == 2;
  iVar5 = FUN_140a579d0(&PTR_PTR_1463fb020,param_1);
  if ((iVar5 == 0) &&
     (iVar5 = FUN_140a55bd0(&PTR_PTR_1463fb020,param_1), uVar6 = DAT_1468d3968, iVar5 == 0)) {
    if (DAT_1468dd987 == '\0') {
      uVar8 = FUN_141c52da0(local_d0,L"Loading...",L"EngineInit",L"EngineInit_Loading");
      local_108 = uVar6;
      FUN_141d107b0(local_88,0x42c80000,uVar8,1);
      FUN_141d26770(local_88);
      if (local_c8 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_c8 + 1;
        lVar9 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar9 == 1) {
          (**(code **)*local_c8)(local_c8);
          LOCK();
          piVar2 = (int *)((longlong)local_c8 + 0xc);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 == 1) {
            (**(code **)(*local_c8 + 8))(local_c8,1);
          }
        }
      }
      uVar6 = FUN_141c6fd70(local_b8);
      FUN_141d1c290(local_88,0x42a00000,uVar6);
      if (local_b0 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_b0 + 1;
        lVar9 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar9 == 1) {
          (**(code **)*local_b0)(local_b0);
          LOCK();
          piVar2 = (int *)((longlong)local_b0 + 0xc);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 == 1) {
            (**(code **)(*local_b0 + 8))(local_b0,1);
          }
        }
      }
      uVar6 = FUN_141c6fd70(local_a0);
      FUN_141d1c290(local_88,0x41a00000,uVar6);
      if (local_98 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_98 + 1;
        lVar9 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar9 == 1) {
          (**(code **)*local_98)(local_98);
          LOCK();
          piVar2 = (int *)((longlong)local_98 + 0xc);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 == 1) {
            (**(code **)(*local_98 + 8))(local_98,1);
          }
        }
      }
      FUN_140a4b210(&PTR_PTR_1463fb020);
      FUN_141d193f0(local_88);
      local_3c = 0;
      if (local_68 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_68 + 1;
        lVar9 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar9 == 1) {
          (**(code **)*local_68)(local_68);
          LOCK();
          piVar2 = (int *)((longlong)local_68 + 0xc);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 == 1) {
            (**(code **)(*local_68 + 8))(local_68,1);
          }
        }
      }
      if (local_80 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_80 + 1;
        lVar9 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar9 == 1) {
          (**(code **)*local_80)(local_80);
          LOCK();
          piVar2 = (int *)((longlong)local_80 + 0xc);
          iVar5 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar5 == 1) {
            (**(code **)(*local_80 + 8))(local_80,1);
          }
        }
      }
      QueryPerformanceCounter(local_f8);
      _guard_check_icall("Tick loop starting");
      _guard_check_icall();
      while (DAT_1468dd987 == '\0') {
        FEngineLoop__Tick(&PTR_PTR_1463fb020);
      }
    }
  }
  else {
    FUN_140a4fc70(&DAT_1463fb078);
  }
  FUN_141d08390(L"EngineExit() was called");
  FUN_140a52ae0(&PTR_PTR_1463fb020);
  FUN_144ba54c0(local_18 ^ (ulonglong)auStack_128);
  return;
}


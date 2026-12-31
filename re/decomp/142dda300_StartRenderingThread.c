// 142dda300  StartRenderingThread  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StartRenderingThread(void)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  undefined2 *puVar16;
  undefined1 local_res10 [8];
  undefined4 local_res18;
  undefined4 local_res1c;
  longlong local_res20;
  char local_b8 [8];
  longlong local_b0;
  undefined4 local_a8;
  undefined2 *local_a0;
  int local_98;
  undefined2 *local_90;
  int local_88;
  longlong local_80 [2];
  undefined1 local_70 [24];
  undefined1 local_58 [40];
  
  (*(code *)PTR__guard_check_icall_1464ba420)();
  FUN_142dcdd50(0);
  if (DAT_146a04ffd == '\0') {
    if (DAT_146a04ffe != '\0') {
      DAT_146a04fff = '\x01';
      DAT_146a05001 = 1;
    }
  }
  else {
    if (DAT_146a06d14 != 0) {
      thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
    }
    plVar7 = (longlong *)FUN_141c09500();
    cVar4 = (**(code **)(*plVar7 + 0x20))(plVar7,3);
    if (cVar4 == '\0') {
      lVar8 = FUN_142dce4b0();
      uVar9 = FRunnableThread__Create(lVar8,L"RHIThread",0x80000,5,DAT_146910bf0,0);
      *(undefined8 *)(lVar8 + 8) = uVar9;
    }
    plVar7 = (longlong *)FUN_142dc5470(local_70,0,5);
    *(undefined1 *)(*plVar7 + 0x10) = 1;
    lVar8 = *plVar7;
    lVar3 = plVar7[2];
    lVar14 = plVar7[1];
    lVar2 = *(longlong *)(lVar8 + 0x18);
    if (lVar2 != 0) {
      LOCK();
      *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) + 1;
      UNLOCK();
    }
    local_res20 = lVar2;
    FUN_142dd9e40(lVar8,lVar14,(int)lVar3,1);
    uVar9 = FUN_141c09500();
    FUN_140ba3b50(uVar9,&local_res20,0x105);
    lVar8 = FUN_142dce4b0();
    _DAT_1468af7e8 = *(longlong *)(lVar8 + 8);
    DAT_1468af7f0 = *(undefined4 *)(_DAT_1468af7e8 + 0x44);
    DAT_146a05000 = 1;
    DAT_146a04fff = '\x01';
    FUN_142d9a1e0(&DAT_146a06cf0);
    if (lVar2 != 0) {
      LOCK();
      piVar1 = (int *)(lVar2 + 0x48);
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        FUN_141c14e60(lVar2);
      }
    }
  }
  DAT_146a1899c = '\x01';
  puVar10 = (undefined8 *)FUN_141aeba70(0x18);
  puVar15 = (undefined8 *)0x0;
  puVar12 = puVar15;
  if (puVar10 != (undefined8 *)0x0) {
    *(undefined1 *)(puVar10 + 1) = 0;
    *puVar10 = &PTR_FUN_14551c8c8;
    uVar9 = FUN_141c2aa90(1);
    puVar10[2] = uVar9;
    uVar6 = DAT_146a06b30;
    FUN_141d155a0("FlushRHIThreadTotal",DAT_146a06b30);
    if (DAT_146a06d14 != 0) {
      thunk_FUN_142d8eff0(&DAT_146a06cf0,&DAT_146a06d00);
    }
    FRHICommandListBase__WaitForDispatch(&DAT_146a06d00);
    if (DAT_146a04fff != '\0') {
      FUN_142db14c0(&DAT_146a06d00);
    }
    FUN_142db1930(&DAT_146a06d00,1);
    FUN_141d1b210("FlushRHIThreadTotal",uVar6);
    (**(code **)(*DAT_146a132d8 + 0x3e0))();
    puVar12 = puVar10;
  }
  iVar5 = DAT_146a2091c;
  uVar9 = DAT_146910be8;
  DAT_146a208d8 = puVar12;
  puVar11 = (undefined4 *)FUN_141d4e9b0(local_res10,0xf6);
  local_res18 = *puVar11;
  local_res1c = 0;
  puVar12 = (undefined8 *)FUN_141d4ee90(&local_res18,local_80);
  if (*(int *)(puVar12 + 1) == 0) {
    puVar16 = &DAT_144d28840;
  }
  else {
    puVar16 = (undefined2 *)*puVar12;
  }
  FUN_141c13a40(&local_a0,L"%s %u",puVar16,iVar5);
  if (local_80[0] != 0) {
    FUN_141c537c0();
  }
  puVar16 = &DAT_144d28840;
  if (local_98 != 0) {
    puVar16 = local_a0;
  }
  DAT_1468af7d8 = FRunnableThread__Create(DAT_146a208d8,puVar16,0,0,uVar9,0);
  if (local_a0 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  (**(code **)(*(longlong *)DAT_146a208d8[2] + 0x20))((longlong *)DAT_146a208d8[2],0xffffffff,1);
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  (**(code **)(*DAT_1468700b0 + 0xf0))(DAT_1468700b0,0,&PTR_PTR_1464ddd88);
  local_b8[0] = '\x01';
  local_b0 = 0;
  FUN_142dbfe80(local_b8,0);
  if (DAT_146a1899c == '\0') goto LAB_142dda770;
  FUN_142dc0a90();
  lVar8 = local_b0;
  if (local_b0 != 0) {
    LOCK();
    uVar13 = *(ulonglong *)(local_b0 + 8);
    if (uVar13 == 0) {
      *(ulonglong *)(local_b0 + 8) = 0;
      uVar13 = 0;
    }
    UNLOCK();
    if ((uVar13 >> 0x1a & 1) == 0) {
      if (local_b8[0] != '\0') {
        cVar4 = FUN_141c5ea30();
        if (cVar4 == '\0') {
          if ((DAT_146a1899c != '\0') ||
             ((DAT_1468dd9e8 != '\0' && (iVar5 = GetCurrentThreadId(), iVar5 != DAT_1468dd9d8)))) {
            plVar7 = (longlong *)FUN_142dc5b60(local_58);
            lVar8 = *plVar7;
            lVar14 = TlsGetValue(DAT_146a142ac);
            uVar6 = DAT_1464b4c9c;
            if (lVar14 != 0) {
              uVar6 = TlsGetValue(DAT_146867ab8);
            }
            *(undefined4 *)(lVar8 + 0x10) = uVar6;
            lVar8 = *plVar7;
            lVar3 = plVar7[2];
            lVar14 = plVar7[1];
            lVar2 = *(longlong *)(lVar8 + 0x20);
            if (lVar2 != 0) {
              LOCK();
              *(int *)(lVar2 + 0x48) = *(int *)(lVar2 + 0x48) + 1;
              UNLOCK();
            }
            FUN_140a5c650(lVar8,lVar14,(int)lVar3,1);
            if (lVar2 != 0) {
              LOCK();
              piVar1 = (int *)(lVar2 + 0x48);
              iVar5 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar5 == 1) {
                FUN_141c14e60(lVar2);
              }
            }
            goto LAB_142dda73c;
          }
          lVar8 = TlsGetValue(DAT_146a142ac);
          if (lVar8 != 0) {
            TlsGetValue(DAT_146867ab8);
          }
        }
        if (DAT_146a1428c == 1) {
          FUN_142dbf990();
        }
        else {
          DAT_146a1e831 = 1;
          FUN_142dbf990();
          DAT_146a1e831 = 0;
        }
      }
LAB_142dda73c:
      FUN_142de51d0();
      FRenderCommandFence__Wait(&local_b0,local_a8,0);
      goto LAB_142dda770;
    }
  }
  local_b0 = 0;
  if (lVar8 != 0) {
    LOCK();
    piVar1 = (int *)(lVar8 + 0x48);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      FUN_141c14e60();
    }
  }
LAB_142dda770:
  LOCK();
  DAT_146a142a1 = 1;
  UNLOCK();
  puVar12 = (undefined8 *)FUN_141aeba70(8);
  if (puVar12 != (undefined8 *)0x0) {
    *puVar12 = &PTR_FUN_14551c8f8;
    puVar15 = puVar12;
  }
  DAT_146a18ba0 = puVar15;
  FUN_141c13a40(&local_90,L"RTHeartBeat %d",DAT_146a2091c);
  puVar16 = &DAT_144d28840;
  if (local_88 != 0) {
    puVar16 = local_90;
  }
  DAT_146a18b98 = FRunnableThread__Create(DAT_146a18ba0,puVar16,0x4000,1,0xffffffffffffffff,0);
  if (local_90 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  DAT_146a2091c = DAT_146a2091c + 1;
  (*(code *)PTR__guard_check_icall_1464ba428)();
  if (local_b0 != 0) {
    LOCK();
    piVar1 = (int *)(local_b0 + 0x48);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      FUN_141c14e60(local_b0);
    }
  }
  return;
}


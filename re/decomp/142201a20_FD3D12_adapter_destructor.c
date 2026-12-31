// 142201a20  FD3D12_adapter_destructor  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12_adapter_destructor(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar11;
  ulonglong uVar10;
  
  *param_1 = &PTR_FUN_1453c7198;
  FUN_142231010();
  if (DAT_1468700b0 == (longlong *)0x0) {
    IConsoleManager__SetupSingleton();
  }
  plVar6 = (longlong *)(**(code **)(*DAT_1468700b0 + 0xb0))(DAT_1468700b0,L"r.MaxAnisotropy",1);
  plVar6 = (longlong *)(**(code **)(*plVar6 + 0x28))(plVar6);
  uVar7 = (**(code **)(*plVar6 + 0xb0))(plVar6);
  FUN_140a5b580(uVar7,param_1);
  plVar9 = (longlong *)param_1[0xd2];
  uVar10 = 0;
  plVar6 = plVar9 + *(int *)(param_1 + 0xd3);
  for (; plVar9 != plVar6; plVar9 = plVar9 + 1) {
    if (*plVar9 != 0) {
      FD3D12MultiBuddyAllocator__CleanUpAllocations_FrameLag_(*(undefined8 *)(*plVar9 + 0x10),0);
      lVar3 = *plVar9;
      if (lVar3 != 0) {
        lVar4 = *(longlong *)(lVar3 + 0x10);
        if (lVar4 != 0) {
          FUN_14220a4a0(lVar4);
          if (*(longlong *)(lVar4 + 0x70) != 0) {
            FUN_141c537c0();
          }
          DeleteCriticalSection(lVar4 + 0x38);
          if (*(longlong *)(lVar4 + 0x20) != 0) {
            FUN_141c537c0();
          }
          thunk_FUN_141c537c0(lVar4,0x80);
        }
        thunk_FUN_141c537c0(lVar3);
      }
      *plVar9 = 0;
    }
  }
  EnterCriticalSection(param_1 + 0xfb);
  if (param_1[0xfa] != 0) {
    FUN_14221b020(param_1 + 0xf3);
    param_1[0xfa] = 0;
  }
  uVar11 = uVar10;
  if (0 < *(int *)(param_1 + 0xf9)) {
    do {
      lVar3 = *(longlong *)(uVar11 + param_1[0xf8]);
      if (lVar3 != 0) {
        puVar5 = *(undefined8 **)(lVar3 + 8);
        if (puVar5 != (undefined8 *)0x0) {
          LOCK();
          piVar1 = (int *)(puVar5 + 1);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)*puVar5)(puVar5,1);
          }
        }
        thunk_FUN_141c537c0(lVar3,0x28);
      }
      uVar8 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar8;
      uVar11 = uVar11 + 8;
    } while ((int)uVar8 < *(int *)(param_1 + 0xf9));
  }
  *(undefined4 *)(param_1 + 0xf9) = 0;
  if (*(int *)((longlong)param_1 + 0x7cc) != 0) {
    TArray<8_byte>__ResizeTo(param_1 + 0xf8,0,0);
  }
  LeaveCriticalSection(param_1 + 0xfb);
  FD3D12_texture_pool_CleanUpAllocations(param_1 + 0x102);
  FD3D12_texture_pool__destroy(param_1 + 0x102);
  puVar5 = (undefined8 *)param_1[8];
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
  }
  puVar5 = (undefined8 *)param_1[9];
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
  }
  puVar5 = (undefined8 *)param_1[10];
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
  }
  FUN_142202350(param_1 + 0x15a);
  DeleteCriticalSection(param_1 + 0x14e);
  DeleteCriticalSection(param_1 + 0x142);
  DeleteCriticalSection(param_1 + 0x13d);
  DeleteCriticalSection(param_1 + 0x11f);
  FD3D12_texture_pool_destructor(param_1 + 0x102);
  DeleteCriticalSection(param_1 + 0xfb);
  if (param_1[0xf8] != 0) {
    FUN_141c537c0();
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (param_1[0xe7] != 0) {
    FUN_141c537c0();
  }
  FUN_14220b340(param_1 + 0xdf,0);
  if (param_1[0xe3] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0xdf] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0xdd] != 0) {
    FUN_141c537c0();
  }
  DeleteCriticalSection(param_1 + 0xd8);
  if (param_1[0xd6] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0xd4] != 0) {
    FUN_141c537c0();
  }
  if (param_1[0xd2] != 0) {
    FUN_141c537c0();
  }
  FUN_142202070(param_1 + 0xb3);
  FUN_142202070(param_1 + 0x96);
  FUN_142201eb0(param_1 + 0x84);
  FUN_142201f20(param_1 + 0x68);
  DeleteCriticalSection(param_1 + 99);
  FUN_142200ef0(param_1 + 0x5f);
  FUN_142200d70(param_1 + 0x5d);
  DeleteCriticalSection(param_1 + 0x53);
  FUN_142200ef0(param_1 + 0x4f);
  FUN_142200d70(param_1 + 0x4d);
  DeleteCriticalSection(param_1 + 0x43);
  FUN_142200ef0(param_1 + 0x3f);
  FUN_142200d70(param_1 + 0x3d);
  DeleteCriticalSection(param_1 + 0x33);
  FUN_142200ef0(param_1 + 0x2f);
  FUN_142200d70(param_1 + 0x2d);
  DeleteCriticalSection(param_1 + 0x23);
  FUN_142200ef0(param_1 + 0x1f);
  FUN_142200d70(param_1 + 0x1d);
  FUN_1422015c0(param_1 + 0xc);
  FUN_142200e40(param_1 + 6);
  lVar3 = param_1[5];
  if (lVar3 != 0) {
    (**(code **)(*(longlong *)(lVar3 + 0x20) + 0x10))(lVar3 + 0x20);
  }
  return;
}


// 142208940  FD3D12MultiBuddyAllocator::CreateNewAllocator  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FD3D12MultiBuddyAllocator__CreateNewAllocator(longlong *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_1 + 0xd);
  if (uVar10 < param_2) {
    uVar8 = (ulonglong)param_2 * 2 | 1;
    lVar4 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar4 == 0; lVar4 = lVar4 + -1) {
      }
    }
    uVar8 = (ulonglong)(param_2 - 1) * 2 | 1;
    lVar5 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar5 == 0; lVar5 = lVar5 + -1) {
      }
    }
    uVar10 = 1 << (~(byte)((-0x20 - (int)lVar4) * 0x4000000 >> 0x1f) & (byte)lVar5 & 0x1f);
  }
  plVar9 = (longlong *)FUN_141aeba70(0xb8);
  if (plVar9 != (longlong *)0x0) {
    lVar4 = *param_1;
    uVar1 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar2 = *(uint *)((longlong)param_1 + 100);
    lVar5 = param_1[0xc];
    *plVar9 = lVar4;
    *(undefined4 *)(plVar9 + 1) = *(undefined4 *)(lVar4 + 0x10);
    *(undefined4 *)((longlong)plVar9 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)((longlong)param_1 + 0x14);
    lVar4 = param_1[3];
    uVar6 = *(undefined4 *)((longlong)param_1 + 0x1c);
    *(int *)(plVar9 + 2) = (int)param_1[2];
    *(undefined4 *)((longlong)plVar9 + 0x14) = uVar1;
    *(int *)(plVar9 + 3) = (int)lVar4;
    *(undefined4 *)((longlong)plVar9 + 0x1c) = uVar6;
    FUN_140a4d4a0(plVar9 + 4,param_1 + 4);
    *(undefined1 *)(plVar9 + 6) = 0;
    *(uint *)((longlong)plVar9 + 0x34) = uVar10;
    InitializeCriticalSection(plVar9 + 7);
    SetCriticalSectionSpinCount(plVar9 + 7);
    *(int *)(plVar9 + 0xd) = (int)lVar5;
    *(uint *)(plVar9 + 0xc) = uVar10;
    *(uint *)((longlong)plVar9 + 100) = uVar2;
    plVar9[0xe] = 0;
    plVar9[0xf] = 0;
    plVar9[0x10] = 0;
    plVar9[0x11] = 0;
    plVar9[0x12] = 0;
    plVar9[0x13] = 0;
    plVar9[0x14] = 0;
    *(undefined4 *)((longlong)plVar9 + 0xac) = 0;
    *(undefined1 *)(plVar9 + 0x16) = 0;
    uVar10 = (uVar2 - 1) + uVar10;
    uVar7 = (uVar10 / uVar2) * 2 - 1;
    iVar3 = 0x1f;
    if (uVar7 != 0) {
      for (; uVar7 >> iVar3 == 0; iVar3 = iVar3 + -1) {
      }
    }
    *(int *)(plVar9 + 0x15) = iVar3;
    FUN_14221ae60(plVar9,(ulonglong)uVar10 % (ulonglong)uVar2);
    return plVar9;
  }
  return (longlong *)0x0;
}


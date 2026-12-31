// 142215760  D3D12_end_of_frame  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void D3D12_end_of_frame(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  longlong *plVar15;
  longlong lVar16;
  uint uVar17;
  int iVar19;
  ulonglong uVar20;
  undefined **ppuStack_38;
  longlong lStack_30;
  ulonglong uVar18;
  
  lVar5 = param_1[0x26];
  lVar16 = *(longlong *)(lVar5 + 0x868);
  FD3D12MultiBuddyAllocator__CleanUpAllocations_FrameLag_(*(longlong *)(lVar5 + 0x4d0) + 0x10,2);
  FUN_142261e00(lVar5 + 0x510,0,0);
  uVar18 = 0;
  if ((int)param_1[0x27] != 0) {
    lVar16 = *(longlong *)(param_1[0x26] + 0x868);
    lVar5 = **(longlong **)(lVar16 + 0x6a0);
    puVar11 = *(undefined8 **)(lVar5 + 0x1f8);
    uVar8 = FUN_140f8af30();
    FUN_1422571b0(puVar11 + 0x25,*puVar11,puVar11[6],uVar8);
    lVar6 = *(longlong *)(lVar5 + 0x200);
    if (lVar6 != 0) {
      lVar2 = lVar5 + 0x240;
      EnterCriticalSection(lVar2);
      puVar11 = (undefined8 *)FUN_141aeba70(0x10);
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0;
        puVar11[1] = lVar6;
        puVar7 = *(undefined8 **)(lVar5 + 0x230);
        *(undefined8 **)(lVar5 + 0x230) = puVar11;
        *puVar7 = puVar11;
      }
      if (lVar2 != 0) {
        LeaveCriticalSection(lVar2);
      }
      *(undefined8 *)(lVar5 + 0x200) = 0;
    }
    FUN_142206a40(lVar5);
    FUN_14220dbe0(lVar5,&ppuStack_38,0,0);
    ppuStack_38 = &PTR_FUN_1453c6468;
    if (lStack_30 != 0) {
      LOCK();
      piVar1 = (int *)(lStack_30 + 0x14);
      iVar9 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar9 == 1) {
        FUN_1422018a0(lStack_30);
        thunk_FUN_141c537c0(lStack_30,0x140);
      }
    }
    if (DAT_1464dc514 != '\0') {
      lVar5 = **(longlong **)(lVar16 + 0x6e8);
      lVar6 = *(longlong *)(lVar5 + 0x200);
      if (lVar6 != 0) {
        lVar2 = lVar5 + 0x240;
        EnterCriticalSection(lVar2);
        puVar11 = (undefined8 *)FUN_141aeba70(0x10);
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0;
          puVar11[1] = lVar6;
          puVar7 = *(undefined8 **)(lVar5 + 0x230);
          *(undefined8 **)(lVar5 + 0x230) = puVar11;
          *puVar7 = puVar11;
        }
        if (lVar2 != 0) {
          LeaveCriticalSection(lVar2);
        }
        *(undefined8 *)(lVar5 + 0x200) = 0;
      }
      FUN_142206a40(lVar5);
    }
    uVar4 = *(uint *)(lVar16 + 0x6a8);
    uVar20 = uVar18;
    if (uVar4 != 0) {
      do {
        lVar5 = *(longlong *)(*(longlong *)(lVar16 + 0x6a0) + (longlong)(int)uVar18 * 8);
        if (*(int *)(lVar5 + 0x3628) != 0) {
          FUN_14220e060(lVar5 + 0x3460);
        }
        if ((*(char *)(lVar5 + 0x13d) == '\0') &&
           (uVar20 = *(ulonglong *)(lVar5 + 0x200), uVar20 != 0)) {
          lVar6 = lVar5 + 0x240;
          EnterCriticalSection(lVar6);
          puVar11 = (undefined8 *)FUN_141aeba70(0x10);
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0;
            puVar11[1] = uVar20;
            puVar7 = *(undefined8 **)(lVar5 + 0x230);
            *(undefined8 **)(lVar5 + 0x230) = puVar11;
            *puVar7 = puVar11;
          }
          if (lVar6 != 0) {
            LeaveCriticalSection(lVar6);
          }
          uVar20 = 0;
          *(undefined8 *)(lVar5 + 0x200) = 0;
        }
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar17;
      } while (uVar17 < uVar4);
    }
    uVar4 = *(uint *)(lVar16 + 0x6f0);
    uVar18 = uVar20 & 0xffffffff;
    if (uVar4 != 0) {
      do {
        lVar5 = *(longlong *)(*(longlong *)(lVar16 + 0x6e8) + (longlong)(int)uVar18 * 8);
        if (*(int *)(lVar5 + 0x3628) != 0) {
          FUN_14220e060(lVar5 + 0x3460);
        }
        if ((*(char *)(lVar5 + 0x13d) == '\0') &&
           (uVar20 = *(ulonglong *)(lVar5 + 0x200), uVar20 != 0)) {
          lVar6 = lVar5 + 0x240;
          EnterCriticalSection(lVar6);
          puVar11 = (undefined8 *)FUN_141aeba70(0x10);
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0;
            puVar11[1] = uVar20;
            puVar7 = *(undefined8 **)(lVar5 + 0x230);
            *(undefined8 **)(lVar5 + 0x230) = puVar11;
            *puVar7 = puVar11;
          }
          if (lVar6 != 0) {
            LeaveCriticalSection(lVar6);
          }
          uVar20 = 0;
          *(undefined8 *)(lVar5 + 0x200) = 0;
        }
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar17;
      } while (uVar17 < uVar4);
    }
    FD3D12_texture_pool_CleanUpAllocations(lVar16 + 0x810);
    plVar15 = *(longlong **)(lVar16 + 0x690);
    plVar3 = plVar15 + *(int *)(lVar16 + 0x698);
    for (; plVar15 != plVar3; plVar15 = plVar15 + 1) {
      if (*plVar15 != 0) {
        FD3D12MultiBuddyAllocator__CleanUpAllocations_FrameLag_(*(undefined8 *)(*plVar15 + 0x10),2);
      }
    }
    EnterCriticalSection(lVar16 + 0x7d8);
    if (DAT_1464cb104 < *(int *)(lVar16 + 0x7c8)) {
      lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x798) + 0x20) + 0x500);
      uVar18 = 0xffffffffffffffff;
      if (*(int *)(lVar5 + 0x18) != 0) {
        uVar12 = (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0x68) + 0x18) + 0x40))();
        *(ulonglong *)(lVar5 + 0x60) = uVar12;
        uVar18 = 0xffffffffffffffff;
        if ((char)uVar20 == '\0') {
          uVar18 = uVar12;
        }
      }
      *(ulonglong *)(lVar5 + 0x30) = uVar18;
      uVar12 = uVar20 & 0xffffffff;
      if (0 < *(int *)(lVar16 + 0x7c8)) {
        plVar3 = (longlong *)(lVar16 + 0x7c0);
        uVar14 = uVar20;
        do {
          lVar5 = *(longlong *)(uVar14 + *plVar3);
          piVar1 = (int *)(*(longlong *)(lVar5 + 8) + 8);
          LOCK();
          iVar9 = *piVar1;
          if (iVar9 == 0) {
            *piVar1 = (int)uVar20;
            iVar9 = 0;
          }
          UNLOCK();
          iVar19 = (int)uVar12;
          if ((iVar9 == 1) && (*(longlong *)(lVar5 + 0x20) + 10U <= uVar18)) {
            iVar9 = *(int *)(lVar16 + 0x7c8);
            iVar10 = (iVar9 - iVar19) + -1;
            if (iVar10 != 0) {
              memmove(*plVar3 + (longlong)iVar19 * 8,*plVar3 + (longlong)(iVar19 + 1) * 8,
                      (longlong)iVar10 << 3);
              iVar9 = *(int *)(lVar16 + 0x7c8);
            }
            *(int *)(lVar16 + 0x7c8) = iVar9 + -1;
            FUN_140af46a0(plVar3);
            puVar11 = *(undefined8 **)(lVar5 + 8);
            if (puVar11 != (undefined8 *)0x0) {
              LOCK();
              piVar1 = (int *)(puVar11 + 1);
              iVar9 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar9 == 1) {
                (**(code **)*puVar11)(puVar11,1);
              }
            }
            thunk_FUN_141c537c0(lVar5,0x28);
            break;
          }
          uVar12 = (ulonglong)(iVar19 + 1U);
          uVar14 = uVar14 + 8;
        } while ((int)(iVar19 + 1U) < *(int *)(lVar16 + 0x7c8));
      }
    }
    LeaveCriticalSection(lVar16 + 0x7d8);
    if ((int)param_1[0x27] != 0) {
      lVar16 = *(longlong *)(param_1[0x26] + 0x868);
      lVar5 = *(longlong *)(lVar16 + 0x40);
      if (*(longlong *)(lVar5 + 0xe0) != 0) {
        FUN_14221e080(lVar5);
        uVar18 = *(ulonglong *)(lVar5 + 0xe0);
        lVar6 = lVar5 + 0xb0;
        EnterCriticalSection(lVar6);
        puVar13 = (ulonglong *)FUN_141aeba70(0x10);
        if (puVar13 != (ulonglong *)0x0) {
          *puVar13 = uVar20;
          puVar13[1] = uVar18;
          plVar3 = *(longlong **)(lVar5 + 0xa0);
          *(ulonglong **)(lVar5 + 0xa0) = puVar13;
          *plVar3 = (longlong)puVar13;
        }
        if (lVar6 != 0) {
          LeaveCriticalSection(lVar6);
        }
        *(ulonglong *)(lVar5 + 0xe0) = uVar20;
      }
    }
  }
  (**(code **)(*param_1 + 0x340))(param_1);
  FUN_142256130(lVar16 + 0xad0,*(undefined8 *)(param_1[0x26] + 0x60));
  return;
}


// 141db7dc0  _AsyncLoading2_game_thread_package_processing_step  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8
_AsyncLoading2_game_thread_package_processing_step
          (longlong param_1,longlong param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  uint *puVar10;
  undefined1 local_res10 [8];
  
  uVar6 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 0x1c);
  puVar10 = (uint *)(*(longlong *)(param_2 + 0x10) + 0x18);
  uVar2 = *puVar10;
  plVar7 = (longlong *)(uVar6 + (longlong)puVar10);
  do {
    if (plVar7 == (longlong *)(uVar6 + (ulonglong)uVar2 * 8 + (longlong)puVar10)) {
      return 1;
    }
    if ((int)param_3[1] != *(int *)((longlong)param_3 + 0x34)) {
      plVar9 = param_3 + 7;
      if ((longlong *)param_3[8] != (longlong *)0x0) {
        plVar9 = (longlong *)param_3[8];
      }
      iVar4 = *(int *)((longlong)plVar9 +
                      ((longlong)(int)param_3[9] - 1U & (longlong)(int)*plVar7) * 4);
      if (iVar4 != -1) {
        do {
          if (*(longlong *)(*param_3 + (longlong)iVar4 * 0x10) == *plVar7) goto LAB_141db7f19;
          iVar4 = *(int *)(*param_3 + 8 + (longlong)iVar4 * 0x10);
        } while (iVar4 != -1);
      }
    }
    FUN_141db0e20(param_3,local_res10,plVar7,0);
    lVar8 = *(longlong *)(param_1 + 0xb0);
    lVar1 = lVar8 + 0xe0;
    EnterCriticalSection(lVar1);
    if (*(int *)(lVar8 + 0x110) != *(int *)(lVar8 + 0x13c)) {
      lVar5 = lVar8 + 0x140;
      if (*(longlong *)(lVar8 + 0x148) != 0) {
        lVar5 = *(longlong *)(lVar8 + 0x148);
      }
      iVar4 = *(int *)(lVar5 + ((longlong)*(int *)(lVar8 + 0x150) - 1U & (longlong)(int)*plVar7) * 4
                      );
      if (iVar4 != -1) {
        lVar8 = *(longlong *)(lVar8 + 0x108);
        do {
          lVar5 = (longlong)iVar4;
          if (*(longlong *)(lVar8 + lVar5 * 0x18) == *plVar7) {
            lVar8 = lVar8 + lVar5 * 0x18;
            if (lVar8 != 0) {
              lVar8 = *(longlong *)(lVar8 + 8);
              goto LAB_141db7ee8;
            }
            break;
          }
          iVar4 = *(int *)(lVar8 + 0x10 + lVar5 * 0x18);
        } while (iVar4 != -1);
      }
    }
    lVar8 = 0;
LAB_141db7ee8:
    if (lVar1 != 0) {
      LeaveCriticalSection(lVar1);
    }
    if (lVar8 != 0) {
      if (*(byte *)(lVar8 + 0xe8) < 10) {
        *param_4 = *plVar7;
        return 0;
      }
      cVar3 = _AsyncLoading2_game_thread_package_processing_step(param_1,lVar8,param_3);
      if (cVar3 == '\0') {
        return 0;
      }
    }
LAB_141db7f19:
    plVar7 = plVar7 + 1;
  } while( true );
}


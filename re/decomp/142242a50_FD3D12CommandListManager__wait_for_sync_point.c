// 142242a50  FD3D12CommandListManager: wait for sync point  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_142242a50(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if ((*(ulonglong *)(lVar2 + 0x70) < param_2) &&
     (FUN_142206930(lVar2), *(ulonglong *)(lVar2 + 0x70) < param_2)) {
    lVar1 = lVar2 + 0x90;
    EnterCriticalSection(lVar1);
    uStack_30 = 0;
    uStack_28 = 0;
    while (**(longlong **)(lVar2 + 0x88) != 0) {
      lVar3 = **(longlong **)(lVar2 + 0x88);
      uVar5 = *(ulonglong *)(lVar3 + 8);
      uStack_30 = *(undefined8 *)(lVar3 + 0x10);
      uStack_28 = *(undefined8 *)(lVar3 + 0x18);
      if (param_2 <= *(ulonglong *)(lVar2 + 0x70)) break;
      LeaveCriticalSection(lVar1);
      FUN_142273c30(&uStack_30);
      EnterCriticalSection(lVar1);
      if ((((**(longlong **)(lVar2 + 0x88) != 0) &&
           (puVar6 = (ulonglong *)(**(longlong **)(lVar2 + 0x88) + 8), puVar6 != (ulonglong *)0x0))
          && (*puVar6 == uVar5)) && (lVar3 = **(longlong **)(lVar2 + 0x88), lVar3 != 0)) {
        uVar4 = *(undefined8 *)(lVar2 + 0x88);
        *(longlong *)(lVar2 + 0x88) = lVar3;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        *(undefined4 *)(lVar3 + 8) = 0;
        *(undefined4 *)(lVar3 + 0xc) = 0;
        *(undefined4 *)(lVar3 + 0x10) = 0;
        *(undefined4 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0x18) = 0;
        thunk_FUN_141c537c0(uVar4,0x20);
      }
      if (uVar5 <= *(ulonglong *)(lVar2 + 0x70)) {
        uVar5 = *(ulonglong *)(lVar2 + 0x70);
      }
      *(ulonglong *)(lVar2 + 0x70) = uVar5;
    }
    if (lVar1 != 0) {
      LeaveCriticalSection(lVar1);
    }
  }
  return;
}


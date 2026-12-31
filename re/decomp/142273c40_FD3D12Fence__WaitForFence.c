// 142273c40  FD3D12Fence::WaitForFence  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_142273c40(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 local_18;
  undefined8 local_10;
  
  cVar3 = FUN_142210d40();
  if (cVar3 == '\0') {
    if (*(int *)(param_1 + 0x18) != 0) {
      lVar2 = *(longlong *)(param_1 + 0x68);
      uVar5 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x40))();
      if (uVar5 < param_2) {
        lVar1 = param_1 + 0x38;
        EnterCriticalSection(lVar1);
        iVar4 = (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x48))
                          (*(longlong **)(lVar2 + 0x18),param_2,*(undefined8 *)(lVar2 + 0x20));
        if (iVar4 < 0) {
          local_18 = 0;
          local_10 = 0;
          FUN_1422739a0(iVar4,
                        "FenceCore->GetFence()->SetEventOnCompletion(FenceValue, FenceCore->GetCompletionEvent())"
                        ,
                        "D:/depot/r8branches/r8release/Engine/Source/Runtime/D3D12RHI/Private/Windows/WindowsD3D12Fence.cpp"
                        ,0x2e,0,&local_18);
        }
        WaitForSingleObject(*(undefined8 *)(lVar2 + 0x20),0xffffffff);
        if (lVar1 != 0) {
          LeaveCriticalSection(lVar1);
        }
      }
    }
    FUN_14221de40(param_1);
  }
  return;
}


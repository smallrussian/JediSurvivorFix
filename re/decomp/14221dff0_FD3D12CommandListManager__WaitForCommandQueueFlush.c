// 14221dff0  FD3D12CommandListManager::WaitForCommandQueueFlush  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14221dff0(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  FUN_14221e080();
  if (*(longlong *)(param_1 + 0x28) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xf4);
    lVar2 = *(longlong *)(param_1 + 0xe8);
    *(longlong *)(lVar2 + 0x78) = *(longlong *)(lVar2 + 0x20) + 1;
    FUN_14226e6c0(lVar2,uVar1);
    uVar3 = 0xffffffffffffffff;
    if (*(int *)(lVar2 + 0x18) != 0) {
      uVar3 = (**(code **)(**(longlong **)(*(longlong *)(lVar2 + 0x68) + 0x18) + 0x40))();
      *(undefined8 *)(lVar2 + 0x60) = uVar3;
    }
    *(longlong *)(lVar2 + 0x20) = *(longlong *)(lVar2 + 0x20) + 1;
    *(undefined8 *)(lVar2 + 0x30) = uVar3;
    FUN_142273c40(*(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(lVar2 + 0x28));
  }
  return;
}


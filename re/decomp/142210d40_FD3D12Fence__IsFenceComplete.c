// 142210d40  FD3D12Fence::IsFenceComplete  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_142210d40(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  if (param_2 <= *(ulonglong *)(param_1 + 0x30)) {
    return true;
  }
  uVar1 = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar1 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x68) + 0x18) + 0x40))();
    *(ulonglong *)(param_1 + 0x60) = uVar1;
  }
  *(ulonglong *)(param_1 + 0x30) = uVar1;
  return param_2 <= uVar1;
}


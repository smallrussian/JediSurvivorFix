// 14221db40  FD3D12MultiBuddyAllocator::TryAllocate  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined1
FD3D12MultiBuddyAllocator__TryAllocate
          (longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  
  lVar1 = param_1 + 0x38;
  EnterCriticalSection(lVar1);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    lVar5 = 0;
    do {
      cVar2 = FUN_14221d950(*(undefined8 *)(lVar5 + *(longlong *)(param_1 + 0x70)),param_2,param_3,
                            param_4);
      if (cVar2 != '\0') {
        uVar3 = 1;
        goto LAB_14221dbfc;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 8;
    } while (iVar6 < *(int *)(param_1 + 0x78));
  }
  uVar4 = FD3D12MultiBuddyAllocator__CreateNewAllocator(param_1,param_2);
  iVar6 = *(int *)(param_1 + 0x78);
  *(int *)(param_1 + 0x78) = iVar6 + 1;
  if (*(int *)(param_1 + 0x7c) < iVar6 + 1) {
    FUN_140a5bb30(param_1 + 0x70,iVar6,1);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar6 * 8) = uVar4;
  uVar3 = FUN_14221d950(*(undefined8 *)
                         (*(longlong *)(param_1 + 0x70) + -8 +
                         (longlong)*(int *)(param_1 + 0x78) * 8),param_2,param_3,param_4);
LAB_14221dbfc:
  if (lVar1 != 0) {
    LeaveCriticalSection(lVar1);
  }
  return uVar3;
}


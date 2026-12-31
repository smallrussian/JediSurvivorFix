// 142212ad0  FD3D12DynamicRHI::RHIBlockUntilGPUIdle  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_142212ad0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined **ppuStack_48;
  longlong lStack_40;
  undefined **ppuStack_38;
  longlong lStack_30;
  
  lVar8 = (longlong)*(int *)(param_1 + 0x28);
  if (0 < lVar8) {
    lVar9 = 0;
    do {
      lVar4 = *(longlong *)(*(longlong *)(lVar9 + *(longlong *)(param_1 + 0x20)) + 0x868);
      FUN_14220dbe0(**(undefined8 **)(lVar4 + 0x6a0),&ppuStack_48,0,0);
      ppuStack_48 = &PTR_FUN_1453c6468;
      if (lStack_40 != 0) {
        LOCK();
        piVar1 = (int *)(lStack_40 + 0x14);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          FUN_1422018a0(lStack_40);
          thunk_FUN_141c537c0(lStack_40,0x140);
        }
      }
      if (DAT_1464dc514 != '\0') {
        FUN_14220dbe0(**(undefined8 **)(lVar4 + 0x6e8),&ppuStack_38,0,0);
        ppuStack_38 = &PTR_FUN_1453c6468;
        if (lStack_30 != 0) {
          LOCK();
          piVar1 = (int *)(lStack_30 + 0x14);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 1) {
            FUN_1422018a0(lStack_30);
            thunk_FUN_141c537c0(lStack_30,0x140);
          }
        }
      }
      lVar5 = *(longlong *)(lVar4 + 0x40);
      FUN_14221e080(lVar5);
      if (*(longlong *)(lVar5 + 0x28) != 0) {
        lVar6 = *(longlong *)(lVar5 + 0xe8);
        uVar3 = *(undefined4 *)(lVar5 + 0xf4);
        *(longlong *)(lVar6 + 0x78) = *(longlong *)(lVar6 + 0x20) + 1;
        FUN_14226e6c0(lVar6,uVar3);
        uVar7 = 0xffffffffffffffff;
        if (*(int *)(lVar6 + 0x18) != 0) {
          uVar7 = (**(code **)(**(longlong **)(*(longlong *)(lVar6 + 0x68) + 0x18) + 0x40))();
          *(undefined8 *)(lVar6 + 0x60) = uVar7;
        }
        *(longlong *)(lVar6 + 0x20) = *(longlong *)(lVar6 + 0x20) + 1;
        *(undefined8 *)(lVar6 + 0x30) = uVar7;
        FUN_142273c40(*(undefined8 *)(lVar5 + 0xe8),*(undefined8 *)(lVar6 + 0x28));
      }
      lVar5 = *(longlong *)(lVar4 + 0x48);
      FUN_14221e080(lVar5);
      if (*(longlong *)(lVar5 + 0x28) != 0) {
        lVar6 = *(longlong *)(lVar5 + 0xe8);
        uVar3 = *(undefined4 *)(lVar5 + 0xf4);
        *(longlong *)(lVar6 + 0x78) = *(longlong *)(lVar6 + 0x20) + 1;
        FUN_14226e6c0(lVar6,uVar3);
        uVar7 = 0xffffffffffffffff;
        if (*(int *)(lVar6 + 0x18) != 0) {
          uVar7 = (**(code **)(**(longlong **)(*(longlong *)(lVar6 + 0x68) + 0x18) + 0x40))();
          *(undefined8 *)(lVar6 + 0x60) = uVar7;
        }
        *(longlong *)(lVar6 + 0x20) = *(longlong *)(lVar6 + 0x20) + 1;
        *(undefined8 *)(lVar6 + 0x30) = uVar7;
        FUN_142273c40(*(undefined8 *)(lVar5 + 0xe8),*(undefined8 *)(lVar6 + 0x28));
      }
      lVar4 = *(longlong *)(lVar4 + 0x50);
      FUN_14221e080(lVar4);
      if (*(longlong *)(lVar4 + 0x28) != 0) {
        lVar5 = *(longlong *)(lVar4 + 0xe8);
        uVar3 = *(undefined4 *)(lVar4 + 0xf4);
        *(longlong *)(lVar5 + 0x78) = *(longlong *)(lVar5 + 0x20) + 1;
        FUN_14226e6c0(lVar5,uVar3);
        uVar7 = 0xffffffffffffffff;
        if (*(int *)(lVar5 + 0x18) != 0) {
          uVar7 = (**(code **)(**(longlong **)(*(longlong *)(lVar5 + 0x68) + 0x18) + 0x40))();
          *(undefined8 *)(lVar5 + 0x60) = uVar7;
        }
        *(longlong *)(lVar5 + 0x20) = *(longlong *)(lVar5 + 0x20) + 1;
        *(undefined8 *)(lVar5 + 0x30) = uVar7;
        FUN_142273c40(*(undefined8 *)(lVar4 + 0xe8),*(undefined8 *)(lVar5 + 0x28));
      }
      lVar9 = lVar9 + 0x10;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}


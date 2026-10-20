// 1438a1560  FUN_1438a1560  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a1560(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong local_res8;
  longlong local_res10;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = 0x3f800000;
  uVar5 = 0;
  uVar1 = *(undefined8 *)(DAT_146a235c0 + 0x10);
  uVar2 = *(undefined8 *)(DAT_146a235c0 + 0x18);
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_141c5f4b0(0x20,0x10);
    *(undefined8 **)(param_1 + 0x20) = puVar3;
  }
  local_28 = (undefined4)uVar1;
  uStack_24 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_20 = (undefined4)uVar2;
  uStack_1c = (undefined4)((ulonglong)uVar2 >> 0x20);
  *puVar3 = 0x3f800000;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = local_28;
  *(undefined4 *)((longlong)puVar3 + 0x14) = uStack_24;
  *(undefined4 *)(puVar3 + 3) = uStack_20;
  *(undefined4 *)((longlong)puVar3 + 0x1c) = uStack_1c;
  FUN_142e0b560(param_1);
  FUN_140d52e20(param_1 + 0x18,0);
  if (*(longlong *)(param_1 + 0x20) != 0) {
    (**(code **)(*DAT_146a132d8 + 0x108))
              (DAT_146a132d8,&local_res8,*(longlong *)(param_1 + 0x20),&DAT_146a63950,
               *(undefined4 *)(param_1 + 0x10),1,uVar4,uVar5);
    local_res10 = local_res8;
    if (local_res8 != 0) {
      LOCK();
      *(int *)(local_res8 + 8) = *(int *)(local_res8 + 8) + 1;
      UNLOCK();
    }
    FUN_140d52250(&local_res8);
    FUN_140d52ef0(param_1 + 0x18,&local_res10);
    FUN_140d52250(&local_res10);
  }
  return;
}


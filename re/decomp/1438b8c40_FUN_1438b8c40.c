// 1438b8c40  FUN_1438b8c40  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b8c40(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  longlong local_38 [4];
  longlong local_18 [2];
  
  FUN_141f57240();
  if (((*(uint *)(param_1 + 8) >> 4 & 1) != 0) &&
     (lVar3 = *(longlong *)(param_1 + 0x10), (*(byte *)(lVar3 + 0xd0) & 1) == 0)) {
    lVar1 = FUN_143ba6d10();
    if (lVar3 != lVar1) {
      do {
        lVar3 = *(longlong *)(lVar3 + 0x40);
        lVar1 = FUN_143ba6d10();
      } while (lVar3 != lVar1);
    }
    local_38[0] = 0;
    local_38[1] = 0;
    puVar2 = (undefined8 *)FUN_141d215c0(local_18);
    puVar4 = &DAT_144d28840;
    if (*(int *)(puVar2 + 1) == 0) {
      puVar5 = &DAT_144d28840;
    }
    else {
      puVar5 = (undefined2 *)*puVar2;
    }
    puVar2 = (undefined8 *)FUN_141d55b60(*(longlong *)(param_1 + 0x10) + 0xf0,local_38 + 2);
    if (*(int *)(puVar2 + 1) != 0) {
      puVar4 = (undefined2 *)*puVar2;
    }
    FUN_141ce3c00(local_38,puVar4,0,0,0,1,puVar5);
    if (local_38[2] != 0) {
      FUN_141c537c0();
    }
    if (local_18[0] != 0) {
      FUN_141c537c0();
    }
    if (local_38[0] != 0) {
      FUN_141c537c0();
    }
  }
  return;
}


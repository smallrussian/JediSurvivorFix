// 1438aa500  FUN_1438aa500  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa500(undefined8 *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  FUN_143949650(param_1[5],0,1);
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x1c);
  lVar2 = param_1[5];
  *(byte *)(lVar2 + 0x1c6) = *(byte *)(lVar2 + 0x1c6) & 0xf7;
  *(byte *)(lVar2 + 0x1c6) = *(byte *)(lVar2 + 0x1c6) | 0x10;
  *(undefined4 *)(lVar2 + 0x260) = uVar1;
  *(undefined4 *)(param_1[5] + 0x25c) = *(undefined4 *)(param_1 + 3);
  *(int *)(param_1[5] + 0x2d4) = *(int *)(param_1 + 2) * 2;
  *(float *)(param_1[5] + 0x108) =
       (float)*(int *)((longlong)param_1 + 0x14) / (float)*(int *)((longlong)param_1 + 0x1c);
  lVar2 = param_1[5];
  if (*(longlong *)(lVar2 + 0x2d8) != 0) {
    FUN_141c537c0();
    lVar2 = param_1[5];
  }
  uVar3 = FUN_141c5f4b0((longlong)*(int *)(lVar2 + 0x2d4),0);
  *(undefined8 *)(param_1[5] + 0x2d8) = uVar3;
  memcpy(*(undefined8 *)(param_1[5] + 0x2d8),*param_1,(longlong)*(int *)(param_1[5] + 0x2d4));
  return;
}


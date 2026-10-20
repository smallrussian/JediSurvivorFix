// 1438a1e30  FUN_1438a1e30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined4 * FUN_1438a1e30(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar3 = TlsGetValue(DAT_146a142ac);
  uVar2 = DAT_1464b4c9c;
  if (lVar3 != 0) {
    uVar2 = TlsGetValue(DAT_146867ab8);
  }
  puVar1 = (undefined8 *)(param_1 + 4);
  *param_1 = uVar2;
  puVar4 = param_2 + 1;
  *(undefined8 *)(param_1 + 2) = *param_2;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80;
  if (puVar1 != puVar4) {
    *puVar1 = *puVar4;
    *puVar4 = 0;
    param_1[6] = *(undefined4 *)(param_2 + 2);
    param_1[7] = *(undefined4 *)((longlong)param_2 + 0x14);
    param_2[2] = 0;
  }
  if ((undefined8 *)(param_1 + 8) != param_2 + 3) {
    if (param_2[5] == 0) {
      memmove(param_1 + 8,param_2 + 3,0x10);
    }
    if (*(longlong *)(param_1 + 0xc) != 0) {
      FUN_141c537c0();
    }
    *(undefined8 *)(param_1 + 0xc) = param_2[5];
    param_2[5] = 0;
    param_1[0xe] = *(undefined4 *)(param_2 + 6);
    param_1[0xf] = *(undefined4 *)((longlong)param_2 + 0x34);
    param_2[6] = 0;
  }
  param_1[0x10] = *(undefined4 *)(param_2 + 7);
  param_1[0x11] = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_2 + 7) = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  return param_1;
}


// 1438a90e0  FUN_1438a90e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a90e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  uVar5 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar5;
  uVar5 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar5;
  uVar5 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar5;
  uVar5 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar5;
  uVar5 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar5;
  uVar5 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar5;
  uVar5 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar5;
  uVar5 = param_2[0x11];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar5;
  uVar5 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xa4);
  uVar3 = *(undefined4 *)(param_2 + 0x15);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0xa4) = uVar2;
  *(undefined4 *)(param_1 + 0x15) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xac) = uVar4;
  param_1[0x16] = param_2[0x16];
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((longlong)param_1 + 0xc4) = *(undefined4 *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)((longlong)param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)((longlong)param_1 + 0xd4) = *(undefined4 *)((longlong)param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x1b) = *(undefined4 *)(param_2 + 0x1b);
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  param_1[0x20] = param_2[0x20];
  uVar5 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = uVar5;
  uVar5 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = uVar5;
  uVar2 = *(undefined4 *)((longlong)param_2 + 300);
  uVar3 = *(undefined4 *)(param_2 + 0x26);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x25);
  *(undefined4 *)((longlong)param_1 + 300) = uVar2;
  *(undefined4 *)(param_1 + 0x26) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x134) = uVar4;
  *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_2 + 0x27);
  *(undefined4 *)((longlong)param_1 + 0x13c) = *(undefined4 *)((longlong)param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  if (param_1 + 0x29 != param_2 + 0x29) {
    FUN_140acff00(param_1 + 0x29,param_2 + 0x29);
    if (param_2[0x31] == 0) {
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    }
    if (param_1[0x31] != 0) {
      FUN_141c537c0();
    }
    param_1[0x31] = param_2[0x31];
    param_2[0x31] = 0;
    *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0x32);
    *(undefined4 *)(param_2 + 0x32) = 0;
  }
  puVar1 = param_1 + 0x33;
  if (param_2 + 0x33 != puVar1) {
    if (*(char *)(param_1 + 0x3d) != '\0') {
      *(undefined1 *)(param_1 + 0x3d) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      if (param_1[0x3b] != 0) {
        FUN_141c537c0();
      }
      FUN_140bce470(puVar1);
    }
    if (*(char *)(param_2 + 0x3d) != '\0') {
      *puVar1 = 0;
      param_1[0x34] = 0;
      param_1[0x37] = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)((longlong)param_1 + 0x1c4) = 0x80;
      *(undefined4 *)(param_1 + 0x39) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x1cc) = 0;
      param_1[0x3b] = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      FUN_140acff00(puVar1,param_2 + 0x33);
      if (param_2[0x3b] == 0) {
        *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
      }
      if (param_1[0x3b] != 0) {
        FUN_141c537c0();
      }
      param_1[0x3b] = param_2[0x3b];
      param_2[0x3b] = 0;
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(param_2 + 0x3c) = 0;
      *(undefined1 *)(param_1 + 0x3d) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  *(undefined4 *)((longlong)param_1 + 500) = *(undefined4 *)((longlong)param_2 + 500);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)(param_2 + 0x3f);
  *(undefined4 *)((longlong)param_1 + 0x1fc) = *(undefined4 *)((longlong)param_2 + 0x1fc);
  param_1[0x40] = param_2[0x40];
  *(undefined4 *)(param_1 + 0x41) = *(undefined4 *)(param_2 + 0x41);
  *(undefined1 *)((longlong)param_1 + 0x20c) = *(undefined1 *)((longlong)param_2 + 0x20c);
  *(undefined1 *)((longlong)param_1 + 0x20d) = *(undefined1 *)((longlong)param_2 + 0x20d);
  *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_2 + 0x42);
  *(undefined4 *)((longlong)param_1 + 0x214) = *(undefined4 *)((longlong)param_2 + 0x214);
  *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_2 + 0x43);
  *(undefined8 *)((longlong)param_1 + 0x21c) = *(undefined8 *)((longlong)param_2 + 0x21c);
  *(undefined4 *)((longlong)param_1 + 0x224) = *(undefined4 *)((longlong)param_2 + 0x224);
  return param_1;
}


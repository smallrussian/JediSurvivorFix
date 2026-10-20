// 1438bf3f0  FUN_1438bf3f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bf3f0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined1 local_3c8 [944];
  
  *(undefined8 *)(param_1 + 0x670) = *param_2;
  *(undefined4 *)(param_1 + 0x678) = *(undefined4 *)(param_2 + 1);
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x680) = param_2[2];
  *(undefined8 *)(param_1 + 0x688) = uVar4;
  uVar4 = param_2[5];
  *(undefined8 *)(param_1 + 0x690) = param_2[4];
  *(undefined8 *)(param_1 + 0x698) = uVar4;
  uVar4 = param_2[7];
  *(undefined8 *)(param_1 + 0x6a0) = param_2[6];
  *(undefined8 *)(param_1 + 0x6a8) = uVar4;
  uVar4 = param_2[9];
  *(undefined8 *)(param_1 + 0x6b0) = param_2[8];
  *(undefined8 *)(param_1 + 0x6b8) = uVar4;
  uVar4 = param_2[0xb];
  *(undefined8 *)(param_1 + 0x6c0) = param_2[10];
  *(undefined8 *)(param_1 + 0x6c8) = uVar4;
  uVar4 = param_2[0xd];
  *(undefined8 *)(param_1 + 0x6d0) = param_2[0xc];
  *(undefined8 *)(param_1 + 0x6d8) = uVar4;
  uVar4 = param_2[0xf];
  *(undefined8 *)(param_1 + 0x6e0) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x6e8) = uVar4;
  uVar4 = param_2[0x11];
  *(undefined8 *)(param_1 + 0x6f0) = param_2[0x10];
  *(undefined8 *)(param_1 + 0x6f8) = uVar4;
  uVar4 = param_2[0x13];
  *(undefined8 *)(param_1 + 0x700) = param_2[0x12];
  *(undefined8 *)(param_1 + 0x708) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xa4);
  uVar2 = *(undefined4 *)(param_2 + 0x15);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x710) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x714) = uVar1;
  *(undefined4 *)(param_1 + 0x718) = uVar2;
  *(undefined4 *)(param_1 + 0x71c) = uVar3;
  *(undefined8 *)(param_1 + 0x720) = param_2[0x16];
  *(undefined4 *)(param_1 + 0x728) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)(param_1 + 0x72c) = *(undefined4 *)((longlong)param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0x730) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x734) = *(undefined4 *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x738) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)(param_1 + 0x73c) = *(undefined4 *)((longlong)param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x740) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x744) = *(undefined4 *)((longlong)param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0x748) = *(undefined4 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x750) = param_2[0x1c];
  *(undefined8 *)(param_1 + 0x758) = param_2[0x1d];
  *(undefined8 *)(param_1 + 0x760) = param_2[0x1e];
  *(undefined4 *)(param_1 + 0x768) = *(undefined4 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x770) = param_2[0x20];
  uVar4 = param_2[0x22];
  *(undefined8 *)(param_1 + 0x778) = param_2[0x21];
  *(undefined8 *)(param_1 + 0x780) = uVar4;
  uVar4 = param_2[0x24];
  *(undefined8 *)(param_1 + 0x788) = param_2[0x23];
  *(undefined8 *)(param_1 + 0x790) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 300);
  uVar2 = *(undefined4 *)(param_2 + 0x26);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x134);
  *(undefined4 *)(param_1 + 0x798) = *(undefined4 *)(param_2 + 0x25);
  *(undefined4 *)(param_1 + 0x79c) = uVar1;
  *(undefined4 *)(param_1 + 0x7a0) = uVar2;
  *(undefined4 *)(param_1 + 0x7a4) = uVar3;
  *(undefined4 *)(param_1 + 0x7a8) = *(undefined4 *)(param_2 + 0x27);
  *(undefined4 *)(param_1 + 0x7ac) = *(undefined4 *)((longlong)param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x7b0) = *(undefined4 *)(param_2 + 0x28);
  FUN_140da4ca0(param_1 + 0x7b8,param_2 + 0x29);
  puVar6 = (undefined8 *)(param_1 + 0x808);
  if (param_2 + 0x33 != puVar6) {
    if (*(char *)(param_1 + 0x858) != '\0') {
      *(undefined1 *)(param_1 + 0x858) = 0;
      *(undefined4 *)(param_1 + 0x850) = 0;
      if (*(longlong *)(param_1 + 0x848) != 0) {
        FUN_141c537c0();
      }
      FUN_140bce470(puVar6);
    }
    if (*(char *)(param_2 + 0x3d) != '\0') {
      *puVar6 = 0;
      *(undefined8 *)(param_1 + 0x810) = 0;
      *(undefined8 *)(param_1 + 0x828) = 0;
      *(undefined4 *)(param_1 + 0x830) = 0;
      *(undefined4 *)(param_1 + 0x834) = 0x80;
      *(undefined4 *)(param_1 + 0x838) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x83c) = 0;
      *(undefined8 *)(param_1 + 0x848) = 0;
      *(undefined4 *)(param_1 + 0x850) = 0;
      FUN_140da4ca0(puVar6,param_2 + 0x33);
      *(undefined1 *)(param_1 + 0x858) = 1;
    }
  }
  *(undefined4 *)(param_1 + 0x860) = *(undefined4 *)(param_2 + 0x3e);
  *(undefined4 *)(param_1 + 0x864) = *(undefined4 *)((longlong)param_2 + 500);
  *(undefined4 *)(param_1 + 0x868) = *(undefined4 *)(param_2 + 0x3f);
  *(undefined4 *)(param_1 + 0x86c) = *(undefined4 *)((longlong)param_2 + 0x1fc);
  *(undefined8 *)(param_1 + 0x870) = param_2[0x40];
  *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(param_2 + 0x41);
  *(undefined1 *)(param_1 + 0x87c) = *(undefined1 *)((longlong)param_2 + 0x20c);
  *(undefined1 *)(param_1 + 0x87d) = *(undefined1 *)((longlong)param_2 + 0x20d);
  *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(param_2 + 0x42);
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)((longlong)param_2 + 0x214);
  *(undefined1 *)(param_1 + 0x888) = *(undefined1 *)(param_2 + 0x43);
  *(undefined8 *)(param_1 + 0x88c) = *(undefined8 *)((longlong)param_2 + 0x21c);
  *(undefined4 *)(param_1 + 0x894) = *(undefined4 *)((longlong)param_2 + 0x224);
  puVar6 = (undefined8 *)FUN_1438a7600(local_3c8,(undefined8 *)(param_1 + 0x670));
  lVar9 = 7;
  puVar5 = (undefined8 *)(param_1 + 0x8a0);
  do {
    puVar8 = puVar5;
    puVar7 = puVar6;
    uVar4 = puVar7[1];
    *puVar8 = *puVar7;
    puVar8[1] = uVar4;
    uVar4 = puVar7[3];
    puVar8[2] = puVar7[2];
    puVar8[3] = uVar4;
    uVar4 = puVar7[5];
    puVar8[4] = puVar7[4];
    puVar8[5] = uVar4;
    uVar4 = puVar7[7];
    puVar8[6] = puVar7[6];
    puVar8[7] = uVar4;
    uVar4 = puVar7[9];
    puVar8[8] = puVar7[8];
    puVar8[9] = uVar4;
    uVar4 = puVar7[0xb];
    puVar8[10] = puVar7[10];
    puVar8[0xb] = uVar4;
    uVar4 = puVar7[0xd];
    puVar8[0xc] = puVar7[0xc];
    puVar8[0xd] = uVar4;
    uVar4 = puVar7[0xf];
    puVar8[0xe] = puVar7[0xe];
    puVar8[0xf] = uVar4;
    lVar9 = lVar9 + -1;
    puVar6 = puVar7 + 0x10;
    puVar5 = puVar8 + 0x10;
  } while (lVar9 != 0);
  uVar4 = puVar7[0x11];
  puVar8[0x10] = puVar7[0x10];
  puVar8[0x11] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar7 + 0x94);
  uVar2 = *(undefined4 *)(puVar7 + 0x13);
  uVar3 = *(undefined4 *)((longlong)puVar7 + 0x9c);
  *(undefined4 *)(puVar8 + 0x12) = *(undefined4 *)(puVar7 + 0x12);
  *(undefined4 *)((longlong)puVar8 + 0x94) = uVar1;
  *(undefined4 *)(puVar8 + 0x13) = uVar2;
  *(undefined4 *)((longlong)puVar8 + 0x9c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar7 + 0xa4);
  uVar2 = *(undefined4 *)(puVar7 + 0x15);
  uVar3 = *(undefined4 *)((longlong)puVar7 + 0xac);
  *(undefined4 *)(puVar8 + 0x14) = *(undefined4 *)(puVar7 + 0x14);
  *(undefined4 *)((longlong)puVar8 + 0xa4) = uVar1;
  *(undefined4 *)(puVar8 + 0x15) = uVar2;
  *(undefined4 *)((longlong)puVar8 + 0xac) = uVar3;
  FUN_1434f5c80(param_1 + 0xc50,param_1 + 0x9e0,0);
  *(undefined1 *)(param_1 + 0xd70) = 1;
  return;
}


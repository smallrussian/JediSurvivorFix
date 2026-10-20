// 1438c0e30  FUN_1438c0e30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438c0e30(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  FUN_1438c0ef0((undefined8 *)(param_1 + 0x2c0));
  FUN_1434f5c80(param_1 + 0x1360,param_1 + 0x400,0);
  lVar7 = 7;
  puVar5 = (undefined8 *)(param_1 + 0x2c0);
  puVar6 = (undefined8 *)(param_1 + 0xdf0);
  do {
    puVar9 = puVar6;
    puVar8 = puVar5;
    uVar1 = puVar8[1];
    uVar2 = puVar8[2];
    uVar3 = puVar8[3];
    *puVar9 = *puVar8;
    puVar9[1] = uVar1;
    uVar1 = puVar8[4];
    uVar4 = puVar8[5];
    puVar9[2] = uVar2;
    puVar9[3] = uVar3;
    uVar2 = puVar8[6];
    uVar3 = puVar8[7];
    puVar9[4] = uVar1;
    puVar9[5] = uVar4;
    uVar1 = puVar8[8];
    uVar4 = puVar8[9];
    puVar9[6] = uVar2;
    puVar9[7] = uVar3;
    uVar2 = puVar8[10];
    uVar3 = puVar8[0xb];
    puVar9[8] = uVar1;
    puVar9[9] = uVar4;
    uVar1 = puVar8[0xc];
    uVar4 = puVar8[0xd];
    puVar9[10] = uVar2;
    puVar9[0xb] = uVar3;
    uVar2 = puVar8[0xe];
    uVar3 = puVar8[0xf];
    puVar9[0xc] = uVar1;
    puVar9[0xd] = uVar4;
    puVar9[0xe] = uVar2;
    puVar9[0xf] = uVar3;
    lVar7 = lVar7 + -1;
    puVar5 = puVar8 + 0x10;
    puVar6 = puVar9 + 0x10;
  } while (lVar7 != 0);
  uVar1 = puVar8[0x11];
  uVar2 = puVar8[0x12];
  uVar3 = puVar8[0x13];
  puVar9[0x10] = puVar8[0x10];
  puVar9[0x11] = uVar1;
  uVar1 = puVar8[0x14];
  uVar4 = puVar8[0x15];
  puVar9[0x12] = uVar2;
  puVar9[0x13] = uVar3;
  puVar9[0x14] = uVar1;
  puVar9[0x15] = uVar4;
  return;
}


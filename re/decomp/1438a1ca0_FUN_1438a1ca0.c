// 1438a1ca0  FUN_1438a1ca0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FUN_1438a1ca0(longlong *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  *(int *)(param_1 + 2) = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar2 = (param_2 + 0x5c) / 0x5d;
  if (uVar2 != 0) {
    TArray<8_byte>__ResizeTo(param_1,uVar2,0);
    if (0 < (int)uVar2) {
      uVar6 = (ulonglong)uVar2;
      do {
        puVar3 = (undefined8 *)FUN_141aeba70(0x3ff0);
        puVar7 = (undefined8 *)0x0;
        if (puVar3 != (undefined8 *)0x0) {
          lVar5 = 0x5d;
          puVar4 = puVar3;
          do {
            *(uint *)(puVar4 + 0x15) = *(uint *)(puVar4 + 0x15) & 0xfe0c003c;
            *(uint *)(puVar4 + 0x15) = *(uint *)(puVar4 + 0x15) | 0x20c003c;
            puVar4[0xe] = 0;
            *(undefined4 *)((longlong)puVar4 + 0x7c) = 1;
            puVar4[0x10] = 0;
            puVar4[0x11] = 0;
            puVar4[0x12] = 0;
            *(undefined4 *)(puVar4 + 0x13) = 0xffffffff;
            *(undefined4 *)((longlong)puVar4 + 0x9c) = 0;
            *(undefined4 *)(puVar4 + 0x14) = 0xffff0000;
            *(undefined1 *)((longlong)puVar4 + 0xa4) = 0xff;
            *(undefined4 *)(puVar4 + 0xf) = 1;
            *(uint *)((longlong)puVar4 + 0x3c) = *(uint *)((longlong)puVar4 + 0x3c) & 0xf8000000;
            *(uint *)((longlong)puVar4 + 100) = *(uint *)((longlong)puVar4 + 100) & 0xfffff800;
            *(byte *)(puVar4 + 0xd) = *(byte *)(puVar4 + 0xd) & 0xfe;
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            puVar4[3] = 0;
            puVar4[4] = 0;
            puVar4[5] = 0;
            puVar4[6] = 0;
            *(undefined4 *)(puVar4 + 7) = 0;
            puVar4[9] = 1;
            *(undefined4 *)(puVar4 + 0xb) = 0xffffffff;
            *(undefined4 *)((longlong)puVar4 + 0x5c) = 0;
            *(undefined4 *)(puVar4 + 0xc) = 0x3f800000;
            puVar4 = puVar4 + 0x16;
            lVar5 = lVar5 + -1;
            puVar7 = puVar3;
          } while (lVar5 != 0);
        }
        iVar1 = (int)param_1[1];
        *(int *)(param_1 + 1) = iVar1 + 1;
        if (*(int *)((longlong)param_1 + 0xc) < iVar1 + 1) {
          FUN_140a5bb30(param_1,iVar1,1);
        }
        *(undefined8 **)(*param_1 + (longlong)iVar1 * 8) = puVar7;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return param_1;
}


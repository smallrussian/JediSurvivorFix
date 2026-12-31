// 141c047d0  FTaskGraphImplementation::FTaskGraphImplementation  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_141c047d0(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined2 *local_58;
  undefined8 local_50;
  undefined2 *local_48;
  undefined8 local_40;
  undefined2 *local_38;
  undefined8 local_30;
  
  puVar9 = param_1 + 1;
  puVar16 = (undefined8 *)0x0;
  *param_1 = &PTR_FTaskGraphImplementation__QueueTask_145319b20;
  *puVar9 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x87) = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined1 *)(param_1 + 0x93) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  *(undefined1 *)(param_1 + 0x96) = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  *(undefined1 *)(param_1 + 0xba) = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  *(undefined1 *)(param_1 + 0xc3) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  *(undefined1 *)(param_1 + 0xc6) = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  *(undefined1 *)(param_1 + 0xcf) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  *(undefined1 *)(param_1 + 0xd2) = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  *(undefined1 *)(param_1 + 0xd5) = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  *(undefined1 *)(param_1 + 0xdb) = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  *(undefined1 *)(param_1 + 0xde) = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  *(undefined1 *)(param_1 + 0xe1) = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  *(undefined1 *)(param_1 + 0xe7) = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  *(undefined1 *)(param_1 + 0xea) = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  *(undefined1 *)(param_1 + 0xed) = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  puVar10 = param_1 + 0x106;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  lVar11 = 3;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  *(undefined1 *)(param_1 + 0xf3) = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  *(undefined1 *)(param_1 + 0xf6) = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  *(undefined1 *)(param_1 + 0xf9) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  do {
    FUN_140a4ac90(puVar10,0xd0,5,FUN_141c046b0);
    puVar10[0x82] = 0;
    puVar10 = puVar10 + 0x8b;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(bool *)(param_1 + 0x102) = DAT_1464b4ca8 != 0;
  *(bool *)((longlong)param_1 + 0x811) = DAT_1464b4ca4 != 0;
  iVar2 = FUN_141d63540();
  cVar1 = FUN_141c36c90();
  if ((cVar1 == '\0') && ((cVar1 = FUN_141c5e940(), cVar1 == '\0' || (DAT_1464b4cb8 == '\0')))) {
    *(undefined4 *)((longlong)param_1 + 0x814) = 5;
    *(undefined2 *)(param_1 + 0x102) = 0;
    DAT_1464b4ca4 = 0;
    DAT_1464b4ca8 = 0;
    iVar2 = 1;
  }
  else {
    *(undefined4 *)((longlong)param_1 + 0x814) = 6;
    cVar1 = FUN_141c5e940();
    if (cVar1 != '\0') {
      iVar2 = DAT_1464b4cbc;
    }
  }
  iVar14 = (uint)*(byte *)((longlong)param_1 + 0x811) + *(byte *)(param_1 + 0x102) + 1;
  iVar15 = *(int *)((longlong)param_1 + 0x814) + 1;
  *(int *)((longlong)param_1 + 0x804) = iVar15;
  iVar7 = *(int *)((longlong)param_1 + 0x814) + 2;
  *(int *)(param_1 + 0x101) = iVar14;
  iVar3 = iVar14 * iVar2 + iVar15;
  iVar2 = 0x55;
  if (iVar3 < 0x56) {
    iVar2 = iVar3;
  }
  if (iVar7 <= iVar2) {
    iVar7 = iVar2;
  }
  if (iVar7 <= iVar3) {
    iVar3 = iVar7;
  }
  *(int *)(param_1 + 0x100) = iVar3;
  *(int *)((longlong)param_1 + 0x80c) = (iVar3 - iVar15) / iVar14;
  LOCK();
  *(int *)(param_1 + 0x103) = *(int *)(param_1 + 0x103) + 1;
  UNLOCK();
  uVar4 = TlsAlloc(iVar2,(longlong)(iVar3 - iVar15) % (longlong)iVar14 & 0xffffffff);
  *(undefined4 *)((longlong)param_1 + 0x81c) = uVar4;
  iVar2 = *(int *)(param_1 + 0x100);
  puVar10 = puVar16;
  if (0 < iVar2) {
    do {
      iVar7 = (int)puVar10;
      puVar10 = puVar16;
      if (iVar7 < *(int *)((longlong)param_1 + 0x804)) {
        puVar5 = (undefined8 *)FUN_141aeba70(0x11c8);
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = &PTR_FUN_145319988;
          puVar5[1] = &PTR_LAB_145319a00;
          *(undefined4 *)(puVar5 + 2) = 0xff;
          *(undefined4 *)((longlong)puVar5 + 0x14) = 0xffffffff;
          puVar5[4] = 0;
          *(undefined4 *)((longlong)puVar5 + 0x2c) = 0;
          *(undefined4 *)(puVar5 + 3) = 0;
          puVar5[6] = 0;
          *(undefined4 *)(puVar5 + 5) = 0;
          TArray<8_byte>__ResizeTo(puVar5 + 4,0x80,0);
          *puVar5 = &PTR_FUN_145319a10;
          puVar5[1] = &PTR_LAB_145319a88;
          puVar12 = puVar5 + 7;
          lVar11 = 2;
          do {
            FUN_141c04700(puVar12);
            FUN_141c04700(puVar12 + 0x8b);
            puVar12[0x116] = 0;
            *(undefined2 *)(puVar12 + 0x117) = 0;
            uVar6 = FUN_141c2aa90(0);
            puVar12[0x118] = uVar6;
            puVar12 = puVar12 + 0x119;
            lVar11 = lVar11 + -1;
            puVar10 = puVar5;
          } while (lVar11 != 0);
        }
      }
      else {
        puVar5 = (undefined8 *)FUN_141aeba70(0x78);
        if (puVar5 != (undefined8 *)0x0) {
          iVar2 = *(int *)((longlong)param_1 + 0x804);
          iVar3 = *(int *)((longlong)param_1 + 0x80c);
          *puVar5 = &PTR_FUN_145319988;
          puVar5[1] = &PTR_LAB_145319a00;
          *(undefined4 *)(puVar5 + 2) = 0xff;
          *(undefined4 *)((longlong)puVar5 + 0x14) = 0xffffffff;
          *(undefined4 *)(puVar5 + 3) = 0;
          puVar5[4] = 0;
          *(undefined4 *)((longlong)puVar5 + 0x2c) = 0;
          puVar5[6] = 0;
          *(undefined4 *)(puVar5 + 5) = 0;
          TArray<8_byte>__ResizeTo(puVar5 + 4,0x80,0);
          *puVar5 = &PTR_FUN_145319a98;
          puVar5[1] = &PTR_LAB_145319b10;
          uVar6 = FUN_141c2aa90(0);
          puVar5[7] = uVar6;
          *(undefined4 *)(puVar5 + 8) = 0;
          *(undefined2 *)((longlong)puVar5 + 0x44) = 0;
          InitializeCriticalSection(puVar5 + 9);
          SetCriticalSectionSpinCount(puVar5 + 9,4000);
          *(int *)(puVar5 + 0xe) = (iVar7 - iVar2) / iVar3;
          puVar10 = puVar5;
        }
      }
      *puVar9 = puVar10;
      puVar9 = puVar9 + 3;
      *(undefined4 *)((longlong)puVar10 + 0x14) = *(undefined4 *)((longlong)param_1 + 0x81c);
      *(int *)(puVar10 + 2) = iVar7;
      puVar10[6] = param_1 + (longlong)iVar7 * 3 + 1;
      iVar2 = *(int *)(param_1 + 0x100);
      puVar10 = (undefined8 *)(ulonglong)(iVar7 + 1U);
    } while ((int)(iVar7 + 1U) < iVar2);
  }
  iVar7 = *(int *)((longlong)param_1 + 0x814) + 1;
  DAT_14686fdf0 = param_1;
  if (iVar7 < iVar2) {
    puVar9 = param_1 + (longlong)iVar7 * 3 + 1;
    do {
      uVar6 = DAT_146910c00;
      iVar2 = (iVar7 - *(int *)((longlong)param_1 + 0x804)) / *(int *)((longlong)param_1 + 0x80c);
      iVar3 = (iVar7 - *(int *)((longlong)param_1 + 0x814)) + -1;
      if (iVar2 == 1) {
        FUN_141c13a40(&local_58,L"TaskGraphThreadHP %d",iVar3);
        puVar13 = local_58;
        uVar17 = 5;
        iVar2 = (int)local_50;
        local_58 = (undefined2 *)0x0;
        local_50 = 0;
      }
      else if (iVar2 == 2) {
        FUN_141c13a40(&local_48,L"TaskGraphThreadBP %d",iVar3);
        puVar13 = local_48;
        uVar17 = 4;
        iVar2 = (int)local_40;
        local_48 = (undefined2 *)0x0;
        local_40 = 0;
      }
      else {
        FUN_141c13a40(&local_38,L"TaskGraphThreadNP %d",iVar3);
        puVar13 = local_38;
        uVar17 = 2;
        iVar2 = (int)local_30;
        local_38 = (undefined2 *)0x0;
        local_30 = 0;
      }
      cVar1 = FUN_141c5e940();
      if ((cVar1 == '\0') || (DAT_1464b4cb8 == '\0')) {
        puVar8 = &DAT_144d28840;
        if (iVar2 != 0) {
          puVar8 = puVar13;
        }
        uVar6 = FRunnableThread__Create(*puVar9,puVar8,0x60000,uVar17,uVar6,0);
      }
      else {
        puVar8 = &DAT_144d28840;
        if (iVar2 != 0) {
          puVar8 = puVar13;
        }
        uVar6 = FUN_141c4eeb0(*puVar9,puVar8,0x60000,uVar17,uVar6,0);
      }
      puVar9[1] = uVar6;
      *(undefined1 *)(puVar9 + 2) = 1;
      if (puVar13 != (undefined2 *)0x0) {
        FUN_141c537c0(puVar13);
      }
      iVar7 = iVar7 + 1;
      puVar9 = puVar9 + 3;
    } while (iVar7 < *(int *)(param_1 + 0x100));
  }
  return param_1;
}


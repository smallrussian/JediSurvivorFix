// 1438b2ef0  FUN_1438b2ef0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1438b2ef0(longlong *param_1)

{
  undefined2 **ppuVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  longlong unaff_GS_OFFSET;
  undefined2 *local_68;
  undefined8 local_60;
  longlong local_58 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 local_38 [16];
  
  iVar12 = 0;
  uVar4 = (**(code **)(*param_1 + 0x160))();
  cVar3 = FUN_143a37e60(uVar4);
  if (cVar3 == '\0') {
    puVar5 = &local_48;
    local_48 = _DAT_1468b3298;
    uStack_44 = uRam00000001468b329c;
    uStack_40 = uRam00000001468b32a0;
    uStack_3c = uRam00000001468b32a4;
  }
  else {
    puVar5 = (undefined4 *)FUN_141d04390(local_38);
  }
  FUN_141d0a4c0(puVar5,&local_68,0);
  ppuVar1 = (undefined2 **)(param_1 + 9);
  if (ppuVar1 == &local_68) {
    if (local_68 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
  }
  else {
    if (*ppuVar1 != (undefined2 *)0x0) {
      FUN_141c537c0();
    }
    *ppuVar1 = local_68;
    *(int *)(param_1 + 10) = (int)local_60;
    *(int *)((longlong)param_1 + 0x54) = local_60._4_4_;
  }
  psVar6 = (short *)FUN_141d65fa0(1);
  if ((short *)param_1[0xb] != psVar6) {
    iVar13 = iVar12;
    if ((psVar6 != (short *)0x0) && (*psVar6 != 0)) {
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (psVar6[lVar10] != 0);
      iVar13 = (int)lVar10 + 1;
    }
    iVar7 = *(int *)((longlong)param_1 + 100);
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar8 = iVar12;
    if (iVar7 != iVar13) {
      FUN_140a4add0(param_1 + 0xb,iVar13,0);
      iVar8 = (int)param_1[0xc];
      iVar7 = *(int *)((longlong)param_1 + 100);
    }
    *(int *)(param_1 + 0xc) = iVar8 + iVar13;
    if (iVar7 < iVar8 + iVar13) {
      FUN_140a4ad40(param_1 + 0xb,iVar8,iVar13 == 1);
    }
    if (iVar13 != 0) {
      memcpy(param_1[0xb],psVar6,(longlong)iVar13 * 2);
    }
  }
  if ((undefined8 *)param_1[0xd] != &DAT_144d288b8) {
    iVar13 = *(int *)((longlong)param_1 + 0x74);
    *(undefined4 *)(param_1 + 0xe) = 0;
    iVar7 = iVar12;
    if (iVar13 != 5) {
      FUN_140a4add0(param_1 + 0xd,5);
      iVar7 = (int)param_1[0xe];
      iVar13 = *(int *)((longlong)param_1 + 0x74);
    }
    *(int *)(param_1 + 0xe) = iVar7 + 5;
    if (iVar13 < iVar7 + 5) {
      FUN_140a4ad40(param_1 + 0xd,iVar7,0);
    }
    puVar2 = (undefined8 *)param_1[0xd];
    *puVar2 = 0x65006e006f004e;
    *(undefined2 *)(puVar2 + 1) = 0;
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a64590) && (FUN_144ba5290(&DAT_146a64590), DAT_146a64590 == -1)) {
    FUN_140a4add0(&DAT_146a64580,10);
    iVar13 = DAT_146a64588;
    DAT_146a64588 = DAT_146a64588 + 10;
    if (DAT_146a6458c < DAT_146a64588) {
      FUN_140a4ad40(&DAT_146a64580,iVar13,0);
    }
    FUN_141c2e2c0(DAT_146a64580,L"StartPlay",0x14);
    FUN_144ba50f0(&LAB_144c6b070);
    FUN_144ba5230(&DAT_146a64590);
  }
  puVar15 = &DAT_144d28840;
  if (cVar3 == '\0') {
    local_68 = (undefined2 *)0x0;
    local_60 = 0;
    FUN_140a4add0(&local_68,8);
    uVar9 = local_60 & 0xffffffff;
    iVar13 = (int)local_60 + 8;
    local_60 = CONCAT44(local_60._4_4_,iVar13);
    if (local_60._4_4_ < iVar13) {
      FUN_140a4ad40(&local_68,uVar9,0);
      iVar13 = (int)local_60;
    }
    puVar11 = local_68;
    FUN_140a4abe0(local_68,8,"Windows",8,0x3f);
    iVar12 = 1;
    puVar14 = &DAT_144d28840;
    if (iVar13 != 0) {
      puVar14 = puVar11;
    }
  }
  else {
    puVar11 = local_68;
    puVar14 = (undefined2 *)&DAT_14585d068;
  }
  if ((int)param_1[0xc] != 0) {
    puVar15 = (undefined2 *)param_1[0xb];
  }
  FUN_141c13a40(local_58,L"_User=%s;_Platform=%s;",puVar15,puVar14);
  if ((iVar12 != 0) && (puVar11 != (undefined2 *)0x0)) {
    FUN_141c537c0(puVar11);
  }
  FUN_1438b4610(param_1,&DAT_146a64580,local_58);
  if (local_58[0] != 0) {
    FUN_141c537c0();
  }
  return;
}


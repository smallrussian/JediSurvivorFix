// 141d63540  FWindowsPlatformMisc::NumberOfWorkerThreadsToSpawn  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int FUN_141d63540(void)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  ulonglong uVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  undefined2 *puVar18;
  int iVar19;
  int iVar20;
  int local_res8 [2];
  int local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  undefined4 in_stack_ffffffffffffff88;
  undefined2 uVar22;
  undefined4 uVar21;
  longlong local_68;
  uint local_60;
  int local_5c;
  undefined2 *local_58;
  undefined8 local_50;
  
  uVar22 = (undefined2)((uint)in_stack_ffffffffffffff88 >> 0x10);
  puVar11 = (undefined2 *)0x0;
  local_res8[0] = 0;
  iVar7 = FUN_141d63140();
  iVar8 = FUN_141d63350();
  local_res8[0] = 0;
  local_res10[0] = 0;
  local_res20 = 0;
  cVar6 = FUN_141d58c00(local_res8,local_res10,&local_res20);
  iVar17 = DAT_1464c3b68;
  if ((cVar6 != '\0') && (iVar8 = local_res10[0], iVar7 = local_res8[0], DAT_146910d1c == '\0')) {
    DAT_146910d1c = '\x01';
  }
  local_68 = 0;
  iVar20 = iVar8 + -2;
  if (iVar8 <= iVar7) {
    iVar20 = iVar7 + -1;
  }
  local_60 = 0;
  local_5c = 0;
  local_res8[0] = iVar20;
  if (DAT_146910b7e != '\0') {
    lVar16 = -1;
    do {
      lVar15 = lVar16 + 1;
      pcVar1 = &DAT_146910b7f + lVar16;
      lVar16 = lVar15;
    } while (*pcVar1 != '\0');
    iVar8 = (int)lVar15 + 1;
    puVar10 = puVar11;
    if (0 < iVar8) {
      FUN_140a4add0(&local_68,iVar8,0);
      puVar10 = (undefined2 *)(ulonglong)local_60;
    }
    local_60 = (int)puVar10 + iVar8;
    if (local_5c < (int)local_60) {
      FUN_140a4ad40(&local_68,puVar10,iVar8 == 1);
    }
    uVar21 = CONCAT22(uVar22,0x3f);
    FUN_140a4abe0(local_68,iVar8,&DAT_146910b7e,iVar8,uVar21);
    uVar22 = (undefined2)((uint)uVar21 >> 0x10);
  }
  local_58 = (undefined2 *)0x0;
  local_50 = 0;
  if (DAT_146910b71 == '\0') {
LAB_141d636e5:
    puVar10 = &DAT_144d28840;
  }
  else {
    lVar16 = -1;
    do {
      lVar15 = lVar16 + 1;
      pcVar1 = &DAT_146910b72 + lVar16;
      lVar16 = lVar15;
    } while (*pcVar1 != '\0');
    iVar7 = (int)lVar15 + 1;
    iVar8 = 0;
    if (0 < iVar7) {
      FUN_140a4add0(&local_58,iVar7,0);
      puVar11 = (undefined2 *)(local_50 & 0xffffffff);
      iVar8 = local_50._4_4_;
    }
    iVar19 = (int)puVar11 + iVar7;
    local_50 = CONCAT44(local_50._4_4_,iVar19);
    if (iVar8 < iVar19) {
      FUN_140a4ad40(&local_58,puVar11,iVar7 == 1);
      iVar19 = (int)local_50;
    }
    puVar10 = local_58;
    uVar21 = CONCAT22(uVar22,0x3f);
    FUN_140a4abe0(local_58,iVar7,&DAT_146910b71,iVar7,uVar21);
    uVar22 = (undefined2)((uint)uVar21 >> 0x10);
    puVar11 = puVar10;
    if (iVar19 == 0) goto LAB_141d636e5;
  }
  iVar8 = FUN_141c36a10(puVar10,"AuthenticAMD");
  if (iVar8 != 0) goto LAB_141d638ef;
  local_58 = (undefined2 *)0x0;
  local_50 = 0;
  FUN_140a4add0(&local_58,8,0);
  uVar12 = local_50 & 0xffffffff;
  iVar8 = (int)local_50 + 8;
  local_50 = CONCAT44(local_50._4_4_,iVar8);
  if (local_50._4_4_ < iVar8) {
    FUN_140a4ad40(&local_58,uVar12,0);
    iVar8 = (int)local_50;
  }
  puVar10 = local_58;
  FUN_140a4abe0(local_58,8,"7950X3D",8,CONCAT22(uVar22,0x3f));
  uVar22 = 0xffff;
  puVar13 = &DAT_144d28840;
  if (iVar8 != 0) {
    puVar13 = puVar10;
  }
  bVar3 = false;
  iVar8 = FUN_141c08c20(&local_68,puVar13,1,0,0xffffffff);
  puVar13 = local_58;
  if (iVar8 == -1) {
    local_58 = (undefined2 *)0x0;
    local_50 = 0;
    FUN_140a4add0(&local_58,9,0);
    uVar12 = local_50 & 0xffffffff;
    iVar8 = (int)local_50 + 9;
    local_50 = CONCAT44(local_50._4_4_,iVar8);
    if (local_50._4_4_ < iVar8) {
      FUN_140a4ad40(&local_58,uVar12,0);
      iVar8 = (int)local_50;
    }
    puVar13 = local_58;
    FUN_140a4abe0(local_58,9,"7945HX3D",9,CONCAT22(uVar22,0x3f));
    uVar22 = 0xffff;
    bVar3 = true;
    puVar14 = &DAT_144d28840;
    if (iVar8 != 0) {
      puVar14 = puVar13;
    }
    iVar8 = FUN_141c08c20(&local_68,puVar14,1,0,0xffffffff);
    if (iVar8 != -1) goto LAB_141d638a2;
    local_58 = (undefined2 *)0x0;
    local_50 = 0;
    FUN_140a4add0(&local_58,8,0);
    uVar12 = local_50 & 0xffffffff;
    iVar8 = (int)local_50 + 8;
    local_50 = CONCAT44(local_50._4_4_,iVar8);
    if (local_50._4_4_ < iVar8) {
      FUN_140a4ad40(&local_58,uVar12,0);
      iVar8 = (int)local_50;
    }
    puVar14 = local_58;
    FUN_140a4abe0(local_58,8,"7900X3D",8,CONCAT22(uVar22,0x3f));
    bVar3 = true;
    bVar2 = true;
    puVar18 = &DAT_144d28840;
    if (iVar8 != 0) {
      puVar18 = puVar14;
    }
    iVar8 = FUN_141c08c20(&local_68,puVar18,1,0,0xffffffff);
    if (iVar8 != -1) goto LAB_141d638a6;
    bVar3 = true;
    bVar5 = false;
LAB_141d638ae:
    bVar4 = bVar5;
    if (puVar14 != (undefined2 *)0x0) {
      FUN_141c537c0(puVar14);
    }
  }
  else {
LAB_141d638a2:
    bVar2 = false;
    puVar14 = local_58;
LAB_141d638a6:
    bVar4 = true;
    bVar5 = true;
    if (bVar2) goto LAB_141d638ae;
  }
  if ((bVar3) && (puVar13 != (undefined2 *)0x0)) {
    FUN_141c537c0(puVar13);
  }
  if (puVar10 != (undefined2 *)0x0) {
    FUN_141c537c0(puVar10);
  }
  iVar20 = local_res8[0];
  if (bVar4) {
    iVar17 = 8;
  }
LAB_141d638ef:
  local_res18[0] = 0;
  uVar9 = FUN_141cdcf10();
  FUN_141d37ed0(uVar9,L"ThreadLimit=",local_res18);
  if (0 < local_res18[0]) {
    iVar17 = local_res18[0];
  }
  if (iVar20 <= iVar17) {
    iVar17 = iVar20;
  }
  iVar8 = 2;
  if (1 < iVar17) {
    iVar8 = iVar17;
  }
  if (puVar11 != (undefined2 *)0x0) {
    FUN_141c537c0(puVar11);
  }
  if (local_68 != 0) {
    FUN_141c537c0();
  }
  return iVar8;
}


// 141d55b60  FName::ToString  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong * FName__ToString(uint *param_1,longlong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  undefined *puVar7;
  uint uVar8;
  longlong local_18;
  int local_10;
  uint local_c;
  
  uVar8 = param_1[1];
  uVar4 = *param_1 >> 0x10;
  uVar2 = *param_1 & 0xffff;
  if (uVar8 == 0) {
    if (DAT_1468fd740 == '\0') {
      puVar7 = (undefined *)FUN_141d48190(&DAT_1468fd780);
      DAT_1468fd740 = '\x01';
    }
    else {
      puVar7 = &DAT_1468fd780;
    }
    FUN_141d4ef90((ulonglong)(uVar2 * 2) + *(longlong *)(puVar7 + (ulonglong)uVar4 * 8 + 0x10),
                  param_2);
    return param_2;
  }
  local_18 = 0;
  local_c = 0;
  if (DAT_1468fd740 == '\0') {
    puVar7 = (undefined *)FUN_141d48190(&DAT_1468fd780);
    uVar8 = param_1[1];
    DAT_1468fd740 = '\x01';
  }
  else {
    puVar7 = &DAT_1468fd780;
  }
  puVar6 = (ushort *)((ulonglong)(uVar2 * 2) + *(longlong *)(puVar7 + (ulonglong)uVar4 * 8 + 0x10));
  uVar2 = (uint)(*puVar6 >> 6);
  local_10 = 0;
  if (uVar8 == 0) {
    if (local_c != uVar2) {
      FUN_140a4add0(&local_18,uVar2,0);
    }
    FUN_141d4ca90(puVar6,&local_18);
  }
  else {
    if (local_c != uVar2 + 6) {
      FUN_140a4add0(&local_18,uVar2 + 6,0);
    }
    FUN_141d4ca90(puVar6,&local_18);
    iVar1 = local_10;
    iVar5 = local_10 + -1;
    if (local_10 < 1) {
      iVar5 = 0;
    }
    iVar3 = (local_10 < 1) + 1;
    local_10 = iVar3 + local_10;
    if ((int)local_c < local_10) {
      FUN_140a4ad40(&local_18,iVar1,iVar3 == 1);
    }
    *(undefined2 *)(local_18 + (longlong)iVar5 * 2) = 0x5f;
    *(undefined2 *)(local_18 + 2 + (longlong)iVar5 * 2) = 0;
    FUN_141c06180(&local_18,param_1[1] - 1);
  }
  *param_2 = local_18;
  *(int *)(param_2 + 1) = local_10;
  *(uint *)((longlong)param_2 + 0xc) = local_c;
  return param_2;
}


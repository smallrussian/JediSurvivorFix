// 143890610  FUN_143890610  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143890610(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 local_res8 [8];
  
  lVar1 = param_1 + 0x338;
  iVar4 = *(int *)(param_1 + 0x340) - *(int *)(param_1 + 0x36c);
  uVar5 = (int)param_2[1] + iVar4;
  if (iVar4 < (int)uVar5) {
    FUN_140af2e60(lVar1,uVar5);
    if (uVar5 < 4) {
      iVar4 = 1;
    }
    else {
      uVar3 = (ulonglong)((uVar5 >> 1) + 8) * 2 | 1;
      lVar2 = 0x3f;
      if (uVar3 != 0) {
        for (; uVar3 >> lVar2 == 0; lVar2 = lVar2 + -1) {
        }
      }
      uVar3 = (ulonglong)((uVar5 >> 1) + 7) * 2 | 1;
      lVar6 = 0x3f;
      if (uVar3 != 0) {
        for (; uVar3 >> lVar6 == 0; lVar6 = lVar6 + -1) {
        }
      }
      iVar4 = 1 << (~(byte)((-0x20 - (int)lVar2) * 0x4000000 >> 0x1f) & (byte)lVar6 & 0x1f);
    }
    if ((*(int *)(param_1 + 0x380) == 0) || (*(int *)(param_1 + 0x380) < iVar4)) {
      *(int *)(param_1 + 0x380) = iVar4;
      FUN_140af0160(lVar1);
    }
  }
  lVar6 = *param_2;
  lVar2 = lVar6 + (longlong)(int)param_2[1] * 8;
  for (; lVar6 != lVar2; lVar6 = lVar6 + 8) {
    FUN_141154090(lVar1,local_res8,lVar6,0);
  }
  return;
}


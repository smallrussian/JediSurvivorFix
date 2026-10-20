// 143410840  FUN_143410840  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143410840(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong unaff_GS_OFFSET;
  
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) goto LAB_1434108d0;
  param_1[0x25] = 0;
  if (param_1[0x2a] != 0) {
    if (param_1[0x23] != 0) {
      lVar2 = FUN_143a33f30(param_1[0x2a],param_1[0x23]);
      param_1[0x25] = lVar2;
      if ((lVar2 != 0) || ((param_1[0x23] != 0 && ((char)param_1[0x24] != '\0'))))
      goto LAB_1434108b8;
    }
    param_1[0x25] = *(longlong *)(param_1[0x2a] + 0x248);
  }
LAB_1434108b8:
  (**(code **)(*param_1 + 0x2e8))(param_1);
  FUN_140c9caa0(param_1 + 0xc,param_1);
LAB_1434108d0:
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_1467c877c) {
    FUN_144ba5290(&DAT_1467c877c);
    if (DAT_1467c877c == -1) {
      uVar3 = FUN_141cdcf10();
      DAT_1467c8778 = FUN_141d2a4b0(uVar3,L"nullrhi");
      FUN_144ba5230(&DAT_1467c877c);
    }
  }
  if ((((DAT_1468dd97b == '\0') || (DAT_1468dd97c != '\0')) && (DAT_1467c8778 == '\0')) &&
     ((*(byte *)(param_1 + 0x21) & 2) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x2f8))(param_1);
    if ((cVar1 != '\0') && (param_1[0x25] != 0)) {
      (**(code **)(*param_1 + 0x300))(param_1,param_2);
    }
  }
  FUN_14340ef00(param_1,1);
  return;
}


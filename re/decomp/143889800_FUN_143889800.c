// 143889800  FUN_143889800  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int FUN_143889800(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar9;
  
  iVar1 = (int)param_1[1];
  if (iVar1 == 0) {
    return 0;
  }
  lVar2 = *(longlong *)*param_1;
  uVar9 = 0;
  uVar10 = uVar9;
  uVar12 = uVar9;
  if (lVar2 == 0) {
    bVar6 = 0;
  }
  else if ((((*(int *)(lVar2 + 0x290) == 1) && (iVar5 = FUN_143878b90(lVar2), iVar5 == 1)) &&
           (cVar4 = FUN_14387c330(lVar2), cVar4 == '\0')) &&
          ((*(char *)(param_2 + 1) != '\0' || (cVar4 = FUN_14387c340(lVar2), cVar4 == '\0')))) {
    (**(code **)(*(longlong *)*param_2 + 0x3c8))((longlong *)*param_2,lVar2);
    bVar6 = 0;
  }
  else {
    bVar6 = 1;
  }
  do {
    uVar7 = (uint)uVar9;
    uVar8 = uVar7;
    do {
      uVar10 = uVar10 + 1;
      uVar8 = uVar8 + 1;
      uVar9 = (ulonglong)uVar8;
      if ((longlong)iVar1 <= (longlong)uVar10) break;
      lVar2 = *(longlong *)(*param_1 + uVar10 * 8);
      if (lVar2 == 0) {
        bVar3 = 0;
      }
      else if (((*(int *)(lVar2 + 0x290) == 1) && (iVar5 = FUN_143878b90(lVar2), iVar5 == 1)) &&
              ((cVar4 = FUN_14387c330(lVar2), cVar4 == '\0' &&
               ((*(char *)(param_2 + 1) != '\0' || (cVar4 = FUN_14387c340(lVar2), cVar4 == '\0')))))
              ) {
        (**(code **)(*(longlong *)*param_2 + 0x3c8))((longlong *)*param_2,lVar2);
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
    } while (bVar6 == bVar3);
    if (bVar6 != 0) {
      uVar11 = (uint)uVar12;
      if (uVar11 != uVar7) {
        memmove(*param_1 + (longlong)(int)uVar11 * 8,*param_1 + (longlong)(int)uVar7 * 8,
                (longlong)(int)(uVar8 - uVar7) << 3);
      }
      uVar12 = (ulonglong)(uVar11 + (uVar8 - uVar7));
    }
    bVar6 = bVar6 ^ 1;
    if ((longlong)iVar1 <= (longlong)uVar10) {
      *(int *)(param_1 + 1) = (int)uVar12;
      return iVar1 - (int)uVar12;
    }
  } while( true );
}


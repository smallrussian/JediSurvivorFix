// 143899a20  FUN_143899a20  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_143899a20(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  int iStackX_14;
  
  if (param_2 == 0) {
LAB_143899bce:
    uVar10 = 0;
  }
  else {
    lVar6 = FUN_143a32c10(param_2);
    lVar9 = 0;
    if (lVar6 == 0) {
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffdffff;
      lVar6 = FUN_143a32fc0(param_2,0);
      if (lVar6 == 0) goto LAB_143899bce;
      uVar1 = param_1[0x18];
      if (DAT_14650b398 != DAT_14650b3c4) {
        iVar4 = FUN_141d4f650(uVar1 & 0xffffffff);
        iStackX_14 = (int)(uVar1 >> 0x20);
        puVar7 = &DAT_14650b3c8;
        if (DAT_14650b3d0 != (undefined *)0x0) {
          puVar7 = DAT_14650b3d0;
        }
        iVar4 = *(int *)(puVar7 + ((longlong)DAT_14650b3d8 - 1U & (longlong)(iVar4 + iStackX_14)) *
                                  4);
        while (iVar4 != -1) {
          lVar8 = (longlong)iVar4 * 0x18;
          if (*(ulonglong *)(lVar8 + DAT_14650b390) == uVar1) {
            lVar11 = lVar8 + DAT_14650b390 + 8;
            if (lVar8 + DAT_14650b390 == 0) {
              lVar11 = lVar9;
            }
            if (lVar11 != 0) {
              FUN_141f51800();
            }
            break;
          }
          iVar4 = *(int *)(lVar8 + 0x10 + DAT_14650b390);
        }
      }
      FUN_14364dbc0(&DAT_14650b390,uVar1);
      FUN_1438b4500(lVar6,1);
      lVar8 = FUN_141f52d60(lVar6);
      uVar2 = *(ulonglong *)(lVar8 + 0x18);
      param_1[0x18] = uVar2;
      if (uVar2 == uVar1) {
LAB_143899b61:
        FUN_141f52d60(lVar6);
        goto LAB_143899b69;
      }
      FUN_140ab8f10(&DAT_14650e0a0,uVar1);
      cVar3 = FUN_1438925f0(param_1);
      if (cVar3 == '\0') goto LAB_143899b61;
    }
    else {
LAB_143899b69:
      iVar4 = *(int *)(lVar6 + 0xc);
      if (iVar4 < DAT_146915e84) {
        uVar12 = iVar4 >> 0x1f & 0xffff;
        uVar5 = iVar4 + uVar12;
        lVar9 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar5 >> 0x10) * 8) +
                (longlong)(int)((uVar5 & 0xffff) - uVar12) * 0x18;
      }
      if ((*(uint *)(lVar9 + 8) >> 0x1d & 1) != 0) goto LAB_143899bce;
      lVar9 = FUN_140b9fab0(lVar6);
      if (lVar9 == 0) {
        FUN_140b97030(lVar6,*param_1);
      }
      FUN_1438998c0(param_1,*(undefined8 *)(lVar6 + 0x30));
    }
    uVar10 = 1;
  }
  return uVar10;
}


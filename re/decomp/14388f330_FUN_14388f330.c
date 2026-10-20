// 14388f330  FUN_14388f330  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_14388f330(longlong *param_1,int *param_2,uint param_3,longlong *param_4,int param_5,
                   undefined1 *param_6)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  
  bVar13 = false;
  iVar10 = 1;
  if (((int)param_1[1] - *(int *)((longlong)param_1 + 0x34) != 1) &&
     ((int)param_1[1] != *(int *)((longlong)param_1 + 0x34))) {
    plVar6 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar6 = (longlong *)param_1[8];
    }
    iVar9 = *(int *)((longlong)plVar6 +
                    ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4);
    if (iVar9 != -1) {
      lVar11 = *param_1;
      do {
        if (*(longlong *)(lVar11 + (longlong)iVar9 * 0x30) == *param_4) {
          bVar13 = iVar9 != -1;
          if (bVar13) {
            lVar11 = (longlong)iVar9 * 0x30 + lVar11;
            FUN_140bce270(lVar11 + 0x18);
            FUN_140bce270(lVar11 + 8);
            memmove(lVar11,param_4,0x28);
            bVar3 = (byte)param_5 & 0x1f;
            if (*(int *)((longlong)param_1 + 0x34) != 0) {
              *(int *)(*param_1 + (longlong)(int)param_1[6] * 0x30) = param_5;
            }
            uVar8 = 0xffffffff;
            puVar5 = (undefined4 *)((longlong)param_5 * 0x30 + *param_1);
            *puVar5 = 0xffffffff;
            if (0 < *(int *)((longlong)param_1 + 0x34)) {
              uVar8 = (undefined4)param_1[6];
            }
            puVar5[1] = uVar8;
            *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + 1;
            *(int *)(param_1 + 6) = param_5;
            plVar6 = param_1 + 2;
            if ((longlong *)param_1[4] != (longlong *)0x0) {
              plVar6 = (longlong *)param_1[4];
            }
            puVar1 = (uint *)((longlong)plVar6 +
                             (longlong)((int)(param_5 + (param_5 >> 0x1f & 0x1fU)) >> 5) * 4);
            *puVar1 = *puVar1 & ~(1 << bVar3 | 1U >> 0x20 - bVar3);
            param_5 = iVar9;
          }
          if (bVar13) goto LAB_14388f54b;
          break;
        }
        iVar9 = *(int *)(lVar11 + 0x28 + (longlong)iVar9 * 0x30);
      } while (iVar9 != -1);
    }
  }
  uVar12 = (int)param_1[1] - *(int *)((longlong)param_1 + 0x34);
  if (3 < uVar12) {
    uVar7 = (ulonglong)((uVar12 >> 1) + 7) * 2 | 1;
    uVar4 = (ulonglong)((uVar12 >> 1) + 8) * 2 | 1;
    lVar11 = 0x3f;
    if (uVar4 != 0) {
      for (; uVar4 >> lVar11 == 0; lVar11 = lVar11 + -1) {
      }
    }
    lVar2 = 0x3f;
    if (uVar7 != 0) {
      for (; uVar7 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    iVar10 = 1 << (~(byte)((-0x20 - (int)lVar11) * 0x4000000 >> 0x1f) & (byte)lVar2 & 0x1f);
  }
  if (((int)uVar12 < 1) || (((int)param_1[9] != 0 && (iVar10 <= (int)param_1[9])))) {
    param_3 = (int)param_1[9] - 1U & param_3;
    *(uint *)((longlong)param_4 + 0x2c) = param_3;
    plVar6 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar6 = (longlong *)param_1[8];
    }
    *(undefined4 *)(param_4 + 5) =
         *(undefined4 *)
          ((longlong)plVar6 + ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4);
    plVar6 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar6 = (longlong *)param_1[8];
    }
    *(int *)((longlong)plVar6 + ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4) =
         param_5;
  }
  else {
    *(int *)(param_1 + 9) = iVar10;
    FUN_140d95e60(param_1);
  }
LAB_14388f54b:
  *param_2 = param_5;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = bVar13;
  }
  return param_2;
}


// 14388f0d0  FUN_14388f0d0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

int * FUN_14388f0d0(longlong *param_1,int *param_2,uint param_3,longlong param_4,int param_5,
                   undefined1 *param_6)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  bVar14 = false;
  iVar10 = 1;
  if (((int)param_1[1] - *(int *)((longlong)param_1 + 0x34) != 1) &&
     ((int)param_1[1] != *(int *)((longlong)param_1 + 0x34))) {
    plVar7 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar7 = (longlong *)param_1[8];
    }
    iVar9 = *(int *)((longlong)plVar7 +
                    ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4);
    if (iVar9 != -1) {
      lVar11 = *param_1;
      do {
        cVar4 = FUN_141f32a40((longlong)iVar9 * 0x80 + lVar11,param_4);
        if (cVar4 != '\0') {
          bVar14 = iVar9 != -1;
          if (bVar14) {
            lVar11 = (longlong)iVar9 * 0x80 + *param_1;
            *(undefined4 *)(lVar11 + 0x68) = 0;
            if (*(longlong *)(lVar11 + 0x60) != 0) {
              FUN_141c537c0();
            }
            FUN_140a62400(lVar11 + 0x20);
            if (*(longlong *)(lVar11 + 8) != 0) {
              FUN_141c537c0();
            }
            memmove(lVar11,param_4,0x78);
            bVar3 = (byte)param_5 & 0x1f;
            if (*(int *)((longlong)param_1 + 0x34) != 0) {
              *(int *)((longlong)(int)param_1[6] * 0x80 + *param_1) = param_5;
            }
            uVar5 = 0xffffffff;
            puVar13 = (undefined4 *)((longlong)param_5 * 0x80 + *param_1);
            *puVar13 = 0xffffffff;
            if (0 < *(int *)((longlong)param_1 + 0x34)) {
              uVar5 = (undefined4)param_1[6];
            }
            puVar13[1] = uVar5;
            *(int *)((longlong)param_1 + 0x34) = *(int *)((longlong)param_1 + 0x34) + 1;
            *(int *)(param_1 + 6) = param_5;
            plVar7 = param_1 + 2;
            if ((longlong *)param_1[4] != (longlong *)0x0) {
              plVar7 = (longlong *)param_1[4];
            }
            puVar1 = (uint *)((longlong)plVar7 +
                             (longlong)((int)(param_5 + (param_5 >> 0x1f & 0x1fU)) >> 5) * 4);
            *puVar1 = *puVar1 & ~(1 << bVar3 | 1U >> 0x20 - bVar3);
            param_5 = iVar9;
          }
          if (bVar14) goto LAB_14388f2ee;
          break;
        }
        lVar11 = *param_1;
        iVar9 = *(int *)((longlong)iVar9 * 0x80 + 0x78 + lVar11);
      } while (iVar9 != -1);
    }
  }
  uVar12 = (int)param_1[1] - *(int *)((longlong)param_1 + 0x34);
  if (3 < uVar12) {
    uVar8 = (ulonglong)((uVar12 >> 1) + 7) * 2 | 1;
    uVar6 = (ulonglong)((uVar12 >> 1) + 8) * 2 | 1;
    lVar11 = 0x3f;
    if (uVar6 != 0) {
      for (; uVar6 >> lVar11 == 0; lVar11 = lVar11 + -1) {
      }
    }
    lVar2 = 0x3f;
    if (uVar8 != 0) {
      for (; uVar8 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    iVar10 = 1 << (~(byte)((-0x20 - (int)lVar11) * 0x4000000 >> 0x1f) & (byte)lVar2 & 0x1f);
  }
  if (((int)uVar12 < 1) || (((int)param_1[9] != 0 && (iVar10 <= (int)param_1[9])))) {
    param_3 = (int)param_1[9] - 1U & param_3;
    *(uint *)(param_4 + 0x7c) = param_3;
    plVar7 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar7 = (longlong *)param_1[8];
    }
    *(undefined4 *)(param_4 + 0x78) =
         *(undefined4 *)
          ((longlong)plVar7 + ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4);
    plVar7 = param_1 + 7;
    if ((longlong *)param_1[8] != (longlong *)0x0) {
      plVar7 = (longlong *)param_1[8];
    }
    *(int *)((longlong)plVar7 + ((longlong)(int)param_1[9] - 1U & (longlong)(int)param_3) * 4) =
         param_5;
  }
  else {
    *(int *)(param_1 + 9) = iVar10;
    FUN_143896e20(param_1);
  }
LAB_14388f2ee:
  *param_2 = param_5;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = bVar14;
  }
  return param_2;
}


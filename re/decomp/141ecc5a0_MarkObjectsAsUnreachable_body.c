// 141ecc5a0  MarkObjectsAsUnreachable ParallelFor body  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

ulonglong FUN_141ecc5a0(ulonglong *param_1,int param_2)

{
  int iVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  iVar11 = (int)param_1[4];
  uVar10 = iVar11 * param_2 + DAT_146915e60;
  iVar6 = *(int *)((longlong)param_1 + 0x24) + -1;
  if (iVar6 <= param_2) {
    iVar11 = (int)param_1[5] - iVar6 * iVar11;
  }
  iVar11 = (uVar10 - 1) + iVar11;
  if (DAT_146915e84 + -1 <= iVar11) {
    iVar11 = DAT_146915e84 + -1;
  }
  iVar6 = 0;
  puVar2 = *(ulonglong **)(*param_1 + (longlong)param_2 * 8);
  uVar5 = *param_1;
  uVar8 = DAT_146915e70;
  do {
    if (iVar11 < (int)uVar10) {
      DAT_146915e70 = uVar8;
      LOCK();
      DAT_14691360c = DAT_14691360c + iVar6;
      UNLOCK();
      return uVar5;
    }
    uVar9 = uVar10 & 0xffff;
    uVar7 = uVar10;
    if ((int)uVar10 < 0) {
      uVar7 = uVar10 + 0xffff;
      uVar9 = uVar9 - 0x10000;
    }
    lVar3 = *(longlong *)(uVar8 + (longlong)((int)uVar7 >> 0x10) * 8);
    lVar4 = *(longlong *)(lVar3 + (longlong)(int)uVar9 * 0x18);
    lVar3 = lVar3 + (longlong)(int)uVar9 * 0x18;
    DAT_146915e70 = uVar8;
    if (lVar4 != 0) {
      iVar6 = iVar6 + 1;
      uVar7 = *(uint *)(lVar3 + 8);
      while ((uVar7 >> 0x17 & 1) != 0) {
        LOCK();
        bVar12 = uVar7 == *(uint *)(lVar3 + 8);
        if (bVar12) {
          *(uint *)(lVar3 + 8) = uVar7 & 0xff7fffff;
        }
        UNLOCK();
        if (bVar12) break;
        uVar7 = *(uint *)(lVar3 + 8);
      }
      uVar7 = *(uint *)(lVar3 + 8);
      uVar8 = (ulonglong)(uVar7 >> 0x1e);
      if ((uVar7 >> 0x1e & 1) == 0) {
        if (*(int *)(lVar3 + 0xc) < 1) {
          if ((((uint)param_1[3] & uVar7) == 0) &&
             ((((uVar7 >> 0x1d & 1) != 0 || (*(uint *)((longlong)param_1 + 0x1c) == 0)) ||
              ((*(uint *)(lVar4 + 8) & *(uint *)((longlong)param_1 + 0x1c)) == 0)))) {
            uVar8 = (ulonglong)(uVar7 & 0x21000000);
            if ((uVar7 & 0x21000000) == 0x21000000) {
              uVar8 = FUN_141ee91d0(param_1[1],lVar3);
              uVar7 = *(uint *)(lVar3 + 8);
            }
            while ((uVar7 >> 0x1c & 1) == 0) {
              LOCK();
              uVar9 = *(uint *)(lVar3 + 8);
              bVar12 = uVar7 == uVar9;
              if (bVar12) {
                *(uint *)(lVar3 + 8) = uVar7 | 0x10000000;
                uVar9 = uVar7;
              }
              uVar8 = (ulonglong)uVar9;
              UNLOCK();
              if (bVar12) break;
              uVar7 = *(uint *)(lVar3 + 8);
            }
          }
          else {
            iVar1 = (int)puVar2[1];
            *(int *)(puVar2 + 1) = iVar1 + 1;
            if (*(int *)((longlong)puVar2 + 0xc) < iVar1 + 1) {
              FUN_140a5bb30(puVar2,iVar1,1);
            }
            uVar8 = *puVar2;
            *(longlong *)(uVar8 + (longlong)iVar1 * 8) = lVar4;
            if ((*(byte *)(lVar3 + 0xb) & 1) != 0) {
              uVar8 = FUN_141ee91d0(param_1[2],lVar3);
            }
          }
        }
      }
      else {
        if (((uVar7 >> 0x18 & 1) != 0) || (0 < *(int *)(lVar3 + 0xc))) {
          FUN_141ee91d0(param_1[2],lVar3);
        }
        iVar1 = (int)puVar2[1];
        *(int *)(puVar2 + 1) = iVar1 + 1;
        if (*(int *)((longlong)puVar2 + 0xc) < iVar1 + 1) {
          FUN_140a5bb30(puVar2,iVar1,1);
        }
        uVar8 = *puVar2;
        *(longlong *)(uVar8 + (longlong)iVar1 * 8) = lVar4;
      }
    }
    uVar10 = uVar10 + 1;
    uVar5 = uVar8;
    uVar8 = DAT_146915e70;
  } while( true );
}


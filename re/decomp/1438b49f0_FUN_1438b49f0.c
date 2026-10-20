// 1438b49f0  FUN_1438b49f0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b49f0(longlong *param_1,int param_2)

{
  short *psVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (((int)param_1[1] != 0) && (0 < param_2)) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (longlong)(param_2 * *(int *)((longlong)param_1 + 0x14));
    uVar4 = SUB168(ZEXT816(2) * auVar3,0);
    if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_141aeba70(uVar4);
    thunk_FUN_141c537c0(0);
    memset(lVar5,0,(longlong)(param_2 * *(int *)((longlong)param_1 + 0x14)) * 2);
    iVar6 = *(int *)((longlong)param_1 + 0x14);
    iVar10 = 0;
    lVar2 = *param_1;
    iVar11 = 0;
    iVar8 = iVar10;
    iVar9 = iVar10;
    if (0 < iVar6) {
      do {
        iVar6 = iVar10;
        if (0 < (int)param_1[3]) {
          do {
            psVar1 = (short *)(lVar5 + (longlong)(iVar9 + iVar6 % param_2) * 2);
            iVar7 = iVar6 + 1;
            *psVar1 = *psVar1 + *(short *)(lVar2 + (longlong)(iVar8 * (int)param_1[3] + iVar6) * 2);
            iVar6 = iVar7;
          } while (iVar7 < (int)param_1[3]);
        }
        iVar6 = *(int *)((longlong)param_1 + 0x14);
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + param_2;
      } while (iVar8 < iVar6);
    }
    iVar6 = iVar6 * param_2;
    *(int *)(param_1 + 3) = param_2;
    *(int *)(param_1 + 2) = iVar6;
    iVar8 = *(int *)((longlong)param_1 + 0xc);
    *(undefined4 *)(param_1 + 1) = 0;
    if (iVar8 < iVar6) {
      FUN_140a4add0(param_1,iVar6,0);
      iVar11 = (int)param_1[1];
      iVar6 = (int)param_1[2];
      iVar8 = *(int *)((longlong)param_1 + 0xc);
    }
    *(int *)(param_1 + 1) = iVar11 + iVar6;
    if (iVar8 < iVar11 + iVar6) {
      FUN_140a4ad40(param_1,iVar11,iVar6 == 1);
      iVar6 = (int)param_1[2];
    }
    memcpy(*param_1,lVar5,(longlong)iVar6 * 2);
    thunk_FUN_141c537c0(lVar5);
  }
  return;
}


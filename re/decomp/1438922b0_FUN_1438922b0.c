// 1438922b0  FUN_1438922b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

bool FUN_1438922b0(longlong param_1)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  
  lVar9 = FUN_141f51800(param_1 + 0x38);
  if ((lVar9 == 0) || (cVar6 = FUN_141bf8ab0(lVar9), cVar6 == '\0')) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (*(int *)(param_1 + 0x4c) < 0) {
      TArray<8_byte>__ResizeTo(param_1 + 0x40,0,0);
    }
  }
  else {
    uVar2 = *(undefined1 *)(param_1 + 0x60);
    lVar12 = *(longlong *)(param_1 + 0x50);
    uVar4 = *(undefined4 *)(lVar9 + 0x290);
    uVar3 = *(undefined1 *)(param_1 + 0x61);
    lVar9 = lVar12 + (longlong)*(int *)(param_1 + 0x58) * 8;
    if (lVar12 != lVar9) {
      plVar1 = (longlong *)(param_1 + 0x40);
      do {
        bVar5 = false;
        iVar11 = 0;
        if (0 < *(int *)(param_1 + 0x48)) {
          do {
            lVar10 = FUN_141f51800(*plVar1 + (longlong)iVar11 * 8);
            if ((lVar10 == 0) || (cVar6 = FUN_141bf8ab0(lVar10), cVar6 == '\0')) {
LAB_1438923bb:
              iVar8 = *(int *)(param_1 + 0x48);
              bVar5 = true;
              iVar7 = (iVar8 - iVar11) + -1;
              if (0 < iVar7) {
                iVar7 = 1;
              }
              if (iVar7 != 0) {
                memcpy(*plVar1 + (longlong)iVar11 * 8,*plVar1 + (longlong)(iVar8 - iVar7) * 8,
                       (longlong)iVar7 << 3);
                iVar8 = *(int *)(param_1 + 0x48);
              }
              iVar8 = iVar8 + -1;
              *(int *)(param_1 + 0x48) = iVar8;
            }
            else {
              cVar6 = FUN_14387cba0(lVar10,1,uVar4,uVar2,uVar3);
              if (cVar6 != '\0') goto LAB_1438923bb;
              iVar8 = *(int *)(param_1 + 0x48);
              iVar11 = iVar11 + 1;
            }
          } while (iVar11 < iVar8);
          if (bVar5) {
            FUN_140af46a0(plVar1);
          }
        }
        lVar12 = lVar12 + 8;
      } while (lVar12 != lVar9);
    }
  }
  return *(int *)(param_1 + 0x48) == 0;
}


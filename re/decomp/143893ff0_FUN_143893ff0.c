// 143893ff0  FUN_143893ff0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143893ff0(longlong *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  bool bVar10;
  longlong local_res10;
  
  local_res10 = param_2;
  FUN_140af0580(param_1 + 0x13,&local_res10);
  lVar2 = (**(code **)(*param_1 + 0x160))(param_1);
  cVar1 = FUN_143a37dc0(lVar2);
  if (cVar1 != '\0') {
    if (*(int *)(local_res10 + 0x128) == 1) {
      lVar9 = 0;
    }
    else {
      lVar9 = *(longlong *)(local_res10 + 0x38);
    }
    lVar3 = (longlong)*(int *)(lVar2 + 400);
    if (*(int *)(lVar2 + 400) != 0) {
      iVar8 = 0;
      bVar10 = **(longlong **)(lVar2 + 0x188) != lVar9;
      lVar5 = 0;
      iVar6 = 0;
      do {
        lVar5 = lVar5 + 1;
        iVar7 = iVar6 + 1;
        if (lVar5 < lVar3) {
          plVar4 = (longlong *)(*(longlong *)(lVar2 + 0x188) + lVar5 * 8);
          do {
            if (bVar10 != (*plVar4 != lVar9)) break;
            iVar7 = iVar7 + 1;
            lVar5 = lVar5 + 1;
            plVar4 = plVar4 + 1;
          } while (lVar5 < lVar3);
        }
        if (bVar10 != false) {
          if (iVar8 != iVar6) {
            memmove(*(longlong *)(lVar2 + 0x188) + (longlong)iVar8 * 8,
                    *(longlong *)(lVar2 + 0x188) + (longlong)iVar6 * 8,
                    (longlong)(iVar7 - iVar6) << 3);
          }
          iVar8 = iVar8 + (iVar7 - iVar6);
        }
        bVar10 = (bool)(bVar10 ^ 1);
        iVar6 = iVar7;
      } while (lVar5 < lVar3);
      *(int *)(lVar2 + 400) = iVar8;
    }
  }
  return;
}


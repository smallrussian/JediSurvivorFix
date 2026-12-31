// 142f82ca0  FGameplayTagContainer::FillParentTags  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_142f82ca0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  longlong lVar10;
  ulonglong *puVar11;
  int iStackX_c;
  
  *(undefined4 *)(param_1 + 3) = 0;
  if (*(int *)((longlong)param_1 + 0x1c) < 0) {
    TArray<8_byte>__ResizeTo(param_1 + 2,0,0);
  }
  puVar11 = (ulonglong *)*param_1;
  puVar3 = puVar11 + (int)param_1[1];
  do {
    if (puVar11 == puVar3) {
      return;
    }
    if (DAT_146a321c8 == 0) {
      FUN_142f85510();
    }
    lVar4 = DAT_146a321c8;
    if (*(int *)(DAT_146a321c8 + 0x68) != *(int *)(DAT_146a321c8 + 0x94)) {
      uVar5 = *puVar11;
      iVar7 = FUN_141d4f650(uVar5 & 0xffffffff);
      iStackX_c = (int)(uVar5 >> 0x20);
      lVar10 = lVar4 + 0x98;
      if (*(longlong *)(lVar4 + 0xa0) != 0) {
        lVar10 = *(longlong *)(lVar4 + 0xa0);
      }
      iVar7 = *(int *)(lVar10 + ((longlong)*(int *)(lVar4 + 0xa8) - 1U &
                                (longlong)(iVar7 + iStackX_c)) * 4);
      if (iVar7 != -1) {
        do {
          puVar8 = (ulonglong *)((longlong)iVar7 * 0x20 + *(longlong *)(lVar4 + 0x60));
          if (*puVar8 == *puVar11) {
            puVar9 = puVar8 + 1;
            if (puVar8 == (ulonglong *)0x0) {
              puVar9 = (ulonglong *)0x0;
            }
            if (puVar9 != (ulonglong *)0x0) {
              uVar5 = *puVar9;
              plVar6 = (longlong *)puVar9[1];
              if (plVar6 != (longlong *)0x0) {
                *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
              }
              if (uVar5 == 0) {
                if (plVar6 != (longlong *)0x0) {
                  plVar1 = plVar6 + 1;
                  *(int *)plVar1 = (int)*plVar1 + -1;
                  if ((int)*plVar1 == 0) {
                    (**(code **)*plVar6)(plVar6);
                    piVar2 = (int *)((longlong)plVar6 + 0xc);
                    *piVar2 = *piVar2 + -1;
                    if (*piVar2 == 0) {
                      (**(code **)(*plVar6 + 8))(plVar6,1);
                    }
                  }
                }
              }
              else {
                if (plVar6 != (longlong *)0x0) {
                  plVar1 = plVar6 + 1;
                  *(int *)plVar1 = (int)*plVar1 + -1;
                  if ((int)*plVar1 == 0) {
                    (**(code **)*plVar6)(plVar6);
                    piVar2 = (int *)((longlong)plVar6 + 0xc);
                    *piVar2 = *piVar2 + -1;
                    if (*piVar2 == 0) {
                      (**(code **)(*plVar6 + 8))(plVar6,1);
                    }
                  }
                }
                if (uVar5 != 0xfffffffffffffff8) {
                  lVar10 = *(longlong *)(uVar5 + 0x18);
                  lVar4 = lVar10 + (longlong)*(int *)(uVar5 + 0x20) * 8;
                  for (; lVar10 != lVar4; lVar10 = lVar10 + 8) {
                    TArray<8_byte>__AddUnique(param_1 + 2,lVar10);
                  }
                }
              }
            }
            break;
          }
          iVar7 = (int)puVar8[3];
        } while (iVar7 != -1);
      }
    }
    puVar11 = puVar11 + 1;
  } while( true );
}


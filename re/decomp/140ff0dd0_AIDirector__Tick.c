// 140ff0dd0  AIDirector::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_140ff0dd0(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 uStackX_8;
  
  if ((*(uint *)(param_1 + 0x474) >> 1 & 1) != 0) {
    FUN_141013560(&DAT_1464183a8);
    FUN_141012d40(&DAT_1464184d8,param_2);
    FUN_141012d10(&DAT_146418148,param_2);
    if (*(longlong *)(param_1 + 0x128) != 0) {
      FUN_141013950(*(longlong *)(param_1 + 0x128),param_2);
    }
    if (*(longlong *)(param_1 + 0x130) != 0) {
      FUN_140fcefe0(*(longlong *)(param_1 + 0x130),param_2);
    }
    if (*(longlong *)(param_1 + 0x138) != 0) {
      FUN_1410138f0(*(longlong *)(param_1 + 0x138),param_2);
    }
    if (*(longlong *)(param_1 + 0x140) != 0) {
      FUN_141036890(*(longlong *)(param_1 + 0x140),param_2);
    }
    if (*(longlong *)(param_1 + 0x148) != 0) {
      FUN_141036820(*(longlong *)(param_1 + 0x148),param_2);
    }
    if (*(longlong *)(param_1 + 0x150) != 0) {
      FUN_140ff08b0(*(longlong *)(param_1 + 0x150),param_2);
    }
    if (*(longlong *)(param_1 + 0x160) != 0) {
      FUN_140f96e40(*(longlong *)(param_1 + 0x160),param_2);
    }
    if (*(longlong *)(param_1 + 0x158) != 0) {
      FUN_140ff0170(*(longlong *)(param_1 + 0x158),param_2);
    }
    if (*(longlong *)(param_1 + 0x168) != 0) {
      FUN_140ff0b70(*(longlong *)(param_1 + 0x168),param_2);
    }
    lVar6 = *(longlong *)(param_1 + 0x170);
    if (lVar6 != 0) {
      puVar9 = (undefined8 *)(lVar6 + 0x28);
      if (*(undefined8 **)(lVar6 + 0x228) != (undefined8 *)0x0) {
        puVar9 = *(undefined8 **)(lVar6 + 0x228);
      }
      puVar2 = puVar9 + *(int *)(lVar6 + 0x230);
      for (; puVar9 != puVar2; puVar9 = puVar9 + 1) {
        uStackX_8 = *puVar9;
        lVar6 = FUN_141f51800(&uStackX_8);
        if (lVar6 != 0) {
          FUN_140f998d0(lVar6,param_2);
        }
      }
    }
    plVar1 = (longlong *)(param_1 + 0x260);
    if (0 < *(int *)(param_1 + 0x2b0)) {
      iVar10 = 0;
      lVar6 = 0;
      do {
        lVar8 = param_1 + 0x268;
        if (*(longlong *)(param_1 + 0x2a8) != 0) {
          lVar8 = *(longlong *)(param_1 + 0x2a8);
        }
        plVar3 = *(longlong **)(lVar8 + lVar6);
        cVar4 = (**(code **)(*plVar1 + 8))(plVar1);
        if (((cVar4 == '\0') ||
            (cVar4 = (**(code **)(*plVar1 + 0x10))(plVar1,iVar10), cVar4 != '\0')) &&
           (cVar4 = (**(code **)(*plVar3 + 8))(plVar3,param_1 + -0x130), cVar4 != '\0')) {
          cVar4 = (**(code **)(*plVar3 + 0x10))(plVar3);
          if (cVar4 != '\0') {
            (**(code **)*plVar3)(plVar3,1);
          }
          iVar5 = *(int *)(param_1 + 0x2b0);
          iVar7 = (iVar5 - iVar10) + -1;
          if (iVar7 != 0) {
            lVar8 = param_1 + 0x268;
            if (*(longlong *)(param_1 + 0x2a8) != 0) {
              lVar8 = *(longlong *)(param_1 + 0x2a8);
            }
            memmove(lVar8 + (longlong)iVar10 * 8,lVar8 + (longlong)(iVar10 + 1) * 8,
                    (longlong)iVar7 << 3);
            iVar5 = *(int *)(param_1 + 0x2b0);
          }
          *(int *)(param_1 + 0x2b0) = iVar5 + -1;
        }
        else {
          iVar10 = iVar10 + 1;
          lVar6 = lVar6 + 8;
        }
      } while (iVar10 < *(int *)(param_1 + 0x2b0));
    }
  }
  return;
}


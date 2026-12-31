// 141dc3340  removes unreachable objects from the name tables (Rs)  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141dc3340(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  code **ppcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auStackX_18 [8];
  code *pcStack_88;
  code *pcStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  code *pcStack_68;
  int iStack_60;
  undefined4 uStack_5c;
  longlong lStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  code **ppcStack_40;
  code *pcStack_38;
  code **ppcStack_30;
  
  if (DAT_1468dd9a2 == '\0') {
    QueryPerformanceCounter(auStackX_18);
    puVar7 = (undefined8 *)0x0;
    lStack_78 = 0;
    uStack_70 = 0;
    lStack_58 = 0;
    uStack_50 = 0;
    FUN_141dbd3b0(param_2,&lStack_58,&lStack_78);
    iVar3 = (int)uStack_50;
    if ((0 < (int)uStack_70) || (0 < (int)uStack_50)) {
      QueryPerformanceCounter(auStackX_18);
      pcStack_88 = (code *)0x0;
      pcStack_80 = (code *)0x0;
      if (0 < iVar3) {
        ppcVar4 = (code **)FUN_141dc5f00(param_1 + 0x3c0,&pcStack_38,&lStack_58);
        if (&pcStack_88 != ppcVar4) {
          if (pcStack_88 != (code *)0x0) {
            FUN_141c537c0();
          }
          pcStack_88 = *ppcVar4;
          *ppcVar4 = (code *)0x0;
          pcStack_80 = ppcVar4[1];
          ppcVar4[1] = (code *)0x0;
        }
        if (pcStack_38 != (code *)0x0) {
          FUN_141c537c0();
        }
      }
      uVar2 = uStack_70;
      iVar3 = (int)uStack_70;
      lVar6 = (longlong)(int)uStack_70;
      if (0 < (int)uStack_70) {
        pcStack_68 = (code *)0x0;
        uStack_5c = 0;
        iStack_60 = (int)uStack_70;
        FUN_140a5bb30(&pcStack_68,0,(int)uStack_70 == 1);
        pcStack_48 = (code *)&lStack_78;
        ppcStack_40 = &pcStack_68;
        pcStack_38 = FUN_141db81e0;
        ppcStack_30 = &pcStack_48;
        FUN_140c3c650(uVar2 & 0xffffffff,&pcStack_38,iVar3 < 0x40);
        puVar9 = puVar7;
        puVar10 = puVar7;
        if (0 < iVar3) {
          do {
            lVar1 = *(longlong *)(pcStack_68 + (longlong)puVar9 * 8);
            if ((((*(byte *)(*(longlong *)((longlong)puVar10 + lStack_78 + 8) + 0x28) & 4) != 0) &&
                (iVar3 = FUN_141dc5e70(param_1 + 0x510,lVar1), iVar3 < 0)) &&
               (*(int *)(param_1 + 0x370) != *(int *)(param_1 + 0x39c))) {
              lVar8 = param_1 + 0x3a0;
              if (*(longlong *)(param_1 + 0x3a8) != 0) {
                lVar8 = *(longlong *)(param_1 + 0x3a8);
              }
              iVar3 = *(int *)(lVar8 + ((longlong)*(int *)(param_1 + 0x3b0) - 1U &
                                       (longlong)(int)lVar1) * 4);
              if (iVar3 != -1) {
                do {
                  lVar8 = *(longlong *)(param_1 + 0x368) + (longlong)iVar3 * 0x18;
                  if (*(longlong *)(*(longlong *)(param_1 + 0x368) + (longlong)iVar3 * 0x18) ==
                      lVar1) {
                    puVar5 = (undefined8 *)(lVar8 + 8);
                    if (lVar8 == 0) {
                      puVar5 = puVar7;
                    }
                    if (puVar5 != (undefined8 *)0x0) {
                      FUN_141dc5e70(param_1 + 0x510,*puVar5);
                    }
                    break;
                  }
                  iVar3 = *(int *)(lVar8 + 0x10);
                } while (iVar3 != -1);
              }
            }
            puVar9 = (undefined8 *)((longlong)puVar9 + 1);
            puVar10 = puVar10 + 2;
          } while ((longlong)puVar9 < lVar6);
        }
        if (pcStack_68 != (code *)0x0) {
          FUN_141c537c0();
        }
      }
      if (0 < (int)pcStack_80) {
        pcStack_38 = (code *)(param_1 + 0x280);
        ppcStack_30 = &pcStack_88;
        pcStack_48 = FUN_141db8070;
        ppcStack_40 = &pcStack_38;
        FUN_140c3c650((ulonglong)pcStack_80 & 0xffffffff,&pcStack_48,(int)pcStack_80 < 0x400);
      }
      if (pcStack_88 != (code *)0x0) {
        FUN_141c537c0();
      }
      QueryPerformanceCounter(auStackX_18);
    }
    if (lStack_58 != 0) {
      FUN_141c537c0();
    }
    if (lStack_78 != 0) {
      FUN_141c537c0();
    }
  }
  return;
}


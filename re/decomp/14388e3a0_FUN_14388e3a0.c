// 14388e3a0  FUN_14388e3a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388e3a0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  byte bVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  int local_res8 [2];
  undefined8 local_res10;
  
  plVar12 = (longlong *)0x0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x100) + 0x28);
  plVar11 = plVar12;
  local_res10 = param_2;
  if (lVar3 != 0) {
    FUN_140bf4f10(param_1 + 0x38,local_res8,lVar3);
    if (local_res8[0] != -1) {
      lVar1 = *(longlong *)(param_1 + 0x38) + (longlong)local_res8[0] * 0x18;
      plVar5 = (longlong *)(lVar1 + 8);
      if (lVar1 == 0) {
        plVar5 = plVar12;
      }
      if (plVar5 != (longlong *)0x0) {
        plVar11 = (longlong *)*plVar5;
      }
    }
  }
  bVar4 = FUN_141d4b580(param_2 & 0xffffffff,0);
  if ((local_res10._4_4_ == 0 & bVar4) == 0) {
    puVar6 = *(ulonglong **)(lVar3 + 0x50);
    puVar7 = puVar6 + (longlong)*(int *)(lVar3 + 0x58) * 0xb;
    if (puVar6 != puVar7) {
      while (*puVar6 != param_2) {
        puVar6 = puVar6 + 0xb;
        if (puVar6 == puVar7) {
          return;
        }
      }
      uVar9 = puVar6[1];
      uVar10 = (longlong)(int)puVar6[2] * 0x78 + uVar9;
      for (; uVar9 != uVar10; uVar9 = uVar9 + 0x78) {
        if ((*(longlong *)(uVar9 + 0x10) != 0) && (*(longlong *)(uVar9 + 0x70) != 0)) {
          FUN_140bf4f10(param_1 + 0x38,local_res8);
          if (local_res8[0] != -1) {
            lVar3 = *(longlong *)(param_1 + 0x38) + (longlong)local_res8[0] * 0x18;
            plVar5 = (longlong *)(lVar3 + 8);
            if (lVar3 == 0) {
              plVar5 = plVar12;
            }
            if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
              FUN_14387e560(*plVar5,DAT_146a62d78,plVar11,0);
            }
          }
        }
      }
    }
  }
  else {
    puVar8 = *(undefined8 **)(param_1 + 0x28);
    puVar2 = puVar8 + *(int *)(param_1 + 0x30);
    if (puVar8 != puVar2) {
      do {
        FUN_14387e560(*puVar8,DAT_146a62d78,0,1);
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar2);
      return;
    }
  }
  return;
}


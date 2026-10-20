// 1438b24a0  FUN_1438b24a0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b24a0(longlong param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint *puVar12;
  longlong local_48 [2];
  
  if ((param_2 != 0) && (cVar2 = FUN_143a37dc0(param_2), cVar2 != '\0')) {
    *(longlong *)(param_1 + 0x78) = param_2;
    *(undefined1 *)(param_1 + 0x68) = 1;
    plVar3 = (longlong *)FUN_143ba6b90();
    lVar7 = plVar3[0x24];
    if (lVar7 == 0) {
      (**(code **)(*plVar3 + 0x3a0))(plVar3);
      lVar7 = plVar3[0x24];
    }
    puVar12 = *(uint **)(lVar7 + 0x38);
    puVar4 = puVar12 + (longlong)*(int *)(lVar7 + 0x40) * 8;
    for (; puVar12 != puVar4; puVar12 = puVar12 + 8) {
      uVar11 = 0;
      puVar5 = (undefined8 *)FUN_141f3e1f0(puVar12 + 2,local_48);
      if (*(int *)(puVar5 + 1) == 0) {
        puVar10 = &DAT_144d28840;
      }
      else {
        puVar10 = (undefined2 *)*puVar5;
      }
      uVar6 = FUN_1431102f0();
      lVar7 = FUN_141f5e270(uVar6,0,puVar10,0,0,0);
      if (local_48[0] != 0) {
        FUN_141c537c0();
      }
      if ((lVar7 != 0) && (lVar8 = FUN_1431102f0(), lVar8 != 0)) {
        if ((*(int *)(lVar8 + 0x38) <= *(int *)(lVar7 + 0x38)) &&
           ((*(longlong *)(*(longlong *)(lVar7 + 0x30) + (longlong)*(int *)(lVar8 + 0x38) * 8) ==
             lVar8 + 0x30 && (*puVar12 != 0)))) {
          do {
            if ((*(longlong *)(param_1 + 0x78) != 0) &&
               (lVar8 = FUN_14308e690(*(longlong *)(param_1 + 0x78),lVar7,0), lVar8 != 0)) {
              lVar9 = FUN_1431102f0();
              if ((*(int *)(lVar9 + 0x38) <= *(int *)(*(longlong *)(lVar8 + 0x10) + 0x38)) &&
                 (*(longlong *)
                   (*(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x30) +
                   (longlong)*(int *)(lVar9 + 0x38) * 8) == lVar9 + 0x30)) {
                iVar1 = *(int *)(param_1 + 0x60);
                *(int *)(param_1 + 0x60) = iVar1 + 1;
                if (*(int *)(param_1 + 100) < iVar1 + 1) {
                  FUN_140a5bb30(param_1 + 0x58,iVar1,1);
                }
                *(longlong *)(*(longlong *)(param_1 + 0x58) + (longlong)iVar1 * 8) = lVar8;
              }
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *puVar12);
        }
      }
    }
  }
  return;
}


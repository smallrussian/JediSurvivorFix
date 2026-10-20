// 1438998c0  FUN_1438998c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438998c0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  
  *(undefined8 *)(param_1 + 8) = param_2;
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0xb8) = uVar6;
  lVar7 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x160))();
  plVar1 = (longlong *)(lVar7 + 200);
  if (*(int *)(lVar7 + 0xfc) == 0) {
    iVar9 = *(int *)(lVar7 + 0xd0);
    *(int *)(lVar7 + 0xd0) = iVar9 + 1;
    if (*(int *)(lVar7 + 0xd4) < iVar9 + 1) {
      FUN_140a5bb30(plVar1,iVar9,1);
    }
    FUN_140a4ec40(lVar7 + 0xd8,0);
  }
  else {
    iVar9 = *(int *)(lVar7 + 0xf8);
    iVar5 = *(int *)(lVar7 + 0xfc) + -1;
    iVar4 = *(int *)(*plVar1 + 4 + (longlong)iVar9 * 8);
    *(int *)(lVar7 + 0xf8) = iVar4;
    *(int *)(lVar7 + 0xfc) = iVar5;
    if (iVar5 != 0) {
      *(undefined4 *)(*plVar1 + (longlong)iVar4 * 8) = 0xffffffff;
    }
  }
  lVar10 = lVar7 + 0xd8;
  if (*(longlong *)(lVar7 + 0xe8) != 0) {
    lVar10 = *(longlong *)(lVar7 + 0xe8);
  }
  puVar2 = (uint *)(lVar10 + (longlong)((int)(iVar9 + (iVar9 >> 0x1f & 0x1fU)) >> 5) * 4);
  *puVar2 = *puVar2 | 1 << ((byte)iVar9 & 0x1f);
  puVar3 = (undefined1 *)(*plVar1 + (longlong)iVar9 * 8);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
  }
  *(int *)(*(longlong *)(param_1 + 8) + 0x270) = iVar9;
  uVar6 = *(undefined8 *)(param_1 + 8);
  uVar8 = FUN_143be5ee0();
  uVar6 = FUN_141f53150(uVar6,uVar8);
  FUN_141f48cd0(param_1 + 0xb8,uVar6);
  if (*(int *)(param_1 + 0xf8) == 1) {
    if (DAT_146a62ea8 != (code *)0x0) {
      (*DAT_146a62ea8)(param_1,4);
    }
    *(undefined4 *)(param_1 + 0xf8) = 4;
    if (DAT_146a62e50 != (code *)0x0) {
      (*DAT_146a62e50)(param_1,1);
    }
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  return;
}


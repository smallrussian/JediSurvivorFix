// 143891bd0  FUN_143891bd0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Removing unreachable block (ram,0x000143891cb5) */
/* WARNING: Removing unreachable block (ram,0x000143891db0) */
/* WARNING: Removing unreachable block (ram,0x000143891cd4) */
/* WARNING: Removing unreachable block (ram,0x000143891dcf) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143891bd0(longlong *param_1)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 local_res8 [8];
  
  FUN_1438bade0();
  plVar3 = (longlong *)FUN_141c60f60(0,0x30);
  if (plVar3 == (longlong *)0x0) {
    lVar4 = 0;
  }
  else {
    *plVar3 = (longlong)&PTR_FUN_144d28238;
    lVar4 = FUN_141c1ad70();
    plVar3[2] = lVar4;
    *plVar3 = (longlong)&PTR_FUN_14589fb08;
    FUN_141f48cd0(plVar3 + 3,param_1);
    plVar3[4] = (longlong)FUN_1438949a0;
    FUN_140a4fd10(&DAT_1464c5600,1);
    plVar5 = (longlong *)(**(code **)(*plVar3 + 0x38))(plVar3,local_res8);
    iVar1 = DAT_1464c5608;
    lVar8 = (longlong)DAT_1464c5608;
    lVar4 = *plVar5;
    DAT_1464c5608 = DAT_1464c5608 + 1;
    if (DAT_1464c560c < DAT_1464c5608) {
      FUN_140a5bd80(&DAT_1464c5600,iVar1,1);
    }
    puVar6 = (undefined8 *)(lVar8 * 0x10 + _DAT_1464c5600);
    *puVar6 = plVar3;
    *(undefined4 *)(puVar6 + 1) = 3;
  }
  param_1[0x37] = lVar4;
  plVar3 = (longlong *)FUN_141c60f60(0,0x30);
  if (plVar3 == (longlong *)0x0) {
    lVar4 = 0;
  }
  else {
    *plVar3 = (longlong)&PTR_FUN_144d28238;
    lVar4 = FUN_141c1ad70();
    plVar3[2] = lVar4;
    *plVar3 = (longlong)&PTR_FUN_144d3ca10;
    FUN_141f48cd0(plVar3 + 3,param_1);
    plVar3[4] = (longlong)&LAB_142135f14;
    FUN_140a4fd10(&DAT_1464ba6e8,1);
    plVar5 = (longlong *)(**(code **)(*plVar3 + 0x38))(plVar3,local_res8);
    iVar1 = DAT_1464ba6f0;
    lVar8 = (longlong)DAT_1464ba6f0;
    lVar4 = *plVar5;
    DAT_1464ba6f0 = DAT_1464ba6f0 + 1;
    if (DAT_1464ba6f4 < DAT_1464ba6f0) {
      FUN_140a5bd80(&DAT_1464ba6e8,iVar1,1);
    }
    puVar6 = (undefined8 *)(lVar8 * 0x10 + _DAT_1464ba6e8);
    *puVar6 = plVar3;
    *(undefined4 *)(puVar6 + 1) = 3;
  }
  param_1[0x38] = lVar4;
  FUN_14388a4b0(param_1 + 0x3e,1);
  uVar7 = (**(code **)(*param_1 + 0x160))(param_1);
  cVar2 = FUN_143a37dc0(uVar7);
  if ((cVar2 != '\0') && (DAT_1468dd97b == '\0')) {
    *(undefined4 *)(param_1 + 0x3d) = DAT_14650a604;
  }
  return;
}


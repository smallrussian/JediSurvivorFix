// 143881e30  FUN_143881e30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143881e30(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 local_68;
  undefined4 local_60;
  longlong local_58 [4];
  
  plVar5 = (longlong *)((longlong)param_2 * 0x20 + *(longlong *)(param_1 + 0x60));
  puVar6 = (undefined8 *)*plVar5;
  puVar1 = puVar6 + (int)plVar5[1];
  for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
    local_res8 = *puVar6;
    lVar4 = FUN_141f51800(&local_res8);
    if (lVar4 != 0) {
      FUN_141f48cd0(&local_68,lVar4);
      iVar2 = *(int *)(param_1 + 0x40);
      local_60 = 0xffffffff;
      *(int *)(param_1 + 0x40) = iVar2 + 1;
      if (*(int *)(param_1 + 0x44) < iVar2 + 1) {
        FUN_140af4370(param_1 + 0x38,iVar2,1);
      }
      lVar3 = *(longlong *)(param_1 + 0x38);
      *(undefined8 *)(lVar3 + (longlong)iVar2 * 0xc) = local_68;
      *(undefined4 *)(lVar3 + 8 + (longlong)iVar2 * 0xc) = local_60;
      FUN_141f48cd0(local_res18,lVar4);
      FUN_1411b8470(param_1 + 0x70,local_res18[0]);
    }
  }
  FUN_140a92360(param_1 + 0xc0,param_2,1);
  if (plVar5 != local_58) {
    if (*plVar5 != 0) {
      FUN_141c537c0();
    }
    *plVar5 = 0;
    plVar5[1] = 0;
  }
  *(undefined2 *)(plVar5 + 2) = 0xff;
  *(undefined1 *)((longlong)plVar5 + 0x12) = 0;
  *(undefined4 *)((longlong)plVar5 + 0x14) = 0xbf800000;
  *(undefined4 *)(plVar5 + 3) = 0xbf800000;
  *(undefined4 *)((longlong)plVar5 + 0x1c) = 0xbf800000;
  return;
}


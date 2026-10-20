// 1438aa190  FUN_1438aa190  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438aa190(longlong param_1,int param_2,float param_3,longlong *param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  double dVar4;
  undefined1 auStack_c8 [32];
  longlong local_a8 [2];
  longlong local_98 [2];
  longlong *local_88;
  longlong local_78 [4];
  double local_58;
  double local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_c8;
  local_98[0] = 0;
  local_88 = (longlong *)0x0;
  FUN_140e9d9a0(local_98,param_4);
  QueryPerformanceCounter(local_a8);
  plVar3 = (longlong *)(((longlong)param_2 + 4) * 0x10 + param_1);
  iVar1 = (int)plVar3[1];
  dVar4 = (double)local_a8[0] * DAT_1468ac420;
  *(int *)(plVar3 + 1) = iVar1 + 1;
  local_58 = dVar4 + 16777216.0;
  local_50 = (double)param_3 + dVar4 + 16777216.0;
  if (*(int *)((longlong)plVar3 + 0xc) < iVar1 + 1) {
    FUN_140ed97b0(plVar3,iVar1,1);
  }
  plVar3 = (longlong *)((longlong)iVar1 * 0x50 + *plVar3);
  *plVar3 = local_98[0];
  plVar3[2] = 0;
  if (*plVar3 != 0) {
    plVar2 = local_78;
    if (local_88 != (longlong *)0x0) {
      plVar2 = local_88;
    }
    (**(code **)*plVar2)();
  }
  plVar3[8] = (longlong)local_58;
  plVar3[9] = (longlong)local_50;
  if (local_98[0] != 0) {
    plVar3 = local_78;
    if (local_88 != (longlong *)0x0) {
      plVar3 = local_88;
    }
    (**(code **)(*plVar3 + 0x10))();
  }
  if (*param_4 != 0) {
    plVar3 = param_4 + 4;
    if ((longlong *)param_4[2] != (longlong *)0x0) {
      plVar3 = (longlong *)param_4[2];
    }
    (**(code **)(*plVar3 + 0x10))();
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_c8);
  return;
}


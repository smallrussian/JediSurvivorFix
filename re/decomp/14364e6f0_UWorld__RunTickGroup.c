// 14364e6f0  UWorld::RunTickGroup  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void UWorld__RunTickGroup(longlong param_1,int param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong local_48;
  int local_40;
  undefined1 local_38 [8];
  longlong *local_30;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x498) < DAT_146a53788) {
    FUN_144ba5290(&DAT_146a53788);
    if (DAT_146a53788 == -1) {
      uVar3 = FUN_141eddcd0();
      DAT_146a53780 = FUN_141f5d480(uVar3,0xffffffffffffffff,L"ETickingGroup",0);
      FUN_144ba5230(&DAT_146a53788);
    }
  }
  uVar3 = FUN_141eda880(DAT_146a53780,local_38,(longlong)param_2);
  puVar4 = (undefined8 *)FUN_141ca2500(uVar3);
  lVar7 = 0;
  local_48 = 0;
  local_40 = *(int *)(puVar4 + 1);
  lVar6 = (longlong)local_40;
  uVar3 = *puVar4;
  if (local_40 != 0) {
    FUN_140a5ba50(&local_48,local_40,0);
    lVar7 = local_48;
    memcpy(local_48,uVar3,lVar6 * 2);
  }
  if (local_30 != (longlong *)0x0) {
    LOCK();
    plVar5 = local_30 + 1;
    lVar6 = *plVar5;
    *(int *)plVar5 = (int)*plVar5 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*local_30)(local_30);
      LOCK();
      piVar1 = (int *)((longlong)local_30 + 0xc);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)(*local_30 + 8))(local_30,1);
      }
    }
  }
  plVar5 = (longlong *)thunk_FUN_1439bd710();
  (**(code **)(*plVar5 + 0x28))(plVar5,param_2,param_3);
  *(char *)(param_1 + 0x121) = *(char *)(param_1 + 0x121) + '\x01';
  if (lVar7 != 0) {
    FUN_141c537c0(lVar7);
  }
  return;
}


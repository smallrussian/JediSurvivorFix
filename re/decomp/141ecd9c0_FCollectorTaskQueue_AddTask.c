// 141ecd9c0  FCollectorTaskQueue::AddTask  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_141ecd9c0(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  puVar5 = (undefined8 *)FUN_141ee2c10(*(undefined8 *)(param_1 + 8));
  plVar7 = (longlong *)0x0;
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)FUN_141aeba70(0x20);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)0x0;
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
    }
  }
  iVar2 = *(int *)(puVar5 + 1);
  iVar3 = iVar2 + param_4;
  *(int *)(puVar5 + 1) = iVar3;
  if (*(int *)((longlong)puVar5 + 0xc) < iVar3) {
    FUN_140a5bb30(puVar5,iVar2,param_4 == 1);
  }
  memcpy(*puVar5,*param_2 + (longlong)param_3 * 8,(longlong)param_4 << 3);
  uVar4 = FUN_141c06020();
  plVar6 = plVar7;
  if (uVar4 != 0) {
    plVar6 = (longlong *)
             (*(longlong *)(&DAT_146867da8 + (ulonglong)(uVar4 >> 0xe) * 8) +
             (ulonglong)(uVar4 & 0x3fff) * 0x18);
  }
  plVar6[1] = (longlong)puVar5;
  FUN_140a5aff0(param_1 + 0x10);
  lVar1 = param_1 + 0x98;
  EnterCriticalSection(lVar1);
  if (*(int *)(param_1 + 200) != 0) {
    plVar7 = *(longlong **)
              (*(longlong *)(param_1 + 0xc0) + -8 + (longlong)*(int *)(param_1 + 200) * 8);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    FUN_140af46a0();
  }
  if (lVar1 != 0) {
    LeaveCriticalSection(lVar1);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
  }
  return;
}


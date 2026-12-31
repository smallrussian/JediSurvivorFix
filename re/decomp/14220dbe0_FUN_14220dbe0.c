// 14220dbe0  FUN_14220dbe0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14220dbe0(longlong param_1,undefined8 *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int iVar10;
  undefined8 *local_38;
  undefined8 local_30;
  
  lVar4 = *(longlong *)(param_1 + 0x160);
  cVar3 = *(char *)(*(longlong *)(param_1 + 0x1f8) + 0x78);
  if ((*(int *)(lVar4 + 0x38) < 1) || (*(int *)(*(longlong *)(param_1 + 0x1f8) + 0x28) != 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*(int *)(param_1 + 0x3d48) + *(int *)(param_1 + 0x3d44) + *(int *)(param_1 + 0x3d40) +
       *(int *)(param_1 + 0x3d3c) + *(int *)(param_1 + 0x3d38) + *(int *)(param_1 + 0x3d34) != 0) ||
     (bVar7 = false, bVar6)) {
    bVar7 = true;
  }
  if ((param_3 != '\0') || (bVar7)) {
    if (cVar3 == '\0') {
      FUN_142206d80();
    }
    if (bVar6) {
      if (cVar3 == '\0') {
        iVar10 = *(int *)(lVar4 + 0x38);
        *(int *)(lVar4 + 0x38) = iVar10 + 1;
        if (*(int *)(lVar4 + 0x3c) < iVar10 + 1) {
          FUN_140a5bd80(lVar4 + 0x30,iVar10,1);
        }
        lVar5 = *(longlong *)(param_1 + 0x1f8);
        puVar8 = (undefined8 *)((longlong)iVar10 * 0x10 + *(longlong *)(lVar4 + 0x30));
        *puVar8 = &PTR_FUN_1453c6468;
        puVar8[1] = lVar5;
        if (lVar5 != 0) {
          LOCK();
          *(int *)(lVar5 + 0x14) = *(int *)(lVar5 + 0x14) + 1;
          UNLOCK();
        }
        *puVar8 = &PTR_FUN_1453c6468;
      }
      if (*(char *)(param_1 + 0x13e) == '\0') {
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x160) + 0x40);
      }
      else {
        plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x160) + 0x50);
      }
      (**(code **)(*plVar9 + 8))(plVar9,lVar4 + 0x30,param_3);
      FUN_14221ad40(lVar4 + 0x30,0);
    }
    else {
      local_30 = 1;
      plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x1f8) + 0x18);
      local_38 = (undefined8 *)0x0;
      FUN_140a5bd80(&local_38,0,1);
      lVar4 = *(longlong *)(param_1 + 0x1f8);
      *local_38 = &PTR_FUN_1453c6468;
      local_38[1] = lVar4;
      if (lVar4 != 0) {
        LOCK();
        *(int *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + 1;
        UNLOCK();
      }
      *local_38 = &PTR_FUN_1453c6468;
      (**(code **)(*plVar9 + 8))(plVar9,&local_38,param_3);
      if ((int)local_30 != 0) {
        plVar9 = local_38 + 1;
        iVar10 = (int)local_30;
        do {
          plVar9[-1] = (longlong)&PTR_FUN_1453c6468;
          if (*plVar9 != 0) {
            LOCK();
            piVar1 = (int *)(*plVar9 + 0x14);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if ((iVar2 == 1) && (lVar4 = *plVar9, lVar4 != 0)) {
              FUN_1422018a0(lVar4);
              thunk_FUN_141c537c0(lVar4,0x140);
            }
          }
          plVar9 = plVar9 + 2;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      if (local_38 != (undefined8 *)0x0) {
        FUN_141c537c0();
      }
    }
    if (cVar3 == '\0') {
      FUN_1422117f0(param_1);
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x1f8);
  *param_2 = &PTR_FUN_1453c6468;
  param_2[1] = lVar4;
  if (lVar4 != 0) {
    LOCK();
    *(int *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + 1;
    UNLOCK();
  }
  *param_2 = &PTR_FUN_1453c6468;
  return param_2;
}


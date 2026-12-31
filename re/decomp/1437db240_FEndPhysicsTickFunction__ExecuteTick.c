// 1437db240  FEndPhysicsTickFunction::ExecuteTick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FEndPhysicsTickFunction__ExecuteTick(longlong param_1)

{
  ulonglong *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong *in_stack_00000028;
  undefined1 auStack_b8 [40];
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 auStack_80 [2];
  undefined1 auStack_70 [24];
  longlong alStack_58 [4];
  longlong *plStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  ulonglong uStack_28;
  
  uStack_28 = DAT_14675c458 ^ (ulonglong)auStack_b8;
  FUN_141d14940("Physics");
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x290);
  if (lVar10 == 0) goto LAB_1437db4d2;
  plStack_38 = (longlong *)0x0;
  uStack_2c = 4;
  iStack_30 = 1;
  alStack_58[0] = *(longlong *)(lVar10 + 0xa0);
  if (alStack_58[0] != 0) {
    LOCK();
    *(int *)(alStack_58[0] + 0x48) = *(int *)(alStack_58[0] + 0x48) + 1;
    UNLOCK();
  }
  if (*(longlong *)(lVar10 + 0xa0) == 0) {
LAB_1437db453:
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x290);
    if (lVar10 != 0) {
      FUN_1437d9e10(lVar10,*(undefined8 *)(*(longlong *)(param_1 + 0x28) + 0x40));
    }
  }
  else {
    puVar1 = (ulonglong *)(*(longlong *)(lVar10 + 0xa0) + 8);
    LOCK();
    uVar8 = *puVar1;
    if (uVar8 == 0) {
      *puVar1 = 0;
      uVar8 = 0;
    }
    UNLOCK();
    if ((uVar8 >> 0x1a & 1) != 0) goto LAB_1437db453;
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    uStack_90 = &LAB_1437dbce0;
    uStack_88 = 0;
    plVar9 = (longlong *)FUN_141c60f60(0,0x30);
    if (plVar9 != (longlong *)0x0) {
      *plVar9 = (longlong)&PTR_FUN_144d28238;
      lVar10 = FUN_141c1ad70();
      plVar9[2] = lVar10;
      *plVar9 = (longlong)&PTR_FUN_144d3b510;
      FUN_141f48cd0(plVar9 + 3,uVar5);
      *(undefined4 *)(plVar9 + 4) = (undefined4)uStack_90;
      *(undefined4 *)((longlong)plVar9 + 0x24) = uStack_90._4_4_;
      *(undefined4 *)(plVar9 + 5) = uStack_88;
      *(undefined4 *)((longlong)plVar9 + 0x2c) = uStack_84;
    }
    plVar11 = (longlong *)FUN_140c1db90(auStack_70,alStack_58,0xff);
    lVar10 = *plVar11;
    puVar12 = (undefined8 *)(lVar10 + 0x10);
    *puVar12 = 0;
    *(undefined4 *)(lVar10 + 0x18) = 0;
    if ((auStack_80 != puVar12) && (plVar9 != (longlong *)0x0)) {
      (**(code **)(*plVar9 + 0x40))(plVar9,puVar12);
    }
    *(undefined4 *)(lVar10 + 0x20) = 5;
    lVar10 = *plVar11;
    lVar7 = plVar11[2];
    lVar13 = plVar11[1];
    lVar6 = *(longlong *)(lVar10 + 0x30);
    if (lVar6 != 0) {
      LOCK();
      *(int *)(lVar6 + 0x48) = *(int *)(lVar6 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140b97950(lVar10,lVar13,(int)lVar7,1);
    lVar10 = *in_stack_00000028;
    iVar4 = *(int *)(lVar10 + 0x40);
    *(int *)(lVar10 + 0x40) = iVar4 + 1;
    if (*(int *)(lVar10 + 0x44) < iVar4 + 1) {
      FUN_140af4610(lVar10 + 0x18,iVar4,1);
    }
    lVar13 = lVar10 + 0x18;
    if (*(longlong *)(lVar10 + 0x38) != 0) {
      lVar13 = *(longlong *)(lVar10 + 0x38);
    }
    plVar11 = (longlong *)(lVar13 + (longlong)iVar4 * 8);
    if (plVar11 == (longlong *)0x0) {
      if (lVar6 != 0) goto LAB_1437db409;
    }
    else {
      *plVar11 = lVar6;
      if (lVar6 != 0) {
        LOCK();
        *(int *)(lVar6 + 0x48) = *(int *)(lVar6 + 0x48) + 1;
        UNLOCK();
LAB_1437db409:
        LOCK();
        piVar2 = (int *)(lVar6 + 0x48);
        iVar4 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar4 == 1) {
          FUN_141c14e60(lVar6);
        }
      }
    }
    if (plVar9 != (longlong *)0x0) {
      (**(code **)*plVar9)(plVar9,0);
      lVar10 = FUN_141c60f60(plVar9,0,0);
      if (lVar10 != 0) {
        FUN_141c537c0(lVar10);
      }
    }
  }
  plVar9 = alStack_58;
  iVar4 = iStack_30;
  if (plStack_38 != (longlong *)0x0) {
    plVar9 = plStack_38;
  }
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    if (*plVar9 != 0) {
      LOCK();
      piVar2 = (int *)(*plVar9 + 0x48);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        FUN_141c14e60();
      }
    }
    plVar9 = plVar9 + 1;
  }
  if (plStack_38 != (longlong *)0x0) {
    FUN_141c537c0();
  }
LAB_1437db4d2:
  FUN_141d1a9b0("Physics");
  FUN_144ba54c0(uStack_28 ^ (ulonglong)auStack_b8);
  return;
}


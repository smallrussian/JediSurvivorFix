// 1438aa5c0  FUN_1438aa5c0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 FUN_1438aa5c0(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  longlong *plVar10;
  bool bVar11;
  longlong local_a8 [2];
  undefined8 local_98 [6];
  undefined1 local_68 [8];
  undefined8 local_60;
  
  if (((byte)(*(byte *)(param_1 + 0x30) - 1) < 2) || (5 < *(byte *)(param_1 + 0x30))) {
    if (*param_4 != 0) {
      plVar8 = param_4 + 4;
      if ((longlong *)param_4[2] != (longlong *)0x0) {
        plVar8 = (longlong *)param_4[2];
      }
      (**(code **)(*plVar8 + 0x10))();
    }
    return 0;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (param_3 == 0) {
    uVar3 = FUN_141efa770();
    FUN_141f4a630(uVar3,
                  L"NewObject with empty name can\'t be used to create default subobjects (inside of UObject derived class constructor) as it produces inconsistent object names. Use ObjectInitializer.CreateDefaultSubobject<> instead."
                 );
    uVar4 = FUN_143bc55a0();
    FUN_141f48660(local_68,uVar4);
    local_60 = uVar3;
    lVar5 = FUN_141f5c3a0(local_68);
    *(longlong *)(param_1 + 0x28) = lVar5;
    lVar6 = 0;
    iVar1 = *(int *)(lVar5 + 0xc);
    if (iVar1 < DAT_146915e84) {
      uVar9 = iVar1 >> 0x1f & 0xffff;
      uVar2 = iVar1 + uVar9;
      lVar6 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar2 >> 0x10) * 8) +
              (longlong)(int)((uVar2 & 0xffff) - uVar9) * 0x18;
    }
    uVar2 = *(uint *)(lVar6 + 8);
    while ((uVar2 >> 0x1e & 1) == 0) {
      LOCK();
      bVar11 = uVar2 == *(uint *)(lVar6 + 8);
      if (bVar11) {
        *(uint *)(lVar6 + 8) = uVar2 | 0x40000000;
      }
      UNLOCK();
      if (bVar11) break;
      uVar2 = *(uint *)(lVar6 + 8);
    }
  }
  else {
    *(longlong *)(param_1 + 0x28) = param_3;
    lVar6 = 0;
    iVar1 = *(int *)(param_3 + 0xc);
    lVar5 = lVar6;
    if (iVar1 < DAT_146915e84) {
      uVar9 = iVar1 >> 0x1f & 0xffff;
      uVar2 = iVar1 + uVar9;
      lVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar2 >> 0x10) * 8) +
              (longlong)(int)((uVar2 & 0xffff) - uVar9) * 0x18;
    }
    *(byte *)(param_1 + 0x48) = (byte)((uint)*(undefined4 *)(lVar5 + 8) >> 0x1e) & 1;
    iVar1 = *(int *)(param_3 + 0xc);
    if (iVar1 < DAT_146915e84) {
      uVar9 = iVar1 >> 0x1f & 0xffff;
      uVar2 = iVar1 + uVar9;
      lVar6 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar2 >> 0x10) * 8) +
              (longlong)(int)((uVar2 & 0xffff) - uVar9) * 0x18;
    }
    uVar2 = *(uint *)(lVar6 + 8);
    while ((uVar2 >> 0x1e & 1) == 0) {
      LOCK();
      bVar11 = uVar2 == *(uint *)(lVar6 + 8);
      if (bVar11) {
        *(uint *)(lVar6 + 8) = uVar2 | 0x40000000;
      }
      UNLOCK();
      if (bVar11) break;
      uVar2 = *(uint *)(lVar6 + 8);
    }
    lVar6 = FUN_1439db250(DAT_146a6b6c8);
    if (lVar6 != 0) {
      FUN_1433d8840(lVar6,*(undefined8 *)(param_1 + 0x28),0);
    }
  }
  plVar8 = (longlong *)0x0;
  FUN_1438a9050(param_1,param_2);
  if (2 < *(int *)(param_1 + 0x18)) {
    FUN_1438b49f0(param_1,2);
  }
  plVar7 = (longlong *)FUN_141aeba70(0xb0);
  if (plVar7 != (longlong *)0x0) {
    local_98[0] = 0;
    *plVar7 = (longlong)&PTR_FUN_1458a9e08;
    local_a8[0] = *param_4;
    if (local_a8[0] != 0) {
      plVar8 = param_4 + 4;
      if ((longlong *)param_4[2] != (longlong *)0x0) {
        plVar8 = (longlong *)param_4[2];
      }
      (**(code **)*plVar8)(plVar8,local_98);
    }
    FUN_1438a2700(plVar7 + 2,param_1,1,local_a8);
    *(undefined4 *)(plVar7 + 0x12) = 0;
    plVar7[0x13] = 0;
    plVar7[0x14] = 0;
    plVar8 = plVar7;
  }
  plVar7 = *(longlong **)(param_1 + 0x50);
  plVar10 = plVar7;
  if ((plVar7 != plVar8) &&
     (*(longlong **)(param_1 + 0x50) = plVar8, plVar10 = plVar8, plVar7 != (longlong *)0x0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7,1);
    plVar10 = *(longlong **)(param_1 + 0x50);
  }
  lVar6 = DAT_1468af790;
  LOCK();
  *(int *)(plVar10 + 0x12) = (int)plVar10[0x12] + 1;
  UNLOCK();
  plVar8 = (longlong *)plVar10[0x13];
  plVar10[0x14] = lVar6;
  if (lVar6 == 0) {
    FUN_141c326f0();
    plVar10[0x13] = 0;
    FUN_1438ad9f0(plVar10 + 2);
    LOCK();
    *(int *)(plVar10 + 0x12) = (int)plVar10[0x12] + -1;
    UNLOCK();
  }
  else {
    if (plVar8 == (longlong *)0x0) {
      plVar8 = (longlong *)FUN_141c2aa90(1);
      plVar10[0x13] = (longlong)plVar8;
    }
    (**(code **)(*plVar8 + 0x18))();
    (**(code **)(*(longlong *)plVar10[0x14] + 0x10))((longlong *)plVar10[0x14],plVar10);
  }
  if (*param_4 != 0) {
    plVar8 = param_4 + 4;
    if ((longlong *)param_4[2] != (longlong *)0x0) {
      plVar8 = (longlong *)param_4[2];
    }
    (**(code **)(*plVar8 + 0x10))();
  }
  return 1;
}


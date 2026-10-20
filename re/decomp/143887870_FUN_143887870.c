// 143887870  FUN_143887870  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143887870(longlong param_1,longlong *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 auStack_138 [32];
  longlong *local_118;
  longlong local_110;
  undefined8 local_108;
  undefined4 local_f8;
  longlong *local_f0;
  longlong local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_14675c458 ^ (ulonglong)auStack_138;
  if (*(char *)(param_1 + 0x44) != '\0') {
    uStack_70 = *(undefined4 *)(param_1 + 0x2c);
    uStack_6c = *(undefined4 *)(param_1 + 0x30);
    uStack_68 = *(undefined4 *)(param_1 + 0x34);
    uStack_64 = *(undefined4 *)(param_1 + 0x38);
    uStack_60 = *(undefined8 *)(param_1 + 0x3c);
    local_78 = param_2;
    cVar5 = FUN_141c5ea30();
    if (cVar5 == '\0') {
      if ((DAT_146a1899c == '\0') &&
         ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
        lVar8 = TlsGetValue(DAT_146a142ac);
        local_58 = DAT_1464b4c9c;
        if (lVar8 != 0) {
          local_58 = TlsGetValue(DAT_146867ab8);
        }
        local_50 = (undefined4)local_78;
        uStack_4c = local_78._4_4_;
        uStack_48 = uStack_70;
        uStack_44 = uStack_6c;
        local_40 = uStack_68;
        uStack_3c = uStack_64;
        uStack_38 = (undefined4)uStack_60;
        uStack_34 = uStack_60._4_4_;
        FUN_142dce7f0();
        (**(code **)(*(longlong *)CONCAT44(uStack_4c,local_50) + 8))
                  ((longlong *)CONCAT44(uStack_4c,local_50),&uStack_48);
      }
      else {
        plVar9 = (longlong *)FUN_1438744d0(local_c0);
        lVar8 = *plVar9;
        lVar10 = TlsGetValue(DAT_146a142ac);
        uVar7 = DAT_1464b4c9c;
        if (lVar10 != 0) {
          uVar7 = TlsGetValue(DAT_146867ab8);
        }
        *(undefined4 *)(lVar8 + 0x10) = uVar7;
        *(undefined4 *)(lVar8 + 0x18) = (undefined4)local_78;
        *(undefined4 *)(lVar8 + 0x1c) = local_78._4_4_;
        *(undefined4 *)(lVar8 + 0x20) = uStack_70;
        *(undefined4 *)(lVar8 + 0x24) = uStack_6c;
        *(undefined4 *)(lVar8 + 0x28) = uStack_68;
        *(undefined4 *)(lVar8 + 0x2c) = uStack_64;
        *(undefined4 *)(lVar8 + 0x30) = (undefined4)uStack_60;
        *(undefined4 *)(lVar8 + 0x34) = uStack_60._4_4_;
        lVar8 = *plVar9;
        lVar4 = plVar9[2];
        lVar10 = plVar9[1];
        lVar3 = *(longlong *)(lVar8 + 0x40);
        if (lVar3 != 0) {
          LOCK();
          *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140d9cd00(lVar8,lVar10,(int)lVar4,1);
        if (lVar3 != 0) {
          LOCK();
          piVar1 = (int *)(lVar3 + 0x48);
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 == 1) {
            FUN_141c14e60(lVar3);
          }
        }
      }
    }
    else {
      FUN_142dce7f0();
      (**(code **)(*local_78 + 8))(local_78,&uStack_70);
    }
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar6 = *(int *)(param_1 + 0xa0);
    uVar2 = *(undefined8 *)(param_1 + 0x98);
    local_110 = 0;
    local_108 = CONCAT44(local_108._4_4_,iVar6);
    local_118 = param_2;
    if (iVar6 == 0) {
      local_108 = 0;
    }
    else {
      FUN_140a5ba00(&local_110,iVar6,0);
      memcpy(local_110,uVar2,(longlong)iVar6 << 4);
    }
    cVar5 = FUN_141c5ea30();
    if (cVar5 == '\0') {
      if ((DAT_146a1899c == '\0') &&
         ((DAT_1468dd9e8 == '\0' || (iVar6 = GetCurrentThreadId(), iVar6 == DAT_1468dd9d8)))) {
        lVar8 = TlsGetValue(DAT_146a142ac);
        local_f8 = DAT_1464b4c9c;
        if (lVar8 != 0) {
          local_f8 = TlsGetValue(DAT_146867ab8);
        }
        local_f0 = local_118;
        local_e8 = local_110;
        local_e0 = (undefined4)local_108;
        local_dc = local_108._4_4_;
        local_108 = 0;
        local_110 = 0;
        FUN_142dce7f0();
        (**(code **)(*local_f0 + 0x10))(local_f0,&local_e8);
        if (local_e8 != 0) {
          FUN_141c537c0();
        }
      }
      else {
        plVar9 = (longlong *)FUN_143874210(local_a8);
        lVar8 = *plVar9;
        lVar10 = TlsGetValue(DAT_146a142ac);
        uVar7 = DAT_1464b4c9c;
        if (lVar10 != 0) {
          uVar7 = TlsGetValue(DAT_146867ab8);
        }
        *(undefined4 *)(lVar8 + 0x10) = uVar7;
        *(undefined8 *)(lVar8 + 0x20) = 0;
        *(longlong **)(lVar8 + 0x18) = local_118;
        *(longlong *)(lVar8 + 0x20) = local_110;
        local_110 = 0;
        *(undefined4 *)(lVar8 + 0x28) = (undefined4)local_108;
        *(undefined4 *)(lVar8 + 0x2c) = local_108._4_4_;
        local_108 = 0;
        lVar8 = *plVar9;
        lVar4 = plVar9[2];
        lVar10 = plVar9[1];
        lVar3 = *(longlong *)(lVar8 + 0x38);
        if (lVar3 != 0) {
          LOCK();
          *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
          UNLOCK();
        }
        FUN_140d9cf30(lVar8,lVar10,(int)lVar4,1);
        if (lVar3 != 0) {
          LOCK();
          piVar1 = (int *)(lVar3 + 0x48);
          iVar6 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar6 == 1) {
            FUN_141c14e60(lVar3);
          }
        }
      }
    }
    else {
      FUN_142dce7f0();
      (**(code **)(*local_118 + 0x10))(local_118,&local_110);
    }
    if (local_110 != 0) {
      FUN_141c537c0();
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_140a5c200(param_1 + 0x98,0,0);
    }
  }
  local_d8 = param_2;
  uStack_d0 = param_1 + 0xa8;
  local_c8 = param_1 + 0xb8;
  cVar5 = FUN_141c5ea30();
  if (cVar5 == '\0') {
    if ((DAT_146a1899c != '\0') ||
       ((DAT_1468dd9e8 != '\0' && (iVar6 = GetCurrentThreadId(), iVar6 != DAT_1468dd9d8)))) {
      plVar9 = (longlong *)FUN_143874370(local_90);
      lVar8 = *plVar9;
      lVar10 = TlsGetValue(DAT_146a142ac);
      uVar7 = DAT_1464b4c9c;
      if (lVar10 != 0) {
        uVar7 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar8 + 0x10) = uVar7;
      *(undefined4 *)(lVar8 + 0x18) = (undefined4)local_d8;
      *(undefined4 *)(lVar8 + 0x1c) = local_d8._4_4_;
      *(undefined4 *)(lVar8 + 0x20) = (undefined4)uStack_d0;
      *(undefined4 *)(lVar8 + 0x24) = uStack_d0._4_4_;
      *(longlong *)(lVar8 + 0x28) = local_c8;
      lVar8 = *plVar9;
      lVar4 = plVar9[2];
      lVar10 = plVar9[1];
      lVar3 = *(longlong *)(lVar8 + 0x38);
      if (lVar3 != 0) {
        LOCK();
        *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140d9cf30(lVar8,lVar10,(int)lVar4,1);
      if (lVar3 != 0) {
        LOCK();
        piVar1 = (int *)(lVar3 + 0x48);
        iVar6 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          FUN_141c14e60(lVar3);
        }
      }
      goto LAB_143887d0f;
    }
    lVar8 = TlsGetValue(DAT_146a142ac);
    if (lVar8 != 0) {
      TlsGetValue(DAT_146867ab8);
    }
  }
  FUN_142dce7f0();
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0xb8,param_1 + 0xa8);
LAB_143887d0f:
  FUN_144ba54c0(local_30 ^ (ulonglong)auStack_138);
  return;
}


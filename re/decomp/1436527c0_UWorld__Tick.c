// 1436527c0  UWorld::Tick  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UWorld__Tick(longlong param_1,int param_2,float param_3)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  char cVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  longlong *plVar21;
  uint uVar22;
  longlong lVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  longlong unaff_GS_OFFSET;
  float fVar28;
  longlong *in_stack_fffffffffffffdf8;
  undefined1 local_1f6 [2];
  int local_1f4;
  int local_1f0;
  longlong local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [8];
  undefined8 *local_1d0;
  undefined8 local_1c8;
  longlong local_1c0;
  char local_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined8 local_1a0;
  longlong local_198;
  int local_190;
  undefined4 local_18c;
  int local_188;
  uint uStack_184;
  uint *puStack_180;
  undefined4 local_178;
  uint uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  longlong local_168;
  longlong local_160;
  longlong *local_158;
  int local_150;
  longlong *local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int local_120;
  int local_11c;
  longlong local_118 [2];
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  int iStack_f0;
  uint uStack_ec;
  uint *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [8];
  longlong *local_a8;
  undefined1 local_98 [24];
  undefined1 local_80 [24];
  undefined1 local_68 [64];
  
  FUN_141d14940("WorldTickMisc");
  FUN_141d15510("EventWait/WorldTickMisc");
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a537c0) && (FUN_144ba5290(&DAT_146a537c0), DAT_146a537c0 == -1)) {
    FUN_141d47ef0(&DAT_146a537b8,L"World.Tick",1);
    FUN_144ba5230(&DAT_146a537c0);
  }
  uVar16 = FUN_141aeba70(1);
  local_1a0 = uVar16;
  cVar12 = FUN_141c5ea30();
  if (cVar12 == '\0') {
    if ((DAT_146a1899c == '\0') &&
       ((DAT_1468dd9e8 == '\0' || (iVar14 = GetCurrentThreadId(), iVar14 == DAT_1468dd9d8)))) {
      lVar18 = TlsGetValue(DAT_146a142ac);
      if (lVar18 == 0) {
        FUN_142dce7f0();
      }
      else {
        TlsGetValue(DAT_146867ab8);
        FUN_142dce7f0();
      }
    }
    else {
      plVar17 = (longlong *)FUN_143643be0(local_98);
      lVar18 = *plVar17;
      lVar23 = TlsGetValue(DAT_146a142ac);
      uVar15 = DAT_1464b4c9c;
      if (lVar23 != 0) {
        uVar15 = TlsGetValue(DAT_146867ab8);
      }
      *(undefined4 *)(lVar18 + 0x10) = uVar15;
      *(undefined8 *)(lVar18 + 0x18) = uVar16;
      lVar18 = *plVar17;
      lVar11 = plVar17[2];
      lVar23 = plVar17[1];
      lVar7 = *(longlong *)(lVar18 + 0x28);
      if (lVar7 != 0) {
        LOCK();
        *(int *)(lVar7 + 0x48) = *(int *)(lVar7 + 0x48) + 1;
        UNLOCK();
      }
      FUN_140a5c420(lVar18,lVar23,(int)lVar11,1);
      if (lVar7 != 0) {
        LOCK();
        piVar2 = (int *)(lVar7 + 0x48);
        iVar14 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar14 == 1) {
          FUN_141c14e60(lVar7);
        }
      }
    }
  }
  else {
    FUN_142dce7f0();
  }
  FUN_143641a60(&DAT_14650e188,param_1,param_2,param_3);
  FUN_143608b00(*(undefined8 *)(param_1 + 0x6c0));
  FUN_143608b00(*(longlong *)(param_1 + 0x6c0) + 0x60);
  plVar17 = *(longlong **)(DAT_146a6b6c8 + 0xb78);
  if (plVar17 != (longlong *)0x0) {
    lVar18 = *plVar17;
    uVar16 = FUN_1439dc940(DAT_146a6b6c8,param_1);
    (**(code **)(lVar18 + 0x168))(plVar17,uVar16);
  }
  plVar17 = (longlong *)FUN_143a36070(param_1,0,0);
  if (plVar17 == (longlong *)0x0) goto LAB_143653a8d;
  local_c8 = local_1f6;
  local_d0 = &LAB_140a4f970;
  local_1f6[0] = 0;
  lVar18 = FUN_141c53d50(&local_d0,&DAT_1463fb018);
  local_1d0 = (undefined8 *)(lVar18 + 0x10);
  local_1d8[0] = 0;
  local_1c8 = *local_1d0;
  local_1c0 = *(longlong *)(lVar18 + 0x20);
  local_1b8 = '\0';
  local_1b0 = *(undefined8 *)(lVar18 + 0x28);
  *(undefined1 **)(lVar18 + 0x28) = local_1d8;
  *(int *)(lVar18 + 0x30) = *(int *)(lVar18 + 0x30) + 1;
  _guard_check_icall();
  *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) | 4;
  cVar12 = FUN_143649f80(param_1);
  FUN_141d14940("NetworkIncoming");
  FUN_141d15510("EventWait/NetworkTick");
  FUN_14206de80(param_1 + 0x470,param_3);
  FUN_140a4f810(param_1 + 0x488);
  if ((((*(longlong *)(param_1 + 0x38) != 0) &&
       (lVar18 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x88), lVar18 != 0)) &&
      (*(int *)(lVar18 + 0x134) == 1)) &&
     (lVar18 = FUN_1439e6a30(DAT_146a6b6c8,param_1), lVar18 == 0)) {
    uVar16 = FUN_141c52da0(local_b0,L"Your connection to the host has been lost.",L"Engine",
                           L"ConnectionFailed");
    puVar19 = (undefined8 *)FUN_141ca2500(uVar16);
    local_198 = 0;
    local_190 = *(int *)(puVar19 + 1);
    lVar18 = (longlong)local_190;
    uVar16 = *puVar19;
    if (local_190 == 0) {
      local_18c = 0;
    }
    else {
      FUN_140a5ba50(&local_198,local_190,0);
      memcpy(local_198,uVar16,lVar18 * 2);
    }
    if (local_a8 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_a8 + 1;
      lVar18 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar18 == 1) {
        (**(code **)*local_a8)(local_a8);
        LOCK();
        piVar2 = (int *)((longlong)local_a8 + 0xc);
        iVar14 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar14 == 1) {
          (**(code **)(*local_a8 + 8))(local_a8,1);
        }
      }
    }
    in_stack_fffffffffffffdf8 = &local_198;
    FUN_1439d16c0(DAT_146a6b6c8,param_1,*(undefined8 *)(param_1 + 0x38),3,in_stack_fffffffffffffdf8)
    ;
    if (local_198 != 0) {
      FUN_141c537c0();
    }
  }
  FUN_141d1b1c0();
  FUN_141d1a9b0("NetworkIncoming");
  *(float *)(param_1 + 0x640) = param_3 + *(float *)(param_1 + 0x640);
  if (cVar12 == '\0') {
    *(float *)(param_1 + 0x644) = param_3 + *(float *)(param_1 + 0x644);
  }
  fVar28 = (float)(**(code **)(*plVar17 + 0x6c8))(plVar17);
  fVar28 = (float)(**(code **)(*plVar17 + 0x6d0))(plVar17,param_3 * fVar28,param_3);
  *(float *)(param_1 + 0x648) = fVar28;
  *(float *)(param_1 + 0x63c) = fVar28 + *(float *)(param_1 + 0x63c);
  if (cVar12 == '\0') {
    *(float *)(param_1 + 0x638) = fVar28 + *(float *)(param_1 + 0x638);
  }
  iVar14 = 1;
  if ((*(byte *)(param_1 + 0x132) & 2) == 0) {
    iVar14 = param_2;
  }
  local_1f4 = iVar14;
  if ((*(byte *)((longlong)plVar17 + 0x25e) & 6) != 0) {
    FUN_141d15510("EventWait/AsyncLoading");
    FUN_141dc3980(1,1,DAT_14650a5f8 * 0.001);
    FUN_141d1b1c0();
  }
  if (((*(int *)(param_1 + 0x650) == *(int *)(param_1 + 0x65c)) &&
      (*(int *)(param_1 + 0x654) == *(int *)(param_1 + 0x660))) &&
     (*(int *)(param_1 + 0x658) == *(int *)(param_1 + 0x664))) {
    *(undefined8 *)(param_1 + 0x668) = _DAT_1468b25d0;
    *(undefined4 *)(param_1 + 0x670) = DAT_1468b25d8;
  }
  else {
    local_108 = *(undefined8 *)(param_1 + 0x65c);
    local_100 = *(undefined4 *)(param_1 + 0x664);
    FUN_143a409b0(param_1,&local_108);
  }
  if (*(longlong *)(param_1 + 0x138) != 0) {
    FUN_141d14940("NavigationBuild");
    (**(code **)(**(longlong **)(param_1 + 0x138) + 0x270))(*(longlong **)(param_1 + 0x138),fVar28);
    FUN_141d1a9b0("NavigationBuild");
  }
  FUN_143421660(param_1);
  if (*(longlong *)(param_1 + 0x168) != 0) {
    FUN_14387eb40();
  }
  if ((DAT_14650d4bc != 0) && (lVar18 = FUN_1438aea40(DAT_14650e0f0), lVar18 != 0)) {
    uVar16 = FUN_1438aea40(DAT_14650e0f0);
    FUN_1438ba7c0(uVar16);
  }
  bVar10 = false;
  if (((iVar14 == 0) || (cVar12 != '\0')) ||
     ((*(longlong *)(param_1 + 0x38) != 0 &&
      ((lVar18 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x88), lVar18 != 0 &&
       (*(int *)(lVar18 + 0x134) != 3)))))) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if (*(longlong *)(param_1 + 0x1d0) == 0) {
    local_168 = param_1 + 0x410;
  }
  else {
    local_168 = *(longlong *)(*(longlong *)(param_1 + 0x1d0) + 0xe8);
  }
  FUN_1436417a0(local_168);
  if (bVar9) {
    FUN_14341c180(param_1);
    FUN_143641a60(&DAT_14650e1a0,param_1,iVar14,fVar28);
    FUN_14206de80(param_1 + 0x500,fVar28);
    cVar13 = FUN_143a37dc0(param_1);
    if (cVar13 != '\0') {
      plVar17 = (longlong *)FUN_143890850(param_1);
      if (plVar17 != (longlong *)0x0) {
        (**(code **)(*plVar17 + 0x280))(plVar17,fVar28);
      }
      bVar10 = true;
    }
  }
  local_1f0 = 0;
  if (0 < *(int *)(param_1 + 0x1a0)) {
    local_160 = 0;
    do {
      iVar14 = 0;
      local_1a8 = local_160 * 0x70;
      local_1e8 = 0;
      plVar17 = (longlong *)(*(longlong *)(param_1 + 0x198) + 0x20 + local_1a8);
      local_1e0 = 0;
      uVar5 = *(uint *)(plVar17 + 5);
      puVar3 = (uint *)(plVar17 + 2);
      local_188 = 0;
      uStack_184 = 1;
      uStack_174 = 0;
      iStack_170 = 0;
      if (uVar5 != 0) {
        puVar27 = puVar3;
        if ((uint *)plVar17[4] != (uint *)0x0) {
          puVar27 = (uint *)plVar17[4];
        }
        uVar6 = *puVar27;
        while (uVar6 == 0) {
          local_188 = local_188 + 1;
          iStack_170 = iStack_170 + 0x20;
          if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < local_188)
          goto LAB_143652ee9;
          uVar6 = puVar27[local_188];
        }
        uStack_184 = uVar6 - 1 & uVar6 ^ uVar6;
        uVar20 = (ulonglong)uStack_184 * 2 | 1;
        lVar18 = 0x3f;
        if (uVar20 != 0) {
          for (; uVar20 >> lVar18 == 0; lVar18 = lVar18 + -1) {
          }
        }
        local_120 = (int)lVar18;
        uStack_174 = local_120 + -1 + iStack_170;
        if ((int)uVar5 < (int)uStack_174) {
LAB_143652ee9:
          uStack_174 = uVar5;
        }
      }
      local_178 = 0xffffffff;
      uVar6 = *(uint *)(plVar17 + 5);
      uStack_140 = CONCAT44(uStack_184,local_188);
      uStack_130 = CONCAT44(uStack_174,0xffffffff);
      uStack_128 = CONCAT44(uStack_16c,iStack_170);
      uVar22 = -1 << ((byte)uVar6 & 0x1f);
      iVar25 = (int)uVar6 >> 5;
      uVar26 = uVar6 & 0xffffffe0;
      uStack_138 = CONCAT44(uVar6,uVar22);
      iStack_f0 = local_188;
      uStack_ec = uStack_184;
      puStack_180 = puVar3;
      local_148 = plVar17;
      local_e8 = puVar3;
      uStack_e0 = uStack_130;
      local_d8 = uStack_128;
      iVar24 = iVar14;
      local_f8 = plVar17;
      uVar16 = uStack_138;
      if (uVar6 != uVar5) {
        puVar27 = puVar3;
        if ((uint *)plVar17[4] != (uint *)0x0) {
          puVar27 = (uint *)plVar17[4];
        }
        uVar22 = puVar27[iVar25] & uVar22;
        while (uVar22 == 0) {
          iVar25 = iVar25 + 1;
          uVar26 = uVar26 + 0x20;
          if ((int)(((int)(uVar5 - 1) >> 0x1f & 0x1fU) + (uVar5 - 1)) >> 5 < iVar25)
          goto LAB_143652fb2;
          uStack_138 = 0xffffffff;
          uVar22 = puVar27[iVar25];
        }
        uVar20 = (ulonglong)(uVar22 - 1 & uVar22 ^ uVar22) * 2 | 1;
        lVar18 = 0x3f;
        if (uVar20 != 0) {
          for (; uVar20 >> lVar18 == 0; lVar18 = lVar18 + -1) {
          }
        }
        local_11c = (int)lVar18;
        iVar25 = local_11c + -1 + uVar26;
        uStack_138 = CONCAT44(iVar25,(undefined4)uStack_138);
        uVar16 = uStack_138;
        if ((int)uVar5 < iVar25) {
LAB_143652fb2:
          uStack_138 = CONCAT44(uVar5,(undefined4)uStack_138);
          uVar16 = uStack_138;
        }
      }
      while( true ) {
        iVar25 = local_1f0;
        if (((uStack_e0._4_4_ == (int)((ulonglong)uVar16 >> 0x20)) && (local_e8 == puVar3)) &&
           (local_f8 == plVar17)) break;
        lVar18 = *(longlong *)(*local_f8 + (longlong)uStack_e0._4_4_ * 0x10);
        plVar21 = *(longlong **)(param_1 + 0x188);
        plVar1 = plVar21 + *(int *)(param_1 + 400);
        for (; plVar21 != plVar1; plVar21 = plVar21 + 1) {
          if (*plVar21 == lVar18) {
            local_1e0 = CONCAT44(local_1e0._4_4_,iVar14 + 1);
            if (iVar24 < iVar14 + 1) {
              FUN_140a5bb30(&local_1e8,iVar14,1);
            }
            *(longlong *)(local_1e8 + (longlong)iVar14 * 8) = lVar18;
            break;
          }
        }
        uStack_e0 = CONCAT44(uStack_e0._4_4_,(uint)uStack_e0 & ~uStack_ec);
        FUN_140a52de0(&iStack_f0);
        iVar14 = (int)local_1e0;
        iVar24 = local_1e0._4_4_;
      }
      FUN_143a268a0(local_c0,local_1f0,param_1);
      if (bVar9) {
        if (DAT_146a44ca8 == 0) {
          plVar17 = (longlong *)FUN_141c07b40(local_118);
          lVar18 = DAT_146a44ca8;
          if (plVar17 != &DAT_146a44ca8) {
            DAT_146a44ca8 = *plVar17;
            *plVar17 = 0;
            if (lVar18 != 0) {
              LOCK();
              piVar2 = (int *)(lVar18 + 0x48);
              iVar14 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar14 == 1) {
                FUN_141c14e60();
              }
            }
          }
          if (local_118[0] != 0) {
            LOCK();
            piVar2 = (int *)(local_118[0] + 0x48);
            iVar14 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar14 == 1) {
              FUN_141c14e60();
            }
          }
        }
        FUN_1437e4e30(param_1,fVar28);
        *(undefined1 *)(param_1 + 0x121) = 0;
        plVar17 = (longlong *)thunk_FUN_1439bd710();
        iVar14 = local_1f4;
        in_stack_fffffffffffffdf8 = &local_1e8;
        (**(code **)(*plVar17 + 0x18))(plVar17,param_1,fVar28,local_1f4,in_stack_fffffffffffffdf8);
        FUN_141d15510("EventWait/PreSkeletalEvaluation");
        UWorld__RunTickGroup(param_1,0,1);
        FUN_141d1b1c0();
        if (bVar10) {
          bVar10 = false;
          plVar17 = (longlong *)FUN_143890850(param_1);
          if (plVar17 != (longlong *)0x0) {
            (**(code **)(*plVar17 + 0x288))(plVar17);
          }
        }
        if (iVar25 == 0) {
          _guard_check_icall(&DAT_145333c08,"PrePhysicsTotal");
        }
        FUN_141d15510("EventWait/DuringSkeletalEvaluation");
        UWorld__RunTickGroup(param_1,1,1);
        FUN_141d1b1c0();
        FUN_141d14940("PrePhysicsMisc");
        FUN_141d15510("EventWait/PrePhysics");
        UWorld__RunTickGroup(param_1,2,1);
        FUN_141d1b1c0();
        FUN_141d1a9b0("PrePhysicsMisc");
        if (iVar25 == 0) {
          _guard_check_icall();
        }
        *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xfb;
        FUN_143a2f600(param_1);
        lVar18 = local_1a8;
        *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) | 4;
        if (*(char *)(local_1a8 + *(longlong *)(param_1 + 0x198)) == '\0') {
          in_stack_fffffffffffffdf8 =
               (longlong *)((ulonglong)in_stack_fffffffffffffdf8 & 0xffffffff00000000);
          FTickableGameObject__TickObjects(param_1,iVar14,cVar12,fVar28,in_stack_fffffffffffffdf8);
        }
        FUN_141d15510("EventWait/PreRsPhysics");
        UWorld__RunTickGroup(param_1,3,1);
        FUN_141d1b1c0();
        FUN_141d15510("EventWait/RsPhysics");
        UWorld__RunTickGroup(param_1,4,1);
        FUN_141d1b1c0();
        FUN_141d15510("EventWait/EndRsPhysics");
        UWorld__RunTickGroup(param_1,5,1);
        FUN_141d1b1c0();
        FUN_141d15510("EventWait/PostRsPhysics");
        UWorld__RunTickGroup(param_1,6,1);
        FUN_141d1b1c0();
        FUN_141d14940("StartPhysicsMisc");
        FUN_141d15510("EventWait/StartPhysics");
        UWorld__RunTickGroup(param_1,7,1);
        FUN_141d1b1c0();
        FUN_141d1a9b0("StartPhysicsMisc");
        FUN_141d14940("DuringPhysicsMisc");
        FUN_141d15510("EventWait/DuringPhysics");
        UWorld__RunTickGroup(param_1,8);
        FUN_141d1b1c0();
        FUN_141d1a9b0("DuringPhysicsMisc");
        *(undefined1 *)(param_1 + 0x121) = 9;
        FUN_141d14940("EndPhysicsMisc");
        FUN_141d15510("EventWait/EndPhysics");
        UWorld__RunTickGroup(param_1,9,1);
        FUN_141d1b1c0();
        FUN_141d1a9b0("EndPhysicsMisc");
        if (DAT_146a44ca8 != 0) {
          FUN_141c08420(DAT_146a44ca8,0xff);
          lVar23 = DAT_146a44ca8;
          DAT_146a44ca8 = 0;
          if (lVar23 != 0) {
            LOCK();
            piVar2 = (int *)(lVar23 + 0x48);
            iVar24 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar24 == 1) {
              FUN_141c14e60();
            }
          }
        }
        if (*(char *)(lVar18 + *(longlong *)(param_1 + 0x198)) == '\0') {
          in_stack_fffffffffffffdf8 =
               (longlong *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20),1);
          FTickableGameObject__TickObjects(param_1,iVar14,cVar12,fVar28,in_stack_fffffffffffffdf8);
        }
        FUN_141d14940("PostPhysicsMisc");
        FUN_141d15510("EventWait/PostPhysics");
        UWorld__RunTickGroup(param_1,10,1);
        FUN_141d1b1c0();
        FUN_141d1a9b0("PostPhysicsMisc");
      }
      else {
        lVar18 = local_1a8;
        iVar14 = local_1f4;
        if (cVar12 != '\0') {
          plVar17 = (longlong *)thunk_FUN_1439bd710();
          in_stack_fffffffffffffdf8 = &local_1e8;
          (**(code **)(*plVar17 + 0x20))(plVar17,param_1,fVar28,3,in_stack_fffffffffffffdf8);
          lVar18 = local_1a8;
          iVar14 = local_1f4;
        }
      }
      if (*(char *)(lVar18 + *(longlong *)(param_1 + 0x198)) == '\0') {
        if (cVar12 == '\0') {
          FUN_14364a6d0(local_168,0,fVar28);
        }
        if ((iVar14 != 0) && (cVar12 == '\0')) {
          uVar16 = FUN_141a7b560(param_1);
          FTimerManager__Tick(uVar16,fVar28);
        }
        bVar8 = false;
        DAT_14650e1fc = DAT_14650e1fc + 1;
        lVar18 = (longlong)(DAT_14650e1f0 + -1);
        if (-1 < DAT_14650e1f0 + -1) {
          lVar23 = lVar18 << 4;
          bVar8 = false;
          do {
            if ((*(int *)(DAT_14650e1e8 + 8 + lVar23) == 0) ||
               (plVar17 = *(longlong **)(DAT_14650e1e8 + lVar23), plVar17 == (longlong *)0x0)) {
LAB_1436534ca:
              bVar8 = true;
            }
            else {
              cVar13 = (**(code **)(*plVar17 + 0x50))(plVar17,param_1,iVar14,fVar28);
              if (cVar13 == '\0') goto LAB_1436534ca;
            }
            lVar23 = lVar23 + -0x10;
            lVar18 = lVar18 + -1;
          } while (-1 < lVar18);
        }
        iVar25 = DAT_14650e1f0;
        uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
        DAT_14650e1fc = DAT_14650e1fc + -1;
        if ((bVar8) && (DAT_14650e1fc < 1)) {
          iVar24 = 0;
          if (0 < DAT_14650e1f0) {
            lVar18 = 0;
            do {
              if ((*(int *)(DAT_14650e1e8 + 8 + lVar18) == 0) ||
                 (*(longlong **)(DAT_14650e1e8 + lVar18) == (longlong *)0x0)) {
LAB_143653539:
                FUN_140a5b6e0(&DAT_14650e1e8,iVar24,1,1);
              }
              else {
                cVar13 = (**(code **)(**(longlong **)(DAT_14650e1e8 + lVar18) + 0x28))();
                if (cVar13 != '\0') goto LAB_143653539;
                iVar24 = iVar24 + 1;
                lVar18 = lVar18 + 0x10;
              }
              uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
            } while (iVar24 < DAT_14650e1f0);
          }
          _DAT_14650e1f8 = DAT_14650e1f0 * 2;
          if (_DAT_14650e1f8 < 3) {
            _DAT_14650e1f8 = 2;
          }
          if ((_DAT_14650e1f8 < iVar25) && (DAT_14650e1f4 != DAT_14650e1f0)) {
            FUN_140a5c200(&DAT_14650e1e8,DAT_14650e1f0,1);
          }
        }
        in_stack_fffffffffffffdf8 = (longlong *)CONCAT44(uVar15,2);
        FTickableGameObject__TickObjects(param_1,iVar14,cVar12,fVar28,in_stack_fffffffffffffdf8);
        FUN_141d14940("Camera");
        FUN_143a34df0(param_1,&local_158);
        while ((-1 < local_150 && (local_150 < (int)local_158[1]))) {
          plVar17 = (longlong *)FUN_141f51800(*local_158 + (longlong)local_150 * 8);
          if (plVar17 == (longlong *)0x0) goto LAB_143653634;
          if (cVar12 == '\0') {
LAB_143653625:
            (**(code **)(*plVar17 + 0xd88))(plVar17,fVar28);
LAB_143653634:
            local_150 = local_150 + 1;
          }
          else {
            cVar13 = FUN_143818c00(plVar17);
            if (cVar13 != '\0') goto LAB_143653625;
            if (plVar17[0x5d] == 0) goto LAB_143653634;
            cVar13 = FUN_1433f04e0(param_1);
            if (cVar13 == '\0') goto LAB_143653634;
            (**(code **)(*(longlong *)plVar17[0x5d] + 0x728))();
            local_150 = local_150 + 1;
          }
        }
        FUN_143654250(param_1);
        FUN_141d1a9b0("Camera");
        iVar25 = local_1f0;
      }
      if (bVar9) {
        FUN_141d15510("EventWait/PostUpdateWork");
        UWorld__RunTickGroup(param_1,0xb,1);
        FUN_141d1b1c0();
        FUN_141d15510("EventWait/LastDemotable");
        UWorld__RunTickGroup(param_1,0xc,1);
        FUN_141d1b1c0();
        plVar17 = (longlong *)thunk_FUN_1439bd710();
        (**(code **)(*plVar17 + 0x48))(plVar17);
      }
      FUN_143a27b80(local_c0);
      if (local_1e8 != 0) {
        FUN_141c537c0();
      }
      local_1f0 = iVar25 + 1;
      local_160 = local_160 + 1;
    } while (local_1f0 < *(int *)(param_1 + 0x1a0));
  }
  if (bVar9) {
    FUN_143641a60(&DAT_14650e1b8,param_1,iVar14,fVar28);
    if (*(longlong *)(param_1 + 0x290) != 0) {
      FUN_1437bd540(DAT_146a5ddd8);
    }
    FUN_143412a40(param_1);
  }
  FUN_14206de80(param_1 + 0x4a0,param_3);
  FUN_140a4f810(param_1 + 0x4b8);
  plVar17 = *(longlong **)(param_1 + 0x248);
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x2f0))(plVar17,SUB84((double)*(float *)(param_1 + 0x638),0));
  }
  if ((cVar12 == '\0') && (plVar17 = *(longlong **)(param_1 + 0x580), plVar17 != (longlong *)0x0)) {
    (**(code **)(*plVar17 + 0x18))(plVar17,fVar28);
  }
  *(byte *)(param_1 + 0x130) = *(byte *)(param_1 + 0x130) & 0xfb;
  if (local_1b8 == '\0') {
    local_1b8 = '\x01';
    *(int *)(local_1d0 + 4) = *(int *)(local_1d0 + 4) + -1;
    if (local_1c0 != local_1d0[2]) {
      FUN_141cfc860(local_1d0,local_1c0,local_1d8[0],0);
    }
    *local_1d0 = local_1c8;
    local_1d0[3] = local_1b0;
    local_1c8 = 0;
  }
  if (DAT_146a49a38 == '\0') {
    FUN_1439d2280(DAT_146a6b6c8);
  }
  bVar4 = *(byte *)(param_1 + 0x132);
  if ((bVar4 & 4) != 0) {
    *(byte *)(param_1 + 0x132) = bVar4 >> 1 & 2 | bVar4 & 0xf9;
  }
  *(undefined4 *)(param_1 + 0x118) = 0;
  if (*(int *)(param_1 + 0x11c) < 0) {
    FUN_140af4df0(param_1 + 0x110,0,0);
  }
  plVar17 = *(longlong **)(DAT_146a6b6c8 + 0xb78);
  if (plVar17 != (longlong *)0x0) {
    lVar18 = *plVar17;
    uVar16 = FUN_1439dc940(DAT_146a6b6c8,param_1);
    (**(code **)(lVar18 + 0x170))(plVar17,uVar16);
  }
  cVar12 = FUN_141c5ea30();
  if (cVar12 == '\0') {
    if (DAT_146a1899c == '\0') {
      if (DAT_1468dd9e8 != '\0') {
        iVar14 = GetCurrentThreadId();
        if (iVar14 != DAT_1468dd9d8) goto LAB_1436538ca;
      }
      lVar18 = TlsGetValue(DAT_146a142ac);
      if (lVar18 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      goto LAB_143653864;
    }
LAB_1436538ca:
    plVar17 = (longlong *)FUN_143644160(local_80);
    lVar18 = *plVar17;
    lVar23 = TlsGetValue(DAT_146a142ac);
    uVar15 = DAT_1464b4c9c;
    if (lVar23 != 0) {
      uVar15 = TlsGetValue(DAT_146867ab8);
    }
    *(undefined4 *)(lVar18 + 0x10) = uVar15;
    *(longlong *)(lVar18 + 0x18) = param_1;
    lVar18 = *plVar17;
    lVar11 = plVar17[2];
    lVar23 = plVar17[1];
    lVar7 = *(longlong *)(lVar18 + 0x28);
    if (lVar7 != 0) {
      LOCK();
      *(int *)(lVar7 + 0x48) = *(int *)(lVar7 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a5c420(lVar18,lVar23,(int)lVar11,1);
    if (lVar7 != 0) {
      LOCK();
      piVar2 = (int *)(lVar7 + 0x48);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 == 1) {
        FUN_141c14e60(lVar7);
      }
    }
  }
  else {
LAB_143653864:
    FUN_142dce7f0();
    FUN_143608b00(*(longlong *)(param_1 + 0x6c0) + 0x30);
  }
  cVar12 = FUN_141c5ea30();
  if (cVar12 == '\0') {
    if (DAT_146a1899c == '\0') {
      if (DAT_1468dd9e8 != '\0') {
        iVar14 = GetCurrentThreadId();
        if (iVar14 != DAT_1468dd9d8) goto LAB_1436539bc;
      }
      lVar18 = TlsGetValue(DAT_146a142ac);
      if (lVar18 != 0) {
        TlsGetValue(DAT_146867ab8);
      }
      goto LAB_14365394b;
    }
LAB_1436539bc:
    plVar17 = (longlong *)FUN_143643ea0(local_68);
    lVar18 = *plVar17;
    lVar23 = TlsGetValue(DAT_146a142ac);
    uVar15 = DAT_1464b4c9c;
    if (lVar23 != 0) {
      uVar15 = TlsGetValue(DAT_146867ab8);
    }
    *(undefined4 *)(lVar18 + 0x10) = uVar15;
    *(undefined8 *)(lVar18 + 0x18) = local_1a0;
    lVar18 = *plVar17;
    lVar11 = plVar17[2];
    lVar23 = plVar17[1];
    lVar7 = *(longlong *)(lVar18 + 0x28);
    if (lVar7 != 0) {
      LOCK();
      *(int *)(lVar7 + 0x48) = *(int *)(lVar7 + 0x48) + 1;
      UNLOCK();
    }
    FUN_140a5c420(lVar18,lVar23,(int)lVar11,1);
    if (lVar7 != 0) {
      LOCK();
      piVar2 = (int *)(lVar7 + 0x48);
      iVar14 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar14 == 1) {
        FUN_141c14e60(lVar7);
      }
    }
  }
  else {
LAB_14365394b:
    lVar18 = FUN_142dce7f0();
    if (*(int *)(lVar18 + 0x94) != 1) {
      thunk_FUN_141c537c0(local_1a0,1);
    }
  }
  if (local_1b8 == '\0') {
    local_1b8 = '\x01';
    *(int *)(local_1d0 + 4) = *(int *)(local_1d0 + 4) + -1;
    if (local_1c0 != local_1d0[2]) {
      FUN_141cfc860(local_1d0,local_1c0,local_1d8[0],0);
    }
    *local_1d0 = local_1c8;
    local_1d0[3] = local_1b0;
    local_1c8 = 0;
  }
LAB_143653a8d:
  FUN_141d1b1c0();
  FUN_141d1a9b0("WorldTickMisc");
  return;
}


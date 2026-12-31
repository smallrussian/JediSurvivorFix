// 14100fb00  FUN_14100fb00  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_14100fb00(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined8 local_res8;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  int local_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (((*(byte *)(param_1 + 0x1b) & 1) == 0) || ((*(byte *)(param_1 + 0x14) & 1) == 0)) {
    *(undefined4 *)param_2 = 0xffffffff;
    *(undefined4 *)((longlong)param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 1) = 4;
    return param_2;
  }
  cVar2 = FUN_1410032f0();
  if (cVar2 == '\0') {
    FUN_141f48cd0(&local_res8,0);
    *param_2 = local_res8;
    *(undefined4 *)(param_2 + 1) = 4;
    return param_2;
  }
  lVar5 = FUN_141f51800(param_1 + 8);
  if ((lVar5 == 0) ||
     ((-1 < (int)param_1[0x12] &&
      ((int)param_1[0x12] <= *(int *)((longlong)param_1 + 0x9c) + (int)param_1[10])))) {
    FUN_141f48cd0(&local_res8,0);
    *param_2 = local_res8;
    *(undefined4 *)(param_2 + 1) = 2;
    return param_2;
  }
  (**(code **)(*param_1 + 0x78))(param_1,&local_68,param_3);
  if (local_60 != 0) goto LAB_141010097;
  plVar6 = (longlong *)FUN_141f51800(&local_68);
  if (plVar6 == (longlong *)0x0) {
    local_60 = 3;
    goto LAB_141010097;
  }
  if (plVar6[0x51] != 0) {
    FUN_1434e4980();
  }
  lVar7 = FUN_141221470();
  if ((*(int *)(*(longlong *)(lVar5 + 0x10) + 0x38) < *(int *)(lVar7 + 0x38)) ||
     (*(longlong *)
       (*(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x30) + (longlong)*(int *)(lVar7 + 0x38) * 8) !=
      lVar7 + 0x30)) {
    lVar7 = FUN_141229ed0();
    if ((*(int *)(*(longlong *)(lVar5 + 0x10) + 0x38) < *(int *)(lVar7 + 0x38)) ||
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x30) + (longlong)*(int *)(lVar7 + 0x38) * 8)
        != lVar7 + 0x30)) {
      lVar7 = FUN_14123b840();
      if ((*(int *)(*(longlong *)(lVar5 + 0x10) + 0x38) < *(int *)(lVar7 + 0x38)) ||
         (*(longlong *)
           (*(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x30) + (longlong)*(int *)(lVar7 + 0x38) * 8
           ) != lVar7 + 0x30)) goto LAB_14100fc98;
      lVar7 = (**(code **)(*param_1 + 0x40))(param_1);
    }
    else {
      lVar7 = lVar5 + 1000;
    }
    FUN_140ff71e0(plVar6 + 0x4f2,lVar7);
  }
  else {
    FUN_140ff71e0(plVar6 + 0x4f2,lVar5 + 0x4a8);
    uVar10 = *(undefined4 *)(lVar5 + 0x54c);
    uVar15 = *(undefined4 *)(lVar5 + 0x550);
    uVar17 = *(undefined4 *)(lVar5 + 0x554);
    *(undefined4 *)(plVar6 + 0x502) = *(undefined4 *)(lVar5 + 0x548);
    *(undefined4 *)((longlong)plVar6 + 0x2814) = uVar10;
    *(undefined4 *)(plVar6 + 0x503) = uVar15;
    *(undefined4 *)((longlong)plVar6 + 0x281c) = uVar17;
    plVar6[0x504] = *(longlong *)(lVar5 + 0x558);
  }
LAB_14100fc98:
  FUN_141f48cd0(&local_res8,plVar6);
  iVar4 = (int)param_1[10];
  *(int *)(param_1 + 10) = iVar4 + 1;
  if (*(int *)((longlong)param_1 + 0x54) < iVar4 + 1) {
    FUN_140a5bb30(param_1 + 9,iVar4,1);
  }
  *(undefined8 *)(param_1[9] + (longlong)iVar4 * 8) = local_res8;
  FUN_140fc2200(plVar6,lVar5,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0x7c),
                *(undefined8 *)((longlong)param_1 + 0x84),*(undefined4 *)(param_3 + 8));
  uVar3 = ((int)param_1[0x14] << 0xb ^ *(uint *)(plVar6 + 0x3ff)) & 0x4000;
  *(uint *)(plVar6 + 0x3ff) = *(uint *)(plVar6 + 0x3ff) ^ uVar3;
  lVar5 = param_1[6];
  if (lVar5 != 0) {
    local_58 = *(float *)(lVar5 + 0x270);
    fStack_54 = *(float *)(lVar5 + 0x274);
    fStack_50 = *(float *)(lVar5 + 0x278);
    fStack_4c = *(float *)(lVar5 + 0x27c);
    auVar14._4_4_ = -(uint)(fStack_54 != *(float *)(lVar5 + 0x234));
    auVar14._0_4_ = -(uint)(local_58 != *(float *)(lVar5 + 0x230));
    auVar14._8_4_ = -(uint)(fStack_50 != *(float *)(lVar5 + 0x238));
    auVar14._12_4_ = -(uint)(fStack_4c != *(float *)(lVar5 + 0x23c));
    iVar4 = movmskps(uVar3,auVar14);
    if (iVar4 != 0) {
      *(float *)(lVar5 + 0x230) = local_58;
      *(float *)(lVar5 + 0x234) = fStack_54;
      *(float *)(lVar5 + 0x238) = fStack_50;
      *(float *)(lVar5 + 0x23c) = fStack_4c;
      puVar8 = (undefined8 *)FUN_141cc8220(&local_58,&local_78);
      *(undefined8 *)(lVar5 + 0x240) = *puVar8;
      *(undefined4 *)(lVar5 + 0x248) = *(undefined4 *)(puVar8 + 1);
    }
    param_1[4] = *(longlong *)(lVar5 + 0x240);
    *(undefined4 *)(param_1 + 5) = *(undefined4 *)(lVar5 + 0x248);
  }
  uVar15 = (undefined4)param_1[4];
  uVar17 = (undefined4)((ulonglong)param_1[4] >> 0x20);
  uVar10 = (undefined4)param_1[5];
  lVar5 = (**(code **)(*param_1 + 8))(param_1);
  if ((*(byte *)(lVar5 + 0xc) & 0x80) != 0) {
    uVar9 = FUN_141f51800(param_1 + 7);
    lVar5 = FUN_1435790f0(uVar9,0);
    if (lVar5 != 0) {
      lVar7 = param_1[6];
      if (lVar7 != 0) {
        uVar10 = *(undefined4 *)(lVar7 + 0x284);
        uVar15 = *(undefined4 *)(lVar7 + 0x288);
        *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)(lVar7 + 0x280);
        *(undefined4 *)(param_1 + 3) = uVar10;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uVar15;
      }
      lVar5 = *(longlong *)(lVar5 + 0x160);
      if (lVar5 == 0) {
        local_78._0_4_ = DAT_1468b25d0;
        local_78._4_4_ = DAT_1468b25d4;
        local_70 = DAT_1468b25d8;
      }
      else {
        local_78._0_4_ = *(float *)(lVar5 + 0x280);
        local_78._4_4_ = *(float *)(lVar5 + 0x284);
        local_70 = *(float *)(lVar5 + 0x288);
      }
      fVar16 = local_78._4_4_ - *(float *)(param_1 + 3);
      local_78._0_4_ = (float)local_78 - *(float *)((longlong)param_1 + 0x14);
      local_70 = local_70 - *(float *)((longlong)param_1 + 0x1c);
      fVar11 = fVar16 * fVar16 + (float)local_78 * (float)local_78;
      if (fVar11 == 1.0) {
        local_78 = CONCAT44(fVar16,(float)local_78);
        if (local_70 != 0.0) {
          local_70 = 0.0;
        }
      }
      else if (1e-08 <= fVar11) {
        auVar13._4_4_ = local_78._4_4_;
        auVar13._0_4_ = fVar11;
        auVar13._8_4_ = local_78._4_4_;
        auVar13._12_4_ = local_78._4_4_;
        auVar1._4_4_ = local_78._4_4_;
        auVar1._0_4_ = fVar11;
        auVar1._8_4_ = local_78._4_4_;
        auVar1._12_4_ = local_78._4_4_;
        auVar14 = rsqrtss(auVar13,auVar1);
        fVar12 = auVar14._0_4_;
        fVar12 = fVar12 + fVar12 * (0.5 - fVar11 * 0.5 * fVar12 * fVar12);
        fVar12 = fVar12 + fVar12 * (0.5 - fVar11 * 0.5 * fVar12 * fVar12);
        local_78 = CONCAT44(fVar12 * fVar16,(float)local_78 * fVar12);
        local_70 = 0.0;
      }
      else {
        local_78 = CONCAT44(DAT_1468b25d4,DAT_1468b25d0);
        local_70 = DAT_1468b25d8;
      }
      puVar8 = (undefined8 *)FUN_141cc8010(&local_78,&local_58);
      uVar15 = (undefined4)*puVar8;
      uVar17 = (undefined4)((ulonglong)*puVar8 >> 0x20);
      uVar10 = *(undefined4 *)(puVar8 + 1);
    }
  }
  FUN_140b22910(plVar6,1);
  if ((*(int *)(param_3 + 0xc) == 0) && ((*(byte *)((longlong)plVar6 + 0x28cc) & 1) != 0)) {
    FUN_140fa21b0(plVar6);
    local_78 = CONCAT44(uVar17,uVar15);
    local_70 = (float)uVar10;
    (**(code **)(*plVar6 + 0x338))(plVar6,&local_78,1);
    lVar5 = plVar6[0x51];
    if (lVar5 != 0) {
      lVar7 = FUN_141226ac0();
      lVar5 = *(longlong *)(lVar5 + 0x10);
      if ((*(int *)(lVar7 + 0x38) <= *(int *)(lVar5 + 0x38)) &&
         (*(longlong *)(*(longlong *)(lVar5 + 0x30) + (longlong)*(int *)(lVar7 + 0x38) * 8) ==
          lVar7 + 0x30)) goto LAB_141010078;
    }
    uVar9 = FUN_141f51800(param_1 + 7);
    FUN_143644420(uVar9,plVar6,0,1);
    local_78 = 0xffffffff;
    local_68 = 0xffffffff;
    local_60 = 4;
  }
  else {
    lVar5 = (**(code **)(*param_1 + 8))(param_1);
    if ((*(uint *)(lVar5 + 0xc) >> 8 & 1) == 0) {
      if ((*(uint *)(lVar5 + 0xc) >> 9 & 1) != 0) {
        FUN_1432df4a0(plVar6,0);
      }
    }
    else {
      FUN_140bb0200(*(undefined8 *)(plVar6[0xa7] + 0xc98));
    }
    FUN_140fa2690(plVar6);
    local_78 = CONCAT44(uVar17,uVar15);
    local_70 = (float)uVar10;
    (**(code **)(*plVar6 + 0x338))(plVar6,&local_78,1);
  }
LAB_141010078:
  FUN_140fc21c0(plVar6);
LAB_141010097:
  *param_2 = local_68;
  *(int *)(param_2 + 1) = local_60;
  return param_2;
}


// 14389c4e0  FUN_14389c4e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389c4e0(longlong *param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float local_res8 [2];
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined1 local_68 [64];
  
  FUN_1434206e0();
  iVar1 = (int)param_1[0x41];
  bVar6 = true;
  fVar18 = 1.0;
  if (iVar1 != -1) {
    lVar9 = param_1[0x2b];
    fVar16 = param_2 * *(float *)(lVar9 + 0x24 + (longlong)iVar1 * 0x48) +
             *(float *)((longlong)param_1 + 0x20c);
    *(float *)((longlong)param_1 + 0x20c) = fVar16;
    if (0.0 <= fVar16) {
      if ((*(float *)((longlong)param_1 + 0x1fc) <= 0.0 &&
           *(float *)((longlong)param_1 + 0x1fc) != 0.0) && ((int)param_1[0x3f] != -1)) {
        lVar2 = *(longlong *)(lVar9 + 8 + (longlong)(int)param_1[0x3f] * 0x48);
        if (lVar2 == 0) {
          fVar16 = 1.0;
        }
        else {
          fVar16 = (float)FUN_1434f3970(lVar2,0);
        }
        *(float *)(param_1 + 0x40) = fVar16;
        if (fVar16 != *(float *)((longlong)param_1 + 0x204)) {
          FUN_1437d5490(&DAT_14650d368,param_1[0x29],fVar16);
          *(int *)((longlong)param_1 + 0x204) = (int)param_1[0x40];
        }
      }
      lVar9 = *(longlong *)(lVar9 + 8 + (longlong)iVar1 * 0x48);
      if (lVar9 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = FUN_1434f2b90(lVar9,(int)param_1[0x40]);
      }
      bVar6 = false;
      *(int *)(param_1 + 0x3f) = (int)param_1[0x41];
      *(undefined4 *)(param_1 + 0x41) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x1fc) = uVar17;
      *(undefined4 *)((longlong)param_1 + 0x20c) = 0;
    }
  }
  lVar9 = (longlong)(int)param_1[0x3f];
  if ((int)param_1[0x3f] == -1) {
    (**(code **)(*param_1 + 0x378))(param_1,0);
  }
  else {
    lVar2 = param_1[0x2b];
    if (bVar6) {
      fVar16 = param_2 * *(float *)(lVar2 + 0x24 + lVar9 * 0x48) +
               *(float *)((longlong)param_1 + 0x1fc);
      *(float *)((longlong)param_1 + 0x1fc) = fVar16;
    }
    else {
      fVar16 = *(float *)((longlong)param_1 + 0x1fc);
    }
    if (0.0 <= fVar16) {
      lVar3 = *(longlong *)(lVar2 + 8 + lVar9 * 0x48);
      if (lVar3 != 0) {
        fVar18 = (float)FUN_1434f3970(lVar3,fVar16);
      }
      *(float *)(param_1 + 0x40) = fVar18;
      if (fVar18 != *(float *)((longlong)param_1 + 0x204)) {
        FUN_1437d5490(&DAT_14650d368,param_1[0x29],fVar18);
        *(int *)((longlong)param_1 + 0x204) = (int)param_1[0x40];
      }
      plVar14 = (longlong *)param_1[0x3d];
      plVar15 = plVar14 + (longlong)(int)param_1[0x3e] * 2;
      if (plVar14 != plVar15) {
        lVar3 = param_1[0x42];
        do {
          *(undefined1 *)(param_1 + 0x42) = 1;
          lVar13 = *plVar14;
          lVar4 = *(longlong *)(lVar2 + 0x18 + lVar9 * 0x48);
          uVar17 = *(undefined4 *)(lVar13 + 0x2c0);
          if (lVar4 == 0) {
            if (*(char *)(lVar2 + 0x10 + lVar9 * 0x48) == '\0') {
              if (*(char *)(lVar2 + 0x20 + lVar9 * 0x48) != '\0') {
                uVar17 = *(undefined4 *)((longlong)plVar14 + 0xc);
              }
            }
            else {
              uVar17 = *(undefined4 *)(lVar2 + 0x14 + lVar9 * 0x48);
            }
          }
          else {
            uVar10 = (**(code **)(*(longlong *)(lVar4 + 0x28) + 0x58))
                               (lVar4 + 0x28,&local_88,*(undefined4 *)((longlong)param_1 + 0x1fc));
            puVar11 = (undefined4 *)FUN_141ccb290(uVar10,local_b4,1);
            lVar13 = *plVar14;
            uVar17 = *puVar11;
          }
          *(undefined4 *)(lVar13 + 0x2c0) = uVar17;
          FUN_143469710(*plVar14,*(float *)(plVar14 + 1) * *(float *)(param_1 + 0x40));
          FUN_14346e1a0(*plVar14);
          plVar14 = plVar14 + 2;
          *(char *)(param_1 + 0x42) = (char)lVar3;
        } while (plVar14 != plVar15);
      }
      plVar15 = (longlong *)param_1[0x30];
      plVar14 = plVar15 + (int)param_1[0x31];
      for (; plVar15 != plVar14; plVar15 = plVar15 + 1) {
        plVar5 = (longlong *)*plVar15;
        if (plVar5 != (longlong *)0x0) {
          uVar17 = (undefined4)DAT_146a62c10;
          local_88 = CONCAT44(uVar17,uVar17);
          uStack_80 = CONCAT44(0xffffffff,(int)((ulonglong)DAT_146a62c10 >> 0x20));
          local_78 = 2;
          local_a0 = DAT_146a62c10;
          cVar7 = (**(code **)(*plVar5 + 0x3c8))(plVar5,&local_88,&local_b0,0);
          if (cVar7 != '\0') {
            if (*(char *)(lVar2 + 0x10 + lVar9 * 0x48) == '\0') {
              if (*(char *)(lVar2 + 0x20 + lVar9 * 0x48) != '\0') {
                local_88 = CONCAT44(uVar17,uVar17);
                uStack_80 = CONCAT44(0xffffffff,local_a0._4_4_);
                local_78 = 2;
                (**(code **)(*plVar5 + 0x348))(plVar5,&local_88,&local_b0,0,0);
              }
            }
            else {
              puVar12 = (undefined8 *)FUN_141caa770(local_68,lVar2 + 0x14 + lVar9 * 0x48);
              local_b0 = *puVar12;
              uStack_a8 = puVar12[1];
            }
            local_88 = local_b0;
            uStack_80 = uStack_a8;
            FUN_1436a2210(plVar5,DAT_146a62c10,&local_88);
          }
          FUN_1436a19f0(plVar5,DAT_146a62c08,(int)param_1[0x40]);
        }
      }
      lVar3 = *(longlong *)(lVar2 + 8 + lVar9 * 0x48);
      local_res8[0] = 0.0;
      local_b8 = 0;
      if (lVar3 != 0) {
        FUN_1434f5020(lVar3 + 0x30,&local_b8,local_res8);
      }
      fVar18 = *(float *)((longlong)param_1 + 0x1fc);
      if (local_res8[0] <= fVar18) {
        if (*(char *)(lVar2 + 0x34 + lVar9 * 0x48) == '\0') {
          *(undefined4 *)(param_1 + 0x3f) = 0xffffffff;
          (**(code **)(*param_1 + 0x378))(param_1,0);
          cVar7 = FUN_141d4b580(*(undefined4 *)(lVar2 + 0x3c + lVar9 * 0x48),0);
          if (*(int *)(lVar2 + 0x40 + lVar9 * 0x48) != 0 || cVar7 == '\0') {
            FUN_143891ad0(param_1,*(undefined8 *)(lVar2 + 0x3c + lVar9 * 0x48),0);
          }
        }
        else {
          fVar16 = *(float *)(lVar2 + 0x38 + lVar9 * 0x48);
          if (*(char *)(lVar2 + 0x35 + lVar9 * 0x48) != '\0') {
            uVar8 = rand();
            fVar18 = *(float *)((longlong)param_1 + 0x1fc);
            fVar16 = (float)(uVar8 & 0x7fff) * 3.051851e-05 * fVar16;
          }
          *(float *)((longlong)param_1 + 0x1fc) =
               (fVar18 - local_res8[0]) - fVar16 * *(float *)(lVar2 + 0x24 + lVar9 * 0x48);
        }
      }
    }
  }
  return;
}


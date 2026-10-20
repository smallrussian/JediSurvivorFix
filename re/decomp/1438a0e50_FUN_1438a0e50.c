// 1438a0e50  FUN_1438a0e50  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438a0e50(longlong *param_1)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  float *pfVar9;
  float *pfVar10;
  longlong lVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  bool bVar18;
  undefined1 auStack_1a8 [32];
  uint local_188;
  longlong *local_180;
  longlong *local_178;
  undefined4 local_170;
  float local_168;
  int local_164 [3];
  longlong *local_158;
  undefined8 local_150;
  longlong *local_148;
  longlong *local_140;
  ulonglong local_138;
  undefined8 *local_130;
  uint local_128;
  uint local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  longlong local_108 [24];
  longlong *local_48;
  int local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_1a8;
  local_148 = param_1;
  lVar7 = (**(code **)(*param_1 + 0x160))();
  puVar14 = (undefined8 *)0x0;
  local_188 = 0;
  local_130 = (undefined8 *)0x0;
  local_168 = *(float *)(lVar7 + 0x640);
  local_124 = 0;
  FUN_143a34df0(lVar7,&local_158);
  puVar12 = puVar14;
  puVar16 = puVar14;
  iVar6 = (int)local_150;
  while ((uVar15 = (uint)puVar12, -1 < iVar6 && (iVar6 < (int)local_158[1]))) {
    plVar8 = (longlong *)FUN_141f51800(*local_158 + (longlong)iVar6 * 8);
    if ((*(byte *)(plVar8 + 0x80) & 8) != 0) {
      local_178 = (longlong *)0x0;
      local_170 = 0;
      local_140 = (longlong *)0x0;
      local_138 = local_138 & 0xffffffff00000000;
      (**(code **)(*plVar8 + 0x798))(plVar8,&local_178,&local_140);
      local_128 = uVar15 + 1;
      if ((int)puVar16 < (int)local_128) {
        FUN_140af4370(&local_130,puVar12,1);
        puVar16 = (undefined8 *)(ulonglong)local_124;
      }
      puVar12 = (undefined8 *)(ulonglong)local_128;
      *(longlong **)((longlong)local_130 + (longlong)(int)uVar15 * 0xc) = local_178;
      *(undefined4 *)((longlong)local_130 + (longlong)(int)uVar15 * 0xc + 8) = local_170;
      puVar14 = local_130;
    }
    iVar6 = (int)local_150 + 1;
    local_150 = (float *)CONCAT44(local_150._4_4_,iVar6);
  }
  local_188 = uVar15;
  if (0 < (int)uVar15) {
    local_140 = (longlong *)param_1[5];
    local_48 = (longlong *)0x0;
    local_178 = local_140 + (int)param_1[6];
    local_40 = 0;
    local_3c = 8;
    if (local_140 != local_178) {
      do {
        lVar7 = *local_140;
        cVar5 = FUN_1438818d0(lVar7);
        if (cVar5 != '\0') {
          plVar17 = *(longlong **)(lVar7 + 0x158);
          plVar8 = plVar17 + *(int *)(lVar7 + 0x160);
          local_180 = plVar8;
          if (plVar17 != plVar8) {
            do {
              lVar3 = *plVar17;
              if (lVar3 != 0) {
                FUN_140bf4f10(param_1 + 0x21,local_164,lVar3);
                iVar6 = local_40;
                pfVar10 = (float *)0x0;
                if (local_164[0] != -1) {
                  pfVar10 = (float *)(param_1[0x21] + (longlong)local_164[0] * 0x18);
                }
                pfVar9 = pfVar10 + 2;
                if (pfVar10 == (float *)0x0) {
                  pfVar9 = (float *)0x0;
                }
                plVar8 = local_180;
                if (*(char *)(lVar3 + 0x299) == '\0') {
                  if ((pfVar9 == (float *)0x0) ||
                     (*(float *)((longlong)param_1 + 0x1ec) <= local_168 - *pfVar9 &&
                      local_168 - *pfVar9 != *(float *)((longlong)param_1 + 0x1ec))) {
                    bVar18 = false;
                    puVar14 = (undefined8 *)((longlong)local_130 + (longlong)(int)puVar12 * 0xc);
                    for (puVar12 = local_130; puVar12 != puVar14;
                        puVar12 = (undefined8 *)((longlong)puVar12 + 0xc)) {
                      local_158 = (longlong *)*puVar12;
                      local_150._4_4_ = (undefined4)((ulonglong)local_150 >> 0x20);
                      local_150 = (float *)CONCAT44(local_150._4_4_,*(undefined4 *)(puVar12 + 1));
                      cVar5 = FUN_143a2f580(lVar3,&local_158,0,0);
                      if (cVar5 != '\0') {
                        bVar18 = true;
                        break;
                      }
                    }
                    iVar6 = local_40;
                    if ((pfVar9 != (float *)0x0) != bVar18) {
                      lVar11 = (longlong)local_40;
                      local_40 = local_40 + 1;
                      local_110 = bVar18 != false;
                      local_120 = lVar3;
                      uStack_118 = lVar7;
                      if (local_3c < local_40) {
                        FUN_143898b70(local_108,iVar6,1);
                      }
                      plVar8 = local_108;
                      if (local_48 != (longlong *)0x0) {
                        plVar8 = local_48;
                      }
                      plVar1 = plVar8 + lVar11 * 3;
                      *(undefined4 *)plVar1 = (undefined4)local_120;
                      *(undefined4 *)((longlong)plVar1 + 4) = local_120._4_4_;
                      *(undefined4 *)(plVar1 + 1) = (undefined4)uStack_118;
                      *(undefined4 *)((longlong)plVar1 + 0xc) = uStack_118._4_4_;
                      plVar8[lVar11 * 3 + 2] = CONCAT71(uStack_10f,local_110);
                    }
                    puVar12 = (undefined8 *)(ulonglong)local_188;
                    plVar8 = local_180;
                    param_1 = local_148;
                  }
                }
                else if (pfVar9 != (float *)0x0) {
                  lVar11 = (longlong)local_40;
                  local_110 = 0;
                  local_40 = local_40 + 1;
                  local_120 = lVar3;
                  uStack_118 = lVar7;
                  if (local_3c < local_40) {
                    FUN_143898b70(local_108,iVar6,1);
                  }
                  plVar8 = local_108;
                  if (local_48 != (longlong *)0x0) {
                    plVar8 = local_48;
                  }
                  plVar1 = plVar8 + lVar11 * 3;
                  *(undefined4 *)plVar1 = (undefined4)local_120;
                  *(undefined4 *)((longlong)plVar1 + 4) = local_120._4_4_;
                  *(undefined4 *)(plVar1 + 1) = (undefined4)uStack_118;
                  *(undefined4 *)((longlong)plVar1 + 0xc) = uStack_118._4_4_;
                  plVar8[lVar11 * 3 + 2] = CONCAT71(uStack_10f,local_110);
                  plVar8 = local_180;
                }
              }
              plVar17 = plVar17 + 1;
            } while (plVar17 != plVar8);
          }
        }
        local_140 = local_140 + 1;
      } while (local_140 != local_178);
    }
    plVar8 = local_108;
    if (local_48 != (longlong *)0x0) {
      plVar8 = local_48;
    }
    plVar17 = plVar8 + (longlong)local_40 * 3;
    local_178 = plVar17;
    if (plVar8 != plVar17) {
      do {
        if ((char)plVar8[2] == '\0') {
          FUN_14159cc30(param_1 + 0x21,*plVar8);
          lVar7 = *plVar8;
          iVar6 = 0;
          if (*(char *)(lVar7 + 0x298) == '\x02') {
            iVar6 = 2;
          }
        }
        else {
          local_150 = &local_168;
          local_158 = plVar8;
          FUN_1438880e0(param_1 + 0x21,local_164,&local_158,0);
          lVar7 = *plVar8;
          cVar5 = *(char *)(lVar7 + 0x298);
          if (cVar5 == '\0') {
LAB_1438a1250:
            iVar6 = 1;
          }
          else if (cVar5 == '\x01') {
            iVar6 = 2;
          }
          else {
            if (cVar5 == '\x02') goto LAB_1438a1250;
            if (cVar5 == '\x03') {
              iVar6 = 3;
            }
            else {
              iVar6 = 0;
            }
          }
        }
        plVar1 = local_148;
        if ((iVar6 != 0) && (plVar8[1] != 0)) {
          puVar13 = *(ulonglong **)(lVar7 + 0x288);
          plVar4 = *(longlong **)(plVar8[1] + 0x28);
          puVar2 = puVar13 + *(int *)(lVar7 + 0x290);
          for (; puVar13 != puVar2; puVar13 = puVar13 + 1) {
            local_138 = *puVar13;
            local_140 = plVar4;
            FUN_143896840(plVar1,iVar6,&local_140);
            plVar17 = local_178;
          }
        }
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar17);
    }
    puVar14 = local_130;
    if (local_48 != (longlong *)0x0) {
      FUN_141c537c0(local_48);
      puVar14 = local_130;
    }
  }
  if (puVar14 != (undefined8 *)0x0) {
    FUN_141c537c0(puVar14);
  }
  FUN_144ba54c0(local_38 ^ (ulonglong)auStack_1a8);
  return;
}


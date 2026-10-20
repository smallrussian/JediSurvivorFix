// 143896840  FUN_143896840  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143896840(longlong *param_1,int param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  undefined1 auStack_2c8 [32];
  byte local_2a8;
  char local_2a7;
  uint local_2a4;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  int local_288;
  int local_284;
  longlong *local_280;
  longlong *local_278;
  longlong local_270;
  longlong local_268;
  undefined4 local_260;
  undefined1 local_25c;
  undefined2 local_25b;
  undefined8 local_258;
  undefined8 local_250 [64];
  undefined8 *local_50;
  int local_48;
  int local_44;
  ulonglong local_40;
  
  local_40 = DAT_14675c458 ^ (ulonglong)auStack_2c8;
  local_284 = param_2;
  local_280 = param_1;
  local_278 = param_3;
  local_258 = param_4;
  if (((param_2 == 0) ||
      (cVar1 = FUN_141d4b580((int)param_3[1],0),
      *(int *)((longlong)param_3 + 0xc) == 0 && cVar1 != '\0')) ||
     ((*param_3 == 0 && (cVar1 = FUN_1438b3c20(param_3), cVar1 == '\0')))) goto LAB_143896dae;
  if (*param_3 == 0) {
LAB_143896909:
    lVar16 = 0;
  }
  else {
    FUN_140bf4f10(param_1 + 7,&local_2a4);
    if (local_2a4 == 0xffffffff) goto LAB_143896909;
    lVar16 = param_1[7] + (longlong)(int)local_2a4 * 0x18;
    plVar2 = (longlong *)(lVar16 + 8);
    if (lVar16 == 0) {
      plVar2 = (longlong *)0x0;
    }
    if (plVar2 == (longlong *)0x0) goto LAB_143896909;
    lVar16 = *plVar2;
  }
  puVar4 = (undefined8 *)0x0;
  local_298 = lVar16;
  local_290 = FUN_143890fc0(param_1,param_3,lVar16);
  lVar8 = local_298;
  if (local_290 != 0) {
    if ((lVar16 == 0) || (param_2 != 3)) {
      local_2a7 = '\0';
      local_50 = (undefined8 *)0x0;
      local_48 = 0;
      local_44 = 0x40;
    }
    else {
      plVar7 = (longlong *)param_1[5];
      local_2a7 = '\x01';
      local_50 = (undefined8 *)0x0;
      local_48 = 0;
      plVar2 = plVar7 + (int)param_1[6];
      local_44 = 0x40;
      if (plVar7 != plVar2) {
        local_2a7 = '\x01';
        do {
          lVar16 = *plVar7;
          if ((lVar16 != 0) &&
             (cVar1 = FUN_14387e7c0(lVar16,lVar8,0,1), iVar15 = local_48, puVar4 = local_50,
             cVar1 != '\0')) {
            lVar12 = (longlong)local_48;
            local_48 = local_48 + 1;
            if (local_44 < local_48) {
              FUN_141a0a180(local_250,iVar15);
            }
            puVar4 = local_250;
            if (local_50 != (undefined8 *)0x0) {
              puVar4 = local_50;
            }
            puVar4[lVar12] = lVar16;
            puVar4 = local_50;
          }
          plVar7 = plVar7 + 1;
          param_1 = local_280;
        } while (plVar7 != plVar2);
      }
    }
    puVar10 = (undefined8 *)0x0;
    lVar16 = *(longlong *)(local_290 + 8);
    lVar8 = (longlong)*(int *)(local_290 + 0x10) * 0x78 + lVar16;
    local_2a0 = lVar8;
    local_290 = lVar16;
    if (lVar16 != lVar8) {
      do {
        lVar12 = *(longlong *)(lVar16 + 0x70);
        if (lVar12 == 0) goto LAB_143896c2b;
        local_290 = lVar16;
        FUN_140bf4f10(param_1 + 7,&local_288,lVar12);
        puVar3 = puVar10;
        if (local_288 != -1) {
          lVar8 = param_1[7] + (longlong)local_288 * 0x18;
          puVar9 = (undefined8 *)(lVar8 + 8);
          if (lVar8 == 0) {
            puVar9 = puVar10;
          }
          if (puVar9 != (undefined8 *)0x0) {
            puVar3 = (undefined8 *)*puVar9;
          }
        }
        if (local_284 == 1) {
LAB_143896ac7:
          if (puVar3 == (undefined8 *)0x0) {
            puVar3 = (undefined8 *)(**(code **)(*local_280 + 0x350))(local_280,lVar12);
          }
          plVar2 = local_278;
          local_25b = 0x100;
          local_270 = local_298;
          local_268 = local_278[1];
          local_260 = FUN_143873a60(0);
          cVar1 = FUN_1438b3c20(plVar2);
          local_25c = cVar1 == '\0';
          FUN_1438704b0(puVar3,&local_270,local_258);
          lVar8 = local_2a0;
          puVar4 = local_50;
          if ((local_2a7 != '\0') && (lVar12 = (longlong)local_48, local_48 != 0)) {
            local_2a4 = 0;
            puVar9 = local_250;
            if (local_50 != (undefined8 *)0x0) {
              puVar9 = local_50;
            }
            local_2a8 = (undefined8 *)*puVar9 != puVar3;
            puVar9 = puVar10;
            puVar13 = puVar10;
            puVar6 = puVar10;
            do {
              uVar14 = (uint)puVar6;
              uVar11 = (uint)puVar13;
              puVar9 = (undefined8 *)((longlong)puVar9 + 1);
              puVar13 = (undefined8 *)(ulonglong)(uVar11 + 1);
              if ((longlong)puVar9 < lVar12) {
                puVar5 = local_250;
                if (puVar4 != (undefined8 *)0x0) {
                  puVar5 = puVar4;
                }
                do {
                  if ((bool)local_2a8 != ((undefined8 *)puVar5[(longlong)puVar9] != puVar3)) break;
                  puVar13 = (undefined8 *)(ulonglong)((int)puVar13 + 1);
                  puVar9 = (undefined8 *)((longlong)puVar9 + 1);
                } while ((longlong)puVar9 < lVar12);
              }
              iVar15 = (int)puVar13 - uVar11;
              if (local_2a8 != 0) {
                if (uVar14 != uVar11) {
                  puVar6 = local_250;
                  if (puVar4 != (undefined8 *)0x0) {
                    puVar6 = puVar4;
                  }
                  memmove(puVar6 + (int)uVar14,puVar6 + (int)uVar11,(longlong)iVar15 << 3);
                  puVar4 = local_50;
                  uVar14 = local_2a4;
                }
                local_2a4 = uVar14 + iVar15;
                puVar6 = (undefined8 *)(ulonglong)local_2a4;
              }
              iVar15 = (int)puVar6;
              local_2a8 = local_2a8 ^ 1;
            } while ((longlong)puVar9 < lVar12);
LAB_143896c17:
            local_48 = iVar15;
            lVar8 = local_2a0;
            lVar16 = local_290;
          }
        }
        else {
          lVar8 = local_2a0;
          if (local_284 == 2) {
            if ((((puVar3 != (undefined8 *)0x0) &&
                 (cVar1 = FUN_14387e560(puVar3,local_278[1],local_298,0), lVar8 = local_2a0,
                 puVar4 = local_50, cVar1 != '\0')) && (local_2a7 != '\0')) &&
               (lVar12 = (longlong)local_48, local_48 != 0)) {
              local_2a4 = 0;
              puVar9 = local_250;
              if (local_50 != (undefined8 *)0x0) {
                puVar9 = local_50;
              }
              local_2a8 = (undefined8 *)*puVar9 != puVar3;
              puVar9 = puVar10;
              puVar13 = puVar10;
              puVar6 = puVar10;
              do {
                uVar14 = (uint)puVar6;
                uVar11 = (uint)puVar13;
                puVar9 = (undefined8 *)((longlong)puVar9 + 1);
                puVar13 = (undefined8 *)(ulonglong)(uVar11 + 1);
                if ((longlong)puVar9 < lVar12) {
                  puVar5 = local_250;
                  if (puVar4 != (undefined8 *)0x0) {
                    puVar5 = puVar4;
                  }
                  do {
                    if ((bool)local_2a8 != ((undefined8 *)puVar5[(longlong)puVar9] != puVar3))
                    break;
                    puVar13 = (undefined8 *)(ulonglong)((int)puVar13 + 1);
                    puVar9 = (undefined8 *)((longlong)puVar9 + 1);
                  } while ((longlong)puVar9 < lVar12);
                }
                iVar15 = (int)puVar13 - uVar11;
                if (local_2a8 != 0) {
                  if (uVar14 != uVar11) {
                    puVar6 = local_250;
                    if (puVar4 != (undefined8 *)0x0) {
                      puVar6 = puVar4;
                    }
                    memmove(puVar6 + (int)uVar14,puVar6 + (int)uVar11,(longlong)iVar15 << 3);
                    puVar4 = local_50;
                    uVar14 = local_2a4;
                  }
                  local_2a4 = uVar14 + iVar15;
                  puVar6 = (undefined8 *)(ulonglong)local_2a4;
                }
                iVar15 = (int)puVar6;
                local_2a8 = local_2a8 ^ 1;
              } while ((longlong)puVar9 < lVar12);
              goto LAB_143896c17;
            }
          }
          else if (local_284 == 3) goto LAB_143896ac7;
        }
LAB_143896c2b:
        lVar16 = lVar16 + 0x78;
        param_1 = local_280;
        local_290 = lVar16;
      } while (lVar16 != lVar8);
    }
    if (0 < local_48) {
      puVar10 = local_250;
      if (puVar4 != (undefined8 *)0x0) {
        puVar10 = puVar4;
      }
      puVar3 = puVar10 + local_48;
      for (; puVar10 != puVar3; puVar10 = puVar10 + 1) {
        FUN_143886c80(*puVar10);
        puVar4 = local_50;
      }
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_141c537c0(puVar4);
    }
  }
LAB_143896dae:
  FUN_144ba54c0(local_40 ^ (ulonglong)auStack_2c8);
  return;
}


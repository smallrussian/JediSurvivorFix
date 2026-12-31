// 1427c2a40  FSceneRenderer::AllocateShadowDepthTargets_per_object_cached_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FSceneRenderer__AllocateShadowDepthTargets_per_object_cached_
               (longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_e8 [32];
  wchar_t *local_c8;
  undefined1 local_c0;
  undefined1 local_b8;
  int local_a8;
  undefined8 local_a0;
  longlong local_98;
  longlong local_90;
  longlong *local_88;
  wchar_t *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_e8;
  local_a8 = 0;
  local_a0 = param_2;
  local_90 = param_1;
  local_88 = param_3;
  if (0 < (int)param_3[1]) {
    plVar1 = (longlong *)(param_1 + 0x10a0);
    local_98 = 0;
    lVar16 = param_1;
    do {
      piVar10 = (int *)0x0;
      iVar13 = *(int *)(param_1 + 0x10a8);
      lVar2 = *(longlong *)(local_98 + *local_88);
      *(int *)(param_1 + 0x10a8) = iVar13 + 1;
      if (*(int *)(param_1 + 0x10ac) < iVar13 + 1) {
        FUN_1427db1b0(plVar1,iVar13,1);
      }
      lVar5 = (longlong)iVar13 * 0x98 + *plVar1;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      *(undefined4 *)(lVar5 + 0x28) = 0;
      *(undefined4 *)(lVar5 + 0x2c) = 4;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined8 *)(lVar5 + 0x38) = 0;
      *(undefined8 *)(lVar5 + 0x40) = 0;
      *(undefined8 *)(lVar5 + 0x58) = 0;
      *(undefined4 *)(lVar5 + 0x60) = 0;
      *(undefined4 *)(lVar5 + 100) = 0x80;
      *(undefined4 *)(lVar5 + 0x68) = 0xffffffff;
      *(undefined4 *)(lVar5 + 0x6c) = 0;
      *(undefined8 *)(lVar5 + 0x78) = 0;
      *(undefined4 *)(lVar5 + 0x80) = 0;
      *(undefined8 *)(lVar5 + 0x88) = 0;
      *(undefined8 *)(lVar5 + 0x90) = 0;
      plVar12 = (longlong *)(*plVar1 + -0x98 + (longlong)*(int *)(param_1 + 0x10a8) * 0x98);
      if ((*(uint *)(lVar2 + 0x570) & 0x8000) == 0) {
        local_54 = *(int *)(lVar2 + 0x550) * 2;
        local_80 = L"UnknownTexture2D";
        local_58 = *(int *)(lVar2 + 0x548) + local_54;
        local_b8 = 0;
        local_54 = *(int *)(lVar2 + 0x54c) + local_54;
        local_c0 = 0;
        local_68 = DAT_1464dd1a0;
        local_78 = _DAT_1464dd190;
        uStack_74 = uRam00000001464dd194;
        uStack_70 = uRam00000001464dd198;
        uStack_6c = uRam00000001464dd19c;
        local_50 = 0x10000;
        local_4c = 0x101;
        local_5c = 0xc;
        local_64 = 0x20000000;
        local_60 = 0xc;
        local_4a = 0;
        local_c8 = L"CachedShadowDepthMap";
        FRenderTargetPool__FindFreeElement(&PTR_PTR_1464dded0,local_a0,&local_80,plVar12 + 6);
        lVar16 = *(longlong *)(lVar16 + 8);
        piVar6 = piVar10;
        if (*(int *)(lVar16 + 0x2ef0) != *(int *)(lVar16 + 0x2f1c)) {
          iVar13 = *(int *)(*(longlong *)(lVar2 + 0x600) + 0x40);
          lVar5 = lVar16 + 0x2f20;
          if (*(longlong *)(lVar16 + 0x2f28) != 0) {
            lVar5 = *(longlong *)(lVar16 + 0x2f28);
          }
          iVar3 = *(int *)(lVar5 + ((longlong)*(int *)(lVar16 + 0x2f30) - 1U & (longlong)iVar13) * 4
                          );
          if (iVar3 != -1) {
            do {
              piVar6 = (int *)((longlong)iVar3 * 0x2e0 + *(longlong *)(lVar16 + 0x2ee8));
              if (*piVar6 == iVar13) break;
              iVar3 = piVar6[0xb4];
              piVar6 = piVar10;
            } while (iVar3 != -1);
          }
        }
        plVar8 = (longlong *)(piVar6 + 0x90);
        if (plVar8 != plVar12) {
          iVar13 = piVar6[0x9a];
          plVar7 = plVar8;
          if (*(longlong **)(piVar6 + 0x98) != (longlong *)0x0) {
            plVar7 = *(longlong **)(piVar6 + 0x98);
          }
          for (; iVar13 != 0; iVar13 = iVar13 + -1) {
            if ((longlong *)*plVar7 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar7 + 0x40))();
            }
            plVar7 = plVar7 + 1;
          }
          iVar13 = (int)plVar12[5];
          plVar7 = (longlong *)plVar12[4];
          piVar6[0x9a] = iVar13;
          if ((iVar13 == 0) && (piVar6[0x9b] == 0)) {
            piVar6[0x9b] = 4;
          }
          else {
            FUN_140ef35d0(plVar8,iVar13);
            plVar9 = plVar12;
            if (plVar7 != (longlong *)0x0) {
              plVar9 = plVar7;
            }
            if (*(longlong **)(piVar6 + 0x98) != (longlong *)0x0) {
              plVar8 = *(longlong **)(piVar6 + 0x98);
            }
            if (iVar13 != 0) {
              lVar16 = (longlong)plVar8 - (longlong)plVar9;
              do {
                plVar8 = (longlong *)*plVar9;
                *(longlong **)(lVar16 + (longlong)plVar9) = plVar8;
                if (plVar8 != (longlong *)0x0) {
                  (**(code **)(*plVar8 + 0x38))();
                }
                plVar9 = plVar9 + 1;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
          }
        }
        plVar8 = (longlong *)plVar12[6];
        plVar7 = *(longlong **)(piVar6 + 0x9c);
        *(longlong **)(piVar6 + 0x9c) = plVar8;
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x38))();
        }
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x40))(plVar7);
        }
        plVar8 = (longlong *)(piVar6 + 0x9e);
        if (plVar8 != plVar12 + 7) {
          iVar13 = (int)plVar12[0x10];
          FUN_140a5b880(piVar6 + 0xac,0,iVar13,4);
          plVar7 = plVar12 + 0xe;
          if ((longlong *)plVar12[0xf] != (longlong *)0x0) {
            plVar7 = (longlong *)plVar12[0xf];
          }
          piVar10 = piVar6 + 0xac;
          if (*(int **)(piVar6 + 0xae) != (int *)0x0) {
            piVar10 = *(int **)(piVar6 + 0xae);
          }
          memcpy(piVar10,plVar7,(longlong)iVar13 << 2);
          piVar6[0xb0] = iVar13;
          iVar13 = (int)plVar12[8];
          FUN_140bc24c0(plVar8,iVar13);
          iVar3 = piVar6[0xa0];
          iVar4 = iVar3 + iVar13;
          piVar6[0xa0] = iVar4;
          if (piVar6[0xa1] < iVar4) {
            FUN_140a5bd80(plVar8,iVar3,iVar13 == 1);
          }
          piVar6[0xaa] = (int)plVar12[0xd];
          piVar6[0xab] = *(int *)((longlong)plVar12 + 0x6c);
          if ((longlong *)(piVar6 + 0xa2) != plVar12 + 9) {
            FUN_140bbf000();
          }
          memcpy(*plVar8,plVar12[7],(longlong)iVar13 << 4);
        }
        *(uint *)(lVar2 + 0x570) = *(uint *)(lVar2 + 0x570) | 1;
        uVar15 = 0;
        iVar13 = *(int *)(lVar2 + 0x34);
        *(undefined8 *)(lVar2 + 0x540) = 0;
        iVar3 = (int)plVar12[5];
        lVar5 = (longlong)iVar3;
        *(undefined4 *)(lVar2 + 0x30) = 0;
        uVar11 = uVar15;
        if (iVar13 != iVar3) {
          FUN_140b95ce0(lVar2 + 0x28,iVar3,0);
          iVar13 = *(int *)(lVar2 + 0x34);
          uVar11 = (ulonglong)*(uint *)(lVar2 + 0x30);
        }
        iVar4 = iVar3 + (int)uVar11;
        *(int *)(lVar2 + 0x30) = iVar4;
        if (iVar13 < iVar4) {
          FUN_140b956c0(lVar2 + 0x28,uVar11,iVar3 == 1);
        }
        memset(*(longlong *)(lVar2 + 0x28) + (longlong)(int)uVar11 * 8,0,lVar5 * 8);
        lVar16 = local_90;
        if (0 < lVar5) {
          do {
            plVar8 = plVar12;
            if ((longlong *)plVar12[4] != (longlong *)0x0) {
              plVar8 = (longlong *)plVar12[4];
            }
            *(longlong *)(*(longlong *)(lVar2 + 0x28) + uVar15 * 8) = plVar8[uVar15];
            uVar15 = uVar15 + 1;
          } while ((longlong)uVar15 < lVar5);
        }
      }
      else {
        lVar5 = *(longlong *)(lVar16 + 8);
        piVar6 = piVar10;
        if (*(int *)(lVar5 + 0x2ef0) != *(int *)(lVar5 + 0x2f1c)) {
          iVar13 = *(int *)(*(longlong *)(lVar2 + 0x600) + 0x40);
          lVar14 = lVar5 + 0x2f20;
          if (*(longlong *)(lVar5 + 0x2f28) != 0) {
            lVar14 = *(longlong *)(lVar5 + 0x2f28);
          }
          iVar3 = *(int *)(lVar14 + ((longlong)*(int *)(lVar5 + 0x2f30) - 1U & (longlong)iVar13) * 4
                          );
          if (iVar3 != -1) {
            do {
              piVar6 = (int *)((longlong)iVar3 * 0x2e0 + *(longlong *)(lVar5 + 0x2ee8));
              if (*piVar6 == iVar13) break;
              iVar3 = piVar6[0xb4];
              piVar6 = piVar10;
            } while (iVar3 != -1);
          }
        }
        plVar8 = *(longlong **)(piVar6 + 0x9c);
        plVar7 = (longlong *)plVar12[6];
        plVar12[6] = (longlong)plVar8;
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x38))();
        }
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x40))(plVar7);
        }
        *(uint *)(lVar2 + 0x570) = *(uint *)(lVar2 + 0x570) | 1;
        *(undefined8 *)(lVar2 + 0x540) = 0;
        iVar13 = (int)plVar12[5];
        lVar5 = (longlong)iVar13;
        iVar3 = *(int *)(lVar2 + 0x34);
        *(undefined4 *)(lVar2 + 0x30) = 0;
        if (iVar3 != iVar13) {
          FUN_140b95ce0(lVar2 + 0x28,iVar13,0);
          iVar3 = *(int *)(lVar2 + 0x34);
          piVar10 = (int *)(ulonglong)*(uint *)(lVar2 + 0x30);
        }
        iVar4 = (int)piVar10 + iVar13;
        *(int *)(lVar2 + 0x30) = iVar4;
        if (iVar3 < iVar4) {
          FUN_140b956c0(lVar2 + 0x28,piVar10,iVar13 == 1);
        }
        memset(*(longlong *)(lVar2 + 0x28) + (longlong)(int)piVar10 * 8,0,lVar5 * 8);
        lVar14 = 0;
        if (0 < lVar5) {
          do {
            plVar8 = plVar12;
            if ((longlong *)plVar12[4] != (longlong *)0x0) {
              plVar8 = (longlong *)plVar12[4];
            }
            *(longlong *)(*(longlong *)(lVar2 + 0x28) + lVar14 * 8) = plVar8[lVar14];
            lVar14 = lVar14 + 1;
          } while (lVar14 < lVar5);
        }
      }
      *(longlong *)(lVar2 + 0x38) = plVar12[6];
      FUN_142795e20(lVar2,local_a0);
      iVar13 = (int)plVar12[0x12];
      *(int *)(plVar12 + 0x12) = iVar13 + 1;
      if (*(int *)((longlong)plVar12 + 0x94) < iVar13 + 1) {
        FUN_140eb8030(plVar12 + 0x11,iVar13);
      }
      local_a8 = local_a8 + 1;
      local_98 = local_98 + 8;
      *(longlong *)(plVar12[0x11] + (longlong)iVar13 * 8) = lVar2;
    } while (local_a8 < (int)local_88[1]);
  }
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_e8);
  return;
}


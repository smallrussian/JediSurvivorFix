// 1435a9e30  FGPUSkinCache::EndBatchDispatch  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__EndBatchDispatch(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulonglong *puVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulonglong *puVar12;
  uint uVar13;
  ulonglong *puVar14;
  int iVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  longlong lVar18;
  longlong lVar19;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_e8 [32];
  uint local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  ulonglong *local_98;
  uint local_90;
  uint local_8c;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined4 local_70;
  uint local_6c;
  int local_68;
  uint local_64;
  ulonglong local_60;
  ulonglong *local_58;
  int local_50;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_e8;
  local_a8 = param_2;
  if (DAT_14650b0c0 != 0) {
    FGPUSkinCache__DoDispatch_batch_();
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x498) < DAT_146a511d8) && (FUN_144ba5290(&DAT_146a511d8), DAT_146a511d8 == -1)) {
    if (DAT_1468700b0 == (longlong *)0x0) {
      IConsoleManager__SetupSingleton();
    }
    DAT_146a511d0 =
         (longlong *)
         (**(code **)(*DAT_1468700b0 + 0xb0))
                   (DAT_1468700b0,L"r.RayTracing.Geometry.SkeletalMeshes",1);
    FUN_144ba5230(&DAT_146a511d8);
  }
  if ((DAT_146a511d0 == (longlong *)0x0) ||
     (iVar4 = (**(code **)(*DAT_146a511d0 + 0x90))(), iVar4 != 0)) {
    cVar3 = FUN_142e03040();
    puVar12 = (ulonglong *)0x0;
    if ((cVar3 != '\0') && ((DAT_14650b0c0 != 0 && (cVar3 = FUN_142e0b760(), cVar3 != '\0')))) {
      iVar5 = *(int *)(param_1 + 0xd0) + -1;
      iVar4 = -1;
      lVar19 = (longlong)iVar5;
      local_98 = (ulonglong *)0x0;
      local_90 = 0;
      local_8c = 0;
      local_78 = (undefined1 *)0x0;
      local_70 = 0;
      local_6c = 0x80;
      local_68 = -1;
      local_64 = 0;
      local_58 = (ulonglong *)0x0;
      local_50 = 0;
      puVar14 = puVar12;
      if (-1 < iVar5) {
        lVar18 = lVar19 * 0x18;
        puVar6 = puVar12;
        puVar16 = puVar12;
        puVar17 = puVar12;
        do {
          lVar1 = *(longlong *)(param_1 + 200);
          uVar2 = *(ulonglong *)(lVar1 + lVar18);
          local_b0 = *(undefined8 *)(lVar1 + 8 + lVar18);
          if (*(char *)(uVar2 + 0x10) != '\0') {
            iVar15 = (int)puVar16;
            iVar5 = (int)puVar17;
            uVar8 = (uint)puVar6;
            if (iVar5 != iVar15) {
              iVar9 = (int)(uVar2 >> 4);
              uVar13 = 0x9e3779b9U - iVar9 ^ iVar9 << 8;
              uVar8 = -(iVar9 + uVar13) ^ uVar13 >> 0xd;
              uVar10 = (iVar9 - uVar13) - uVar8 ^ uVar8 >> 0xc;
              uVar13 = (uVar13 - uVar10) - uVar8 ^ uVar10 << 0x10;
              uVar8 = (uVar8 - uVar13) - uVar10 ^ uVar13 >> 5;
              uVar10 = (uVar10 - uVar13) - uVar8 ^ uVar8 >> 3;
              uVar13 = (uVar13 - uVar10) - uVar8 ^ uVar10 << 10;
              puVar6 = &local_60;
              if (local_58 != (ulonglong *)0x0) {
                puVar6 = local_58;
              }
              for (iVar9 = *(int *)((longlong)puVar6 +
                                   (((longlong)(int)((uVar8 - uVar13) - uVar10) ^
                                    (ulonglong)(uVar13 >> 0xf)) & (longlong)(local_50 + -1)) * 4);
                  uVar8 = local_8c, iVar9 != -1; iVar9 = (int)puVar14[(longlong)iVar9 * 2 + 1]) {
                if (puVar14[(longlong)iVar9 * 2] == uVar2) goto LAB_1435aa1ea;
              }
            }
            if (iVar15 == 0) {
              local_90 = iVar5 + 1;
              if ((int)uVar8 < (int)local_90) {
                FUN_140a5bd80(&local_98,puVar17,1);
              }
              iVar4 = FUN_140a4ecb0(local_88,1);
              bVar7 = (byte)iVar4 & 0x1f;
              if (iVar4 < 0) {
                iVar4 = iVar4 + 0x1f;
                bVar7 = bVar7 - 0x20;
              }
              puVar11 = local_88;
              if (local_78 != (undefined1 *)0x0) {
                puVar11 = local_78;
              }
              *(uint *)(puVar11 + (longlong)(iVar4 >> 5) * 4) =
                   *(uint *)(puVar11 + (longlong)(iVar4 >> 5) * 4) & ~(1 << (bVar7 & 0x1f));
            }
            else {
              local_68 = *(int *)((longlong)puVar14 + (longlong)iVar4 * 0x10 + 4);
              local_64 = iVar15 - 1U;
              iVar5 = iVar4;
              if (iVar15 - 1U != 0) {
                *(undefined4 *)(puVar14 + (longlong)local_68 * 2) = 0xffffffff;
              }
            }
            puVar11 = local_88;
            if (local_78 != (undefined1 *)0x0) {
              puVar11 = local_78;
            }
            iVar4 = iVar5;
            if (iVar5 < 0) {
              iVar4 = iVar5 + 0x1f;
            }
            *(uint *)(puVar11 + (longlong)(iVar4 >> 5) * 4) =
                 *(uint *)(puVar11 + (longlong)(iVar4 >> 5) * 4) | 1 << ((byte)iVar5 & 0x1f);
            puVar6 = local_98 + (longlong)iVar5 * 2;
            puVar14 = puVar12;
            if (puVar6 != (ulonglong *)0x0) {
              *puVar6 = uVar2;
              *(undefined4 *)(puVar6 + 1) = 0xffffffff;
              puVar14 = puVar6;
            }
            iVar4 = (int)(*puVar14 >> 4);
            local_c0 = 0;
            uVar10 = 0x9e3779b9U - iVar4 ^ iVar4 << 8;
            uVar13 = -(uVar10 + iVar4) ^ uVar10 >> 0xd;
            uVar8 = (iVar4 - uVar13) - uVar10 ^ uVar13 >> 0xc;
            uVar10 = (uVar10 - uVar8) - uVar13 ^ uVar8 << 0x10;
            uVar13 = (uVar13 - uVar8) - uVar10 ^ uVar10 >> 5;
            uVar8 = (uVar8 - uVar13) - uVar10 ^ uVar13 >> 3;
            uVar10 = (uVar10 - uVar8) - uVar13 ^ uVar8 << 10;
            local_c8 = iVar5;
            FUN_140bf1540(&local_98,local_b8,(uVar13 - uVar8) - uVar10 ^ uVar10 >> 0xf);
            bVar7 = (byte)((uint)*(undefined4 *)(lVar1 + 0x14 + lVar18) >> 0x18);
            local_c0 = CONCAT71(local_c0._1_7_,bVar7 >> 7);
            local_c8 = CONCAT31(local_c8._1_3_,bVar7 >> 6) & 0xffffff01;
            FUN_1435be760(param_1,local_a8,uVar2,local_b0);
            puVar16 = (ulonglong *)(ulonglong)local_64;
            puVar17 = (ulonglong *)(ulonglong)local_90;
            puVar14 = local_98;
            iVar4 = local_68;
LAB_1435aa1ea:
            puVar6 = (ulonglong *)(ulonglong)local_8c;
          }
          lVar18 = lVar18 + -0x18;
          lVar19 = lVar19 + -1;
        } while (-1 < lVar19);
      }
      local_50 = 0;
      if (local_58 != (ulonglong *)0x0) {
        FUN_141c537c0(local_58);
        puVar14 = local_98;
      }
      local_90 = 0;
      if (local_8c != 0) {
        FUN_140a5c200(&local_98,0,0);
        puVar14 = local_98;
      }
      local_68 = 0xffffffff;
      local_64 = 0;
      local_70 = 0;
      if (0x80 < local_6c) {
        local_6c = 0x80;
        FUN_140a5b2e0(local_88,0);
        puVar14 = local_98;
      }
      if (local_78 != (undefined1 *)0x0) {
        FUN_141c537c0();
        puVar14 = local_98;
      }
      if (puVar14 != (ulonglong *)0x0) {
        FUN_141c537c0(puVar14);
      }
    }
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (*(int *)(param_1 + 0xd4) < 0) {
    FUN_140a5bf20(param_1 + 200,0,0);
  }
  *(undefined1 *)(param_1 + 0xed) = 0;
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_e8);
  return;
}


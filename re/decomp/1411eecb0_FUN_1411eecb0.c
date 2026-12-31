// 1411eecb0  FUN_1411eecb0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1411eecb0(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uStackX_18;
  undefined1 auStack_188 [32];
  undefined8 uStack_168;
  ulonglong uStack_160;
  undefined8 uStack_158;
  longlong lStack_148;
  longlong lStack_140;
  ulonglong uStack_138;
  longlong alStack_130 [3];
  undefined8 auStack_118 [2];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  longlong alStack_d8 [5];
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  ulonglong uStack_60;
  undefined1 uStack_58;
  ulonglong uStack_48;
  
  uStack_48 = DAT_14675c458 ^ (ulonglong)auStack_188;
  uStackX_18 = param_3;
  cVar2 = (**(code **)(*param_1 + 0x290))();
  if ((cVar2 == '\0') && (*(char *)((longlong)param_1 + 0x253) == '\0')) {
    puVar9 = (ulonglong *)0x0;
    lStack_148 = 0;
    plVar4 = (longlong *)FUN_1411d7f10(param_2,&uStackX_18,&lStack_148);
    if ((plVar4 != (longlong *)0x0) && ((*(uint *)(plVar4 + 8) >> 0x18 & 1) != 0)) {
      lStack_140 = 0;
      uStack_138 = 0;
      uStack_158 = 0;
      uStack_160 = uStack_160 & 0xffffffff00000000;
      uStack_168 = 0;
      (**(code **)(*plVar4 + 0xa8))
                (plVar4,&lStack_140,*(int *)((longlong)plVar4 + 0x4c) + lStack_148,0);
      EnterCriticalSection(&DAT_1467f0fd0);
      lVar5 = FUN_1411d6620(param_1,param_2,0);
      if (lVar5 == 0) {
        (**(code **)(*param_2 + 0x288))(param_2,alStack_130,5);
        auStack_118[0] = 0;
        uStack_e8 = _DAT_1467efa80 & _DAT_1467efa90;
        uStack_e4 = uRam00000001467efa84 & uRam00000001467efa94;
        uStack_e0 = uRam00000001467efa88 & uRam00000001467efa98;
        uStack_dc = uRam00000001467efa8c & uRam00000001467efa9c;
        uStack_108 = 0;
        uStack_104 = 0;
        uStack_100 = 0;
        uStack_fc = uRam00000001467efa8c;
        puStack_88 = (undefined8 *)0x0;
        alStack_d8[0] = 0;
        alStack_d8[1] = 0;
        uStack_70 = 0;
        lStack_a8 = 0;
        uStack_a0 = 0;
        uStack_80 = 0x8000000000;
        uStack_78 = 0xffffffff;
        lStack_68 = 0;
        uStack_60 = 0;
        uStack_f8 = 0;
        uStack_f0 = 0;
        alStack_d8[2] = 0;
        alStack_d8[3] = 0;
        alStack_d8[4] = 0;
        uStack_b0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_58 = 0;
        FUN_140a4cc90(alStack_d8,alStack_130);
        auStack_118[0] = *(undefined8 *)(param_2[2] + 0x18);
        if (uStack_78._4_4_ == 0) {
          iVar10 = (int)uStack_a0;
          uVar11 = uStack_a0 & 0xffffffff;
          iVar3 = (int)uStack_a0 + 1;
          uStack_a0 = CONCAT44(uStack_a0._4_4_,iVar3);
          if (uStack_a0._4_4_ < iVar3) {
            FUN_140b22e70(&lStack_a8,uVar11,1);
          }
          iVar3 = FUN_140a4ecb0(&uStack_98,1);
          uVar6 = iVar3 >> 0x1f & 0x1f;
          iVar3 = iVar3 + uVar6;
          puVar7 = &uStack_98;
          if (puStack_88 != (undefined8 *)0x0) {
            puVar7 = puStack_88;
          }
          puVar1 = (uint *)((longlong)puVar7 + (longlong)(iVar3 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << (((byte)iVar3 & 0x1f) - (char)uVar6 & 0x1f));
        }
        else {
          iVar10 = (int)uStack_78;
          uStack_78._4_4_ = uStack_78._4_4_ + -1;
          iVar3 = *(int *)((longlong)(int)uStack_78 * 0x20 + 4 + lStack_a8);
          uStack_78 = CONCAT44(uStack_78._4_4_,iVar3);
          if (uStack_78._4_4_ != 0) {
            *(undefined4 *)((longlong)iVar3 * 0x20 + lStack_a8) = 0xffffffff;
          }
        }
        lVar5 = lStack_140;
        puVar7 = &uStack_98;
        if (puStack_88 != (undefined8 *)0x0) {
          puVar7 = puStack_88;
        }
        puVar1 = (uint *)((longlong)puVar7 +
                         (longlong)((int)(iVar10 + (iVar10 >> 0x1f & 0x1fU)) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)iVar10 & 0x1f);
        puVar8 = (ulonglong *)((longlong)iVar10 * 0x20 + lStack_a8);
        if (puVar8 != (ulonglong *)0x0) {
          *puVar8 = uStackX_18;
          puVar8[1] = 0;
          lVar12 = (longlong)(int)uStack_138;
          *(int *)(puVar8 + 2) = (int)uStack_138;
          if ((int)uStack_138 == 0) {
            *(undefined4 *)((longlong)puVar8 + 0x14) = 0;
          }
          else {
            FUN_140a5ba50(puVar8 + 1,uStack_138 & 0xffffffff,0);
            memcpy(puVar8[1],lVar5,lVar12 * 2);
          }
          *(undefined4 *)(puVar8 + 3) = 0xffffffff;
          puVar9 = puVar8;
        }
        uVar11 = *puVar9;
        iVar3 = FUN_141d4f650(uVar11 & 0xffffffff);
        uStack_160 = 0;
        uStack_168 = CONCAT44(uStack_168._4_4_,iVar10);
        FUN_140b0ce80(&lStack_a8,&lStack_148,(int)(uVar11 >> 0x20) + iVar3,puVar9);
        FUN_1411c3700(param_1 + 0x1a,alStack_130,auStack_118);
        uStack_60 = uStack_60 & 0xffffffff00000000;
        if (lStack_68 != 0) {
          FUN_141c537c0();
        }
        FUN_140aaae30(&lStack_a8,0);
        if (puStack_88 != (undefined8 *)0x0) {
          FUN_141c537c0();
        }
        if (lStack_a8 != 0) {
          FUN_141c537c0();
        }
        if ((int)uStack_b0 != 0) {
          plVar4 = (longlong *)(alStack_d8[4] + 8);
          iVar10 = (int)uStack_b0;
          do {
            if (plVar4[2] != 0) {
              FUN_141c537c0();
            }
            if (*plVar4 != 0) {
              FUN_141c537c0();
            }
            plVar4 = plVar4 + 5;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        if (alStack_d8[4] != 0) {
          FUN_141c537c0();
        }
        if (alStack_d8[2] != 0) {
          FUN_141c537c0();
        }
        if (alStack_d8[0] != 0) {
          FUN_141c537c0();
        }
        if (alStack_130[0] != 0) {
          FUN_141c537c0();
        }
      }
      else {
        FUN_1411c3ca0(lVar5 + 0x70,&uStackX_18,&lStack_140);
      }
      LeaveCriticalSection(&DAT_1467f0fd0);
      if (lStack_140 != 0) {
        FUN_141c537c0();
      }
    }
  }
  FUN_144ba54c0(uStack_48 ^ (ulonglong)auStack_188);
  return;
}


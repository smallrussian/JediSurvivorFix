// 144809560  OodleLZ_Decompress  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OodleLZ_Decompress(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                       int param_5,undefined4 param_6,int param_7,longlong param_8,ulonglong param_9
                       ,code *param_10,undefined8 param_11,longlong param_12,longlong param_13,
                       int param_14)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  ulonglong *puVar5;
  longlong lVar6;
  byte bVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined1 auStack_108 [32];
  undefined8 uStack_e8;
  longlong lStack_a8;
  longlong lStack_a0;
  longlong lStack_98;
  undefined4 auStack_90 [2];
  longlong lStack_88;
  undefined8 uStack_80;
  code *pcStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulonglong uStack_50;
  
  puVar12 = auStack_108;
  uStack_68 = 0xfffffffffffffffe;
  uStack_50 = DAT_14675c458 ^ (ulonglong)&lStack_a8;
  lStack_88 = param_8;
  pcStack_78 = param_10;
  uStack_70 = param_11;
  lStack_a8 = param_1;
  lStack_a0 = param_2;
  lStack_98 = param_4;
  uStack_60 = param_3;
  if (_DAT_146b71cb8 == (code *)0x0) {
    uStack_80 = 0xffffffffffffffff;
  }
  else {
    uStack_80 = (*_DAT_146b71cb8)(&UNK_145e6ece8,0);
  }
  if (param_3 == 0) {
    func_0x00014480a660();
    puVar12 = auStack_108;
    if (_DAT_146752758 != (code *)0x0) {
      (*_DAT_146752758)(0,&UNK_145e6e540,0x5a6,&UNK_145e6ed00);
      puVar12 = auStack_108;
    }
  }
  else if (lStack_a8 == 0) {
    func_0x00014480a660();
    puVar12 = auStack_108;
    if (_DAT_146752758 != (code *)0x0) {
      (*_DAT_146752758)(0,&UNK_145e6e540,0x5a7,&UNK_145e6ed30);
      puVar12 = auStack_108;
    }
  }
  else if (lStack_98 == 0) {
    func_0x00014480a660();
    puVar12 = auStack_108;
    if (_DAT_146752758 != (code *)0x0) {
      (*_DAT_146752758)(0,&UNK_145e6e540,0x5ab,&UNK_145e6ed60);
      puVar12 = auStack_108;
    }
  }
  else {
    if ((DAT_146b71cd4 == '\0') && (0x3ff < lStack_98)) {
      iVar10 = 0;
      do {
        uVar8 = FUN_140529400(param_3);
        if (uVar8 < 0xc80) goto LAB_144809737;
        iVar10 = iVar10 + 1;
      } while (iVar10 < 3);
      if ((DAT_146b71cd4 == '\0') && (_DAT_146752758 != (code *)0x0)) {
        uStack_e8 = 0;
        (*_DAT_146752758)(0,&UNK_145e6e540,0x24d,&UNK_145e6e5e0);
      }
    }
LAB_144809737:
    uVar8 = 0;
    lVar14 = param_3;
    if ((param_8 == 0) || (uVar8 = param_3 - param_8, lVar14 = lStack_88, (uVar8 & 0x3ffff) == 0)) {
      lStack_88 = lVar14;
      uVar1 = lStack_98 + uVar8;
      lVar14 = 0;
      if ((longlong)param_9 < 1) {
        param_9 = uVar1;
      }
      iVar10 = FUN_144809c00(lStack_a8,param_2,lStack_98);
      puVar13 = auStack_108;
      if (iVar10 == -1) goto LAB_144809bc7;
      bVar7 = (byte)iVar10;
      if ((param_5 == 1) && ((0x3f18U >> (bVar7 & 0x1f) & 1) == 0)) {
        func_0x00014480a660();
        puVar12 = auStack_108;
        if (_DAT_146752758 != (code *)0x0) {
          (*_DAT_146752758)(0,&UNK_145e6e540,0x5dc,&UNK_145e6ee10);
          puVar12 = auStack_108;
        }
      }
      else {
        if (param_14 != 3) {
          if (param_14 != 0) {
            if ((1 < param_14 - 1U) &&
               (iVar3 = func_0x00014480a440(&UNK_145e6e540,0x5eb,&UNK_145e6ece8,&UNK_145e6ee80),
               iVar3 != 0)) {
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            if ((0x3b00U >> (bVar7 & 0x1f) & 1) == 0) {
              func_0x00014480a660();
              puVar12 = auStack_108;
              if (_DAT_146752758 != (code *)0x0) {
                (*_DAT_146752758)(0,&UNK_145e6e540,0x5ef,&UNK_145e6eee0);
                puVar12 = auStack_108;
              }
            }
            else {
              if ((param_12 != 0) && (0xda0f7 < param_13)) goto LAB_144809840;
              func_0x00014480a660();
              puVar12 = auStack_108;
              if (_DAT_146752758 != (code *)0x0) {
                (*_DAT_146752758)(0,&UNK_145e6e540,0x5f5,&UNK_145e6ef50);
                puVar12 = auStack_108;
              }
            }
            goto code_r0x000144809bc0;
          }
          param_14 = 3;
        }
LAB_144809840:
        if (((0x4e7U >> (bVar7 & 0x1f) & 1) != 0) && (_DAT_146b71d40 == 0)) {
          FUN_1448074a0(lStack_a8,lStack_a0);
          puVar13 = auStack_108;
          goto LAB_144809bc7;
        }
        iVar3 = FUN_144807680(iVar10,uVar1,auStack_90);
        if (param_12 == 0) {
          puVar12 = auStack_108;
          if (iVar3 < _DAT_146752808) {
            param_13 = (longlong)(iVar3 + 0x10);
            lVar4 = FUN_144ba5530();
            puVar12 = auStack_108 + -lVar4;
            param_12 = (longlong)&lStack_a8 + -lVar4;
          }
        }
        else if (param_13 < iVar3 + 0x10) {
          func_0x00014480a660();
          puVar12 = auStack_108;
          if (_DAT_146752758 != (code *)0x0) {
            (*_DAT_146752758)(0,&UNK_145e6e540,0x618,&UNK_145e6efe0);
            puVar12 = auStack_108;
          }
          goto code_r0x000144809bc0;
        }
        *(undefined4 *)(puVar12 + 0x28) = auStack_90[0];
        *(int *)(puVar12 + 0x20) = iVar3;
        *(undefined8 *)(puVar12 + -8) = 0x14480998b;
        puVar5 = (ulonglong *)FUN_144807580(iVar10,uVar1,param_12,param_13);
        lVar4 = uStack_60;
        *puVar5 = uVar8;
        uVar11 = uVar8;
        if (0 < (longlong)uVar8) {
          puVar5[3] = 0;
        }
        do {
          do {
            if ((longlong)uVar1 <= (longlong)uVar11) goto LAB_144809b75;
            if (lStack_a0 <= lVar14) {
              *(undefined8 *)(puVar12 + -8) = 0x144809b4c;
              func_0x00014480a660();
              if (_DAT_146752758 != (code *)0x0) {
                puVar16 = &UNK_145e6f030;
                uVar15 = 0x630;
LAB_144809b65:
                *(undefined8 *)(puVar12 + -8) = 0x144809b70;
                (*_DAT_146752758)(0,&UNK_145e6e540,uVar15,puVar16);
              }
LAB_144809b70:
              *(undefined8 *)(puVar12 + -8) = 0x144809b75;
              func_0x00014480a640();
              goto LAB_144809b75;
            }
            if ((2 < param_7) && (_DAT_146752758 != (code *)0x0)) {
              *(int *)(puVar12 + 0x28) = (int)uVar11;
              *(int *)(puVar12 + 0x20) = (int)lVar14;
              *(undefined8 *)(puVar12 + -8) = 0x144809a02;
              (*_DAT_146752758)(1,&UNK_145e6e540,0x636,&UNK_145e6f080);
            }
            lVar9 = lStack_a0 - lVar14;
            lVar6 = lStack_a8 + lVar14;
            *(int *)(puVar12 + 0x58) = param_14;
            *(int *)(puVar12 + 0x50) = param_7;
            *(undefined4 *)(puVar12 + 0x48) = param_6;
            *(int *)(puVar12 + 0x40) = param_5;
            *(longlong *)(puVar12 + 0x38) = lVar9;
            *(longlong *)(puVar12 + 0x30) = lVar6;
            *(ulonglong *)(puVar12 + 0x28) = param_9 - uVar11;
            *(ulonglong *)(puVar12 + 0x20) = param_9;
            lVar6 = lStack_88;
            *(undefined8 *)(puVar12 + -8) = 0x144809a70;
            iVar10 = FUN_144807da0(puVar5,&uStack_60,lVar6,uVar11);
            pcVar2 = pcStack_78;
            if (iVar10 == 0) goto LAB_144809b75;
            if ((int)uStack_60 == 0) {
              *(undefined8 *)(puVar12 + -8) = 0x144809b2c;
              func_0x00014480a660();
              if (_DAT_146752758 != (code *)0x0) {
                puVar16 = &UNK_145e6f0d0;
                uVar15 = 0x649;
                goto LAB_144809b65;
              }
              goto LAB_144809b70;
            }
            uVar11 = uVar11 + (longlong)(int)uStack_60;
            lVar14 = lVar14 + uStack_60._4_4_;
          } while (pcStack_78 == (code *)0x0);
          *(longlong *)(puVar12 + 0x30) = lVar14;
          *(ulonglong *)(puVar12 + 0x28) = uVar11 - uVar8;
          *(longlong *)(puVar12 + 0x20) = lStack_a0;
          uVar15 = uStack_70;
          lVar9 = lStack_98;
          lVar6 = lStack_a8;
          *(undefined8 *)(puVar12 + -8) = 0x144809ac6;
          iVar10 = (*pcVar2)(uVar15,lVar4,lVar9,lVar6);
        } while (iVar10 != 1);
LAB_144809b75:
        if (*(int *)((longlong)puVar5 + 0x2c) != 0) {
          *(undefined8 *)(puVar12 + -8) = 0x144809b86;
          (*_DAT_146752748)(puVar5);
        }
        puVar13 = puVar12;
        if (uVar11 == uVar1) goto LAB_144809bc7;
        *(undefined8 *)(puVar12 + -8) = 0x144809b90;
        func_0x00014480a660();
        if (_DAT_146752758 != (code *)0x0) {
          *(int *)(puVar12 + 0x28) = (int)uVar1;
          *(int *)(puVar12 + 0x20) = (int)uVar11;
          *(undefined8 *)(puVar12 + -8) = 0x144809bbd;
          (*_DAT_146752758)(0,&UNK_145e6e540,0x661,&UNK_145e6f130);
        }
      }
    }
    else {
      func_0x00014480a660(lStack_a8);
      puVar12 = auStack_108;
      if (_DAT_146752758 != (code *)0x0) {
        (*_DAT_146752758)(0,&UNK_145e6e540,0x5c4,&UNK_145e6eda0);
        puVar12 = auStack_108;
      }
    }
  }
code_r0x000144809bc0:
  *(undefined8 *)(puVar12 + -8) = 0x144809bc5;
  func_0x00014480a640();
  puVar13 = puVar12;
LAB_144809bc7:
  uVar15 = uStack_80;
  if (_DAT_146b71cc0 != (code *)0x0) {
    *(undefined8 *)(puVar13 + -8) = 0x144809bd9;
    (*_DAT_146b71cc0)(uVar15);
  }
  uVar8 = uStack_50 ^ (ulonglong)&lStack_a8;
  *(undefined8 *)(puVar13 + -8) = 0x144809be9;
  FUN_144ba54c0(uVar8);
  return;
}


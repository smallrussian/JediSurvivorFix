// 140ffe180  FUN_140ffe180  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140ffe180(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined8 *in_stack_ffffffffffffff98;
  undefined8 uStack_58;
  undefined4 auStack_50 [2];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined8 uStack_18;
  
  uStack_58 = 0xffffffff;
  auStack_50[0] = 4;
  plVar2 = (longlong *)FUN_141f51800(param_1 + 0x18);
  if (plVar2 == (longlong *)0x0) {
LAB_140ffe3bd:
    uVar6 = FUN_141f51800(&uStack_58);
    if ((*(int *)(param_1 + 0x48) != 0) &&
       (plVar2 = *(longlong **)(param_1 + 0x40), plVar2 != (longlong *)0x0)) {
      (**(code **)(*plVar2 + 0x50))(plVar2,uVar6);
    }
    FUN_140ffafb0(param_2,*(undefined4 *)(param_1 + 0x38),0,auStack_50,
                  (ulonglong)in_stack_ffffffffffffff98 & 0xffffffffffffff00);
    uVar6 = 1;
  }
  else {
    lVar3 = (**(code **)(*plVar2 + 0x6f8))(plVar2,*(undefined4 *)(param_1 + 0x20));
    bVar7 = *(byte *)(lVar3 + 0xd8) & 1;
    if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
      if ((bVar7 == 0) || ((*(byte *)(lVar3 + 0xa0) & 1) == 0)) goto LAB_140ffe3bd;
      if ((*(uint *)(lVar3 + 0xd8) >> 1 & 1) == 0) {
        FUN_14100be80(lVar3);
      }
      lVar4 = (**(code **)(*param_2 + 0x160))(param_2);
      if (*(float *)(param_1 + 0x24) < *(float *)(lVar4 + 0x638) ||
          *(float *)(param_1 + 0x24) == *(float *)(lVar4 + 0x638)) goto LAB_140ffe260;
    }
    else if ((bVar7 != 0) && ((*(byte *)(lVar3 + 0xa0) & 1) != 0)) {
      if ((*(uint *)(lVar3 + 0xd8) >> 1 & 1) == 0) {
        FUN_14100be80(lVar3);
      }
LAB_140ffe260:
      cVar1 = FUN_1410032f0(lVar3);
      if (cVar1 != '\0') {
        if (((DAT_1464185c4 == 0) ||
            ((((*(byte *)(lVar3 + 0xd8) & 8) == 0 && (DAT_1464185c4 != 2)) ||
             (*(ulonglong *)(lVar3 + 0xd0) <= DAT_1468dd9b8)))) &&
           ((((*(byte *)(param_1 + 0x50) & 1) != 0 ||
             ((double)param_2[0x1c] <= (double)param_2[0x1b] &&
              (double)param_2[0x1b] != (double)param_2[0x1c])) || ((char)param_2[0x18] != '\0')))) {
          uStack_30 = FUN_1432d2be0(plVar2);
          uStack_28 = *(undefined4 *)(param_1 + 0x38);
          uStack_24 = *(undefined4 *)(param_1 + 0x3c);
          uStack_20 = *(byte *)(param_1 + 0x50) & 1 | uStack_20 & 0xfffffffc;
          uStack_18 = *(undefined8 *)(param_1 + 8);
          lVar4 = FUN_141f51800(lVar3 + 0x38);
          if ((lVar4 != 0) &&
             ((*(char *)(param_1 + 0x30) == '\0' ||
              (DAT_1468dd9b8 - *(longlong *)(param_1 + 0x28) < (ulonglong)*(uint *)(lVar3 + 0x98))))
             ) {
            uStack_48 = _DAT_1468b25d0;
            uStack_40 = DAT_1468b25d8;
            uStack_38 = 0;
            cVar1 = FUN_140ffa6a0(lVar3,&uStack_30,&uStack_48);
            if (cVar1 == '\0') {
              if (*(char *)(param_1 + 0x30) == '\0') {
                if ((ulonglong *)(param_1 + 0x28) != &DAT_1468dd9b8) {
                  if (*(char *)(param_1 + 0x30) != '\0') {
                    *(undefined1 *)(param_1 + 0x30) = 0;
                  }
                  *(ulonglong *)(param_1 + 0x28) = DAT_1468dd9b8;
                  *(undefined1 *)(param_1 + 0x30) = 1;
                }
              }
              goto LAB_140ffe38b;
            }
          }
          in_stack_ffffffffffffff98 = &uStack_30;
          puVar5 = (undefined8 *)
                   FUN_140ffe8f0(param_2,&uStack_48,plVar2,lVar3,in_stack_ffffffffffffff98);
          uStack_58 = *puVar5;
          auStack_50[0] = *(undefined4 *)(puVar5 + 1);
          goto LAB_140ffe3bd;
        }
      }
    }
LAB_140ffe38b:
    uVar6 = 0;
  }
  return uVar6;
}


// 14388b350  FUN_14388b350  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388b350(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  
  iVar7 = 0;
  if (0 < (int)param_2[1]) {
    lVar5 = 0;
    lVar8 = 0;
    do {
      lVar2 = *param_4;
      lVar6 = *(longlong *)(lVar8 + 0x70 + *param_2);
      if (lVar6 != 0) {
        lVar1 = lVar8 + *param_2;
        lVar6 = lVar6 + 0xd0;
        cVar3 = FUN_142f85c70(lVar1 + 0x28);
        if ((cVar3 == '\0') && (cVar3 = FUN_142f861b0(lVar1 + 0x28,*param_1), cVar3 == '\0')) {
          bVar4 = 0;
        }
        else {
          bVar4 = 1;
        }
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) & 0xfe;
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) | bVar4;
        cVar3 = FUN_142f85c70(lVar6);
        if ((cVar3 == '\0') && (cVar3 = FUN_142f861b0(lVar6,&DAT_146a632c0), cVar3 != '\0')) {
          bVar4 = 2;
        }
        else {
          bVar4 = 0;
        }
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) & 0xfd;
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) | bVar4;
        cVar3 = FUN_142f85c70(lVar6);
        if (cVar3 == '\0') {
          cVar3 = FUN_142f861b0(lVar6,*param_1);
          bVar4 = 0;
          if (cVar3 != '\0') goto LAB_14388b423;
        }
        else {
LAB_14388b423:
          bVar4 = 4;
        }
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) & 0xfb;
        *(byte *)(lVar2 + lVar5) = *(byte *)(lVar2 + lVar5) | bVar4;
      }
      iVar7 = iVar7 + 1;
      lVar5 = lVar5 + 1;
      lVar8 = lVar8 + 0x78;
    } while (iVar7 < (int)param_2[1]);
  }
  return;
}


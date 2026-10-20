// 1438bade0  FUN_1438bade0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438bade0(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_res10;
  
  FUN_141f48cd0(&local_res10,param_1);
  lVar1 = DAT_146a633a0;
  lVar6 = DAT_146a633a0 + (longlong)DAT_146a633a8 * 8;
  lVar5 = DAT_146a633a0;
  do {
    if (lVar5 == lVar6) {
LAB_1438bae48:
      iVar2 = DAT_146a633a8;
      lVar6 = (longlong)DAT_146a633a8;
      DAT_146a633a8 = DAT_146a633a8 + 1;
      if (DAT_146a633ac < DAT_146a633a8) {
        FUN_140a5bb30(&DAT_146a633a0,iVar2,1);
      }
      *(undefined8 *)(DAT_146a633a0 + lVar6 * 8) = local_res10;
LAB_1438bae81:
      if (DAT_146a64574 == '\0') {
        uVar4 = FUN_141f530c0();
        FUN_140a4cdf0(uVar4,&local_res10,FUN_1438b8fb0);
        uVar4 = FUN_141f53050();
        FUN_140a4cdf0(uVar4,&local_res10,FUN_1438c39f0);
        DAT_146a64574 = '\x01';
      }
      return;
    }
    cVar3 = FUN_140a9aad0(lVar5,&local_res10);
    if (cVar3 != '\0') {
      if ((int)(lVar5 - lVar1 >> 3) != -1) goto LAB_1438bae81;
      goto LAB_1438bae48;
    }
    lVar5 = lVar5 + 8;
  } while( true );
}


// 143889bc0  FUN_143889bc0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 *
FUN_143889bc0(undefined8 *param_1,longlong param_2,undefined4 *param_3,longlong param_4,
             longlong *param_5,char param_6,int param_7,int param_8)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined4 uVar13;
  longlong *plVar14;
  
  *param_1 = &PTR_FUN_14589f1f0;
  FUN_141f48cd0();
  plVar10 = param_5;
  uVar13 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *(undefined4 *)(param_1 + 2) = *param_3;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar13;
  *(undefined4 *)(param_1 + 3) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar6;
  param_1[4] = *(undefined8 *)(param_3 + 4);
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_14589f218;
  iVar3 = (int)param_5[1];
  lVar8 = *param_5;
  *(int *)(param_1 + 0xb) = iVar3;
  if (iVar3 == 0) {
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0;
  }
  else {
    FUN_140af3a70(param_1 + 10,iVar3,0);
    memcpy(param_1[10],lVar8,(longlong)iVar3 << 3);
  }
  *(undefined1 *)(param_1 + 0xc) = (undefined1)param_7;
  *(undefined1 *)((longlong)param_1 + 0x61) = (undefined1)param_8;
  if (((param_2 != 0) && (param_4 != 0)) &&
     (lVar8 = URsStreamingManager__Get_World_(param_2), lVar8 != 0)) {
    lVar9 = FUN_143ba1960();
    if ((*(int *)(lVar9 + 0x38) <= *(int *)(*(longlong *)(lVar8 + 0x10) + 0x38)) &&
       (*(longlong *)
         (*(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x30) + (longlong)*(int *)(lVar9 + 0x38) * 8)
        == lVar9 + 0x30)) {
      plVar1 = (longlong *)(lVar8 + 0x38);
      FUN_140bf4f10(plVar1,&param_7,param_4);
      if (((param_7 != -1) &&
          ((lVar8 = *plVar1 + (longlong)param_7 * 0x18, lVar8 != 0 &&
           (plVar11 = (longlong *)(lVar8 + 8), plVar11 != (longlong *)0x0)))) &&
         ((lVar8 = *plVar11, lVar8 != 0 && (cVar7 = FUN_141bf8ab0(lVar8), cVar7 != '\0')))) {
        FUN_141f48cd0(param_1 + 7,lVar8);
        plVar11 = (longlong *)*plVar10;
        uVar13 = *(undefined4 *)(lVar8 + 0x290);
        plVar10 = plVar11 + (int)plVar10[1];
        param_7 = uVar13;
        for (; plVar11 != plVar10; plVar11 = plVar11 + 1) {
          plVar12 = *(longlong **)(param_4 + 0x50);
          plVar14 = plVar12 + (longlong)*(int *)(param_4 + 0x58) * 0xb;
          if (plVar12 != plVar14) {
LAB_143889db0:
            if (*plVar12 != *plVar11) goto code_r0x000143889db5;
            lVar8 = plVar12[1];
            lVar9 = (longlong)(int)plVar12[2] * 0x78 + lVar8;
            for (; lVar8 != lVar9; lVar8 = lVar8 + 0x78) {
              if (*(longlong *)(lVar8 + 0x70) != 0) {
                FUN_140bf4f10(plVar1,&param_8);
                if (((((param_8 != -1) && (lVar2 = *plVar1 + (longlong)param_8 * 0x18, lVar2 != 0))
                     && (plVar12 = (longlong *)(lVar2 + 8), plVar12 != (longlong *)0x0)) &&
                    ((lVar2 = *plVar12, lVar2 != 0 && (cVar7 = FUN_141bf8ab0(lVar2), cVar7 != '\0'))
                    )) && (cVar7 = FUN_14387cba0(lVar2,1,uVar13,*(undefined1 *)(param_1 + 0xc),
                                                 *(undefined1 *)((longlong)param_1 + 0x61)),
                          cVar7 == '\0')) {
                  FUN_141f48cd0(&param_5,lVar2);
                  iVar3 = *(int *)(param_1 + 9);
                  *(int *)(param_1 + 9) = iVar3 + 1;
                  if (*(int *)((longlong)param_1 + 0x4c) < iVar3 + 1) {
                    FUN_140a5bb30(param_1 + 8,iVar3,1);
                  }
                  lVar4 = param_1[8];
                  *(longlong **)(lVar4 + (longlong)iVar3 * 8) = param_5;
                  uVar13 = param_7;
                  if (param_6 != '\0') {
                    FUN_1438816f0(lVar2,CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                                  *(undefined1 *)(param_1 + 0xc),
                                  *(undefined1 *)((longlong)param_1 + 0x61));
                    uVar13 = param_7;
                  }
                }
              }
            }
          }
LAB_143889ee1:
        }
      }
    }
  }
  return param_1;
code_r0x000143889db5:
  plVar12 = plVar12 + 0xb;
  if (plVar12 == plVar14) goto LAB_143889ee1;
  goto LAB_143889db0;
}


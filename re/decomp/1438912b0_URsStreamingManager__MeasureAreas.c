// 1438912b0  URsStreamingManager::MeasureAreas  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438912b0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,char param_6,longlong *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  undefined1 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float local_res8 [2];
  longlong local_res10;
  longlong local_res18;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined2 uStack_62;
  
  plVar5 = param_7;
  iVar2 = *(int *)(param_2 + 0x58);
  *(undefined4 *)(param_7 + 1) = 0;
  local_res18 = param_3;
  if (*(int *)((longlong)param_7 + 0xc) < iVar2) {
    FUN_140a5bf20(param_7,iVar2,0);
  }
  plVar8 = *(longlong **)(param_2 + 0x50);
  plVar10 = plVar8 + (longlong)*(int *)(param_2 + 0x58) * 0xb;
  for (; plVar8 != plVar10; plVar8 = plVar8 + 0xb) {
    lVar3 = *plVar8;
    bVar11 = local_res18 == lVar3;
    local_68 = 0;
    if (!bVar11) {
      local_68 = 0x7f7fffff;
    }
    iVar2 = (int)plVar5[1];
    *(int *)(plVar5 + 1) = iVar2 + 1;
    if (*(int *)((longlong)plVar5 + 0xc) < iVar2 + 1) {
      FUN_140a5bbc0(plVar5,iVar2,1);
    }
    lVar4 = *plVar5;
    local_78 = SUB84(plVar8,0);
    uStack_74 = (undefined4)((ulonglong)plVar8 >> 0x20);
    uStack_70 = (undefined4)lVar3;
    uStack_6c = (undefined4)((ulonglong)lVar3 >> 0x20);
    puVar1 = (undefined4 *)(lVar4 + (longlong)iVar2 * 0x18);
    *puVar1 = local_78;
    puVar1[1] = uStack_74;
    puVar1[2] = uStack_70;
    puVar1[3] = uStack_6c;
    *(ulonglong *)(lVar4 + 0x10 + (longlong)iVar2 * 0x18) =
         CONCAT26(uStack_62,CONCAT15(bVar11,(uint5)local_68));
  }
  plVar10 = *(longlong **)(param_1 + 0x1d0);
  plVar8 = plVar10 + *(int *)(param_1 + 0x1d8);
  do {
    if (plVar10 == plVar8) {
      return;
    }
    lVar3 = *plVar10;
    local_res10 = 0;
    cVar6 = FUN_1438c05b0(lVar3,&local_res18,&local_res10,&param_7,local_res8);
    if (((cVar6 != '\0') &&
        ((cVar6 = FUN_142f85c70(lVar3 + 0x278), cVar6 != '\0' ||
         (cVar6 = FUN_142f861b0(lVar3 + 0x278,param_4), cVar6 != '\0')))) &&
       ((fVar12 = (float)FUN_1438ad7f0(lVar3,param_5), param_6 == '\0' ||
        ((local_res8[0] <= 0.0 || (fVar12 <= local_res8[0])))))) {
      lVar9 = *plVar5;
      lVar4 = lVar9 + (longlong)(int)plVar5[1] * 0x18;
      for (; lVar9 != lVar4; lVar9 = lVar9 + 0x18) {
        if (*(longlong *)(lVar9 + 8) == local_res10) {
          fVar13 = *(float *)(lVar9 + 0x10);
          if (fVar12 <= *(float *)(lVar9 + 0x10)) {
            fVar13 = fVar12;
          }
          *(float *)(lVar9 + 0x10) = fVar13;
          if ((*(char *)(lVar9 + 0x15) != '\0') ||
             (((cVar6 = FUN_142f85c70(lVar3 + 0x2c0), cVar6 != '\0' ||
               (cVar6 = FUN_142f861b0(lVar3 + 0x2c0,param_4), cVar6 != '\0')) &&
              (fVar12 < param_7._0_4_)))) {
            *(undefined1 *)(lVar9 + 0x15) = 1;
LAB_143891513:
            uVar7 = 1;
          }
          else {
            *(undefined1 *)(lVar9 + 0x15) = 0;
            cVar6 = FUN_142f85c70(lVar3 + 0x278);
            if (((cVar6 != '\0') || (cVar6 = FUN_142f861b0(lVar3 + 0x278,param_4), cVar6 != '\0'))
               && (fVar12 < param_7._0_4_)) goto LAB_143891513;
            uVar7 = 0;
          }
          *(undefined1 *)(lVar9 + 0x14) = uVar7;
          break;
        }
      }
    }
    plVar10 = plVar10 + 1;
  } while( true );
}


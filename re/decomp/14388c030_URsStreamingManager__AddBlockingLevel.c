// 14388c030  URsStreamingManager::AddBlockingLevel  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14388c030(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong local_res10;
  int local_res18;
  int local_res20 [2];
  longlong local_68;
  longlong *local_60;
  undefined8 local_58;
  
  if (DAT_14650d344 != 0) {
    local_res10 = param_2;
    TArray<8_byte>__AddUnique(param_1 + 0xd8,&local_res10);
    lVar2 = *(longlong *)(param_2 + 0x28);
    local_58 = 1;
    local_60 = (longlong *)0x0;
    FUN_140a5bb30(&local_60,0,1);
    local_res18 = 0;
    *local_60 = lVar2;
    plVar10 = local_60;
    if (0 < (int)local_58) {
      local_68 = 0;
      iVar6 = (int)local_58;
      do {
        plVar9 = *(longlong **)(*(longlong *)(local_68 + (longlong)plVar10) + 0x118);
        plVar1 = plVar9 + *(int *)(*(longlong *)(local_68 + (longlong)plVar10) + 0x120);
        if (plVar9 != plVar1) {
          do {
            lVar2 = *plVar9;
            for (plVar4 = plVar10; plVar4 != plVar10 + iVar6; plVar4 = plVar4 + 1) {
              if (*plVar4 == lVar2) {
                if ((int)((longlong)plVar4 - (longlong)plVar10 >> 3) != -1) goto LAB_14388c15a;
                break;
              }
            }
            lVar8 = (longlong)iVar6;
            iVar7 = iVar6 + 1;
            local_58 = CONCAT44(local_58._4_4_,iVar7);
            if (local_58._4_4_ < iVar7) {
              FUN_140a5bb30(&local_60,iVar6,1);
              plVar10 = local_60;
              iVar7 = (int)local_58;
            }
            iVar6 = iVar7;
            plVar10[lVar8] = lVar2;
LAB_14388c15a:
            FUN_140bf4f10((longlong *)(param_1 + 0x38),local_res20,lVar2);
            if (local_res20[0] != -1) {
              lVar2 = *(longlong *)(param_1 + 0x38) + (longlong)local_res20[0] * 0x18;
              puVar5 = (undefined8 *)(lVar2 + 8);
              if (lVar2 == 0) {
                puVar5 = (undefined8 *)0x0;
              }
              if ((puVar5 != (undefined8 *)0x0) &&
                 (cVar3 = FUN_1438816f0(*puVar5,1,1), cVar3 != '\0')) {
                TArray<8_byte>__AddUnique(param_1 + 0xd8,puVar5);
              }
            }
            plVar9 = plVar9 + 1;
          } while (plVar9 != plVar1);
        }
        local_res18 = local_res18 + 1;
        local_68 = local_68 + 8;
      } while (local_res18 < iVar6);
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_141c537c0(plVar10);
    }
  }
  return;
}


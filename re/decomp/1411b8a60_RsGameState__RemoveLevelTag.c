// 1411b8a60  RsGameState::RemoveLevelTag  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1411b8a60(longlong *param_1,ulonglong param_2,char param_3,undefined1 param_4)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  byte bVar9;
  undefined8 local_res10;
  undefined8 local_28;
  
  local_res10 = param_2;
  cVar4 = FUN_141d4b580(param_2 & 0xffffffff,0);
  uVar3 = local_res10;
  if (local_res10._4_4_ != 0 || cVar4 == '\0') {
    local_28 = local_res10;
    plVar5 = (longlong *)(**(code **)(*param_1 + 0x738))(param_1);
    cVar4 = FUN_141d4b580(uVar3 & 0xffffffff,0);
    if (cVar4 == '\0' || local_28._4_4_ != 0) {
      puVar8 = (ulonglong *)*plVar5;
      puVar1 = puVar8 + (int)plVar5[1];
      for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
        if (*puVar8 == uVar3) {
          bVar9 = 1;
          goto LAB_1411b8afb;
        }
      }
    }
    bVar9 = 0;
LAB_1411b8afb:
    FUN_142f888d0(param_1 + 0x8a,&local_res10,0);
    if (param_3 == '\0') {
      FUN_142f7f8b0(param_1 + 0x8e,&local_res10);
    }
    else {
      cVar4 = FUN_141d4b580(local_res10 & 0xffffffff,0);
      if (local_res10._4_4_ != 0 || cVar4 == '\0') {
        puVar8 = (ulonglong *)param_1[0x84];
        puVar1 = puVar8 + (int)param_1[0x85];
        for (; puVar8 != puVar1; puVar8 = puVar8 + 1) {
          if (*puVar8 == local_res10) {
            FUN_142f888d0(param_1 + 0x84,&local_res10,0);
            uVar6 = (**(code **)(*param_1 + 0x160))(param_1);
            plVar5 = (longlong *)FUN_1438907e0(uVar6);
            if (plVar5 != (longlong *)0x0) {
              lVar2 = *plVar5;
              puVar7 = (undefined8 *)FUN_141d47ef0(&local_28,L"LevelTags",1);
              (**(code **)(lVar2 + 0x328))(plVar5,param_1,*puVar7);
            }
            break;
          }
        }
      }
    }
    *(byte *)(param_1 + 0xa0) = *(byte *)(param_1 + 0xa0) | bVar9;
    if (bVar9 != 0) {
      FUN_1411b4d10(param_1,&local_res10,0,param_3,param_4);
    }
  }
  return;
}


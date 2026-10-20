// 1438be980  FUN_1438be980  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438be980(longlong param_1,longlong param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  bool bVar9;
  undefined1 local_res8 [8];
  int local_res10;
  undefined4 local_res18;
  byte local_res20;
  int local_88 [2];
  longlong local_80;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined1 **local_60;
  longlong local_58;
  int *local_50;
  
  iVar8 = 0;
  *(undefined1 *)(param_1 + 0x58) = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
  local_res10 = 0;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x28))) {
    local_80 = 0;
    do {
      lVar6 = param_2;
      if (*(longlong *)(param_2 + 0x20) != 0) {
        lVar6 = *(longlong *)(param_2 + 0x20);
      }
      lVar6 = *(longlong *)(lVar6 + local_80);
      if (lVar6 == 0) {
LAB_1438beb09:
        local_res10 = local_res10 + 1;
      }
      else {
        local_68 = local_res8;
        local_res8[0] = 0;
        local_60 = &local_70;
        local_50 = local_88;
        local_70 = &LAB_140a4f960;
        local_88[0] = 0;
        local_58 = param_1;
        do {
          LOCK();
          uVar4 = *(ulonglong *)(lVar6 + 8);
          if (uVar4 == 0) {
            *(ulonglong *)(lVar6 + 8) = 0;
            uVar4 = 0;
          }
          UNLOCK();
          uVar3 = FUN_140a4e1c0(&local_60,(uint)(uVar4 >> 0x1a) & 1);
          if (uVar3 == 0) {
            if (local_88[0] != 0) {
              FUN_141c09320();
            }
            goto LAB_1438beb09;
          }
          uVar7 = (uVar4 & 0xfffffffffc000000) + 0x8000000;
          if (uVar7 >> 0x1a < uVar4 >> 0x1a) {
            FUN_141c125c0();
          }
          *(uint *)(*(longlong *)(&DAT_146867da8 + (ulonglong)(uVar3 >> 0xe) * 8) +
                    (ulonglong)(uVar3 & 0x3fff) * 0x18 + 0x10) = (uint)uVar4 & 0x3ffffff;
          LOCK();
          bVar9 = uVar4 == *(ulonglong *)(lVar6 + 8);
          if (bVar9) {
            *(ulonglong *)(lVar6 + 8) = uVar3 | uVar7;
          }
          UNLOCK();
        } while (!bVar9);
      }
      local_80 = local_80 + 8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_2 + 0x28));
  }
  uVar2 = local_res18;
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 - ((uint)local_res20 + local_res10);
  UNLOCK();
  if (iVar8 == (uint)local_res20 + local_res10) {
    puVar5 = (undefined8 *)FUN_141c09500();
    (**(code **)*puVar5)(puVar5,param_1,*(undefined4 *)(param_1 + 8),uVar2);
  }
  return;
}


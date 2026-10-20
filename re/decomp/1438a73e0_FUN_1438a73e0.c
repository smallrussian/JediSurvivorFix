// 1438a73e0  FUN_1438a73e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

undefined8 * FUN_1438a73e0(undefined8 *param_1)

{
  undefined8 **ppuVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  undefined8 *local_res10;
  undefined4 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  undefined8 local_38;
  undefined1 local_30;
  
  lVar8 = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 5;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  ppuVar1 = (undefined8 **)(param_1 + 2);
  *param_1 = &PTR_FUN_1458a1968;
  if ((DAT_146a05020 != '\0') && (DAT_146a132bf != '\0')) {
    local_48 = 0x1010104;
    local_44 = 0;
    local_3c = 0x7f7fffff;
    local_38 = 4;
    local_30 = 0;
    (**(code **)(*DAT_146a132d8 + 0x30))(DAT_146a132d8,&local_res10,&local_48);
    if (ppuVar1 != &local_res10) {
      puVar4 = *ppuVar1;
      *ppuVar1 = local_res10;
      local_res10 = (undefined8 *)0x0;
      if (puVar4 == (undefined8 *)0x0) {
        return param_1;
      }
      LOCK();
      piVar2 = (int *)(puVar4 + 1);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        if ((*(char *)(puVar4 + 2) == '\0') &&
           ((DAT_146a05058 != '\0' ||
            (cVar5 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(), cVar5 == '\0')))) {
          LOCK();
          bVar9 = *(int *)((longlong)puVar4 + 0xc) == 0;
          if (bVar9) {
            *(int *)((longlong)puVar4 + 0xc) = 1;
          }
          UNLOCK();
          if (bVar9) {
            uVar6 = FUN_141c06020();
            lVar7 = lVar8;
            if (uVar6 != 0) {
              lVar7 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8) +
                      (ulonglong)(uVar6 & 0x3fff) * 0x18;
            }
            *(undefined8 **)(lVar7 + 8) = puVar4;
            FUN_140a5aff0(&DAT_146a064c0);
          }
        }
        else {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
    }
    puVar4 = local_res10;
    if (local_res10 != (undefined8 *)0x0) {
      LOCK();
      piVar2 = (int *)(local_res10 + 1);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        if ((*(char *)(local_res10 + 2) == '\0') &&
           ((DAT_146a05058 != '\0' ||
            (cVar5 = _Reserve_WriteBytesCount_AK__UEAA_NH_Z(), cVar5 == '\0')))) {
          LOCK();
          bVar9 = *(int *)((longlong)puVar4 + 0xc) == 0;
          if (bVar9) {
            *(int *)((longlong)puVar4 + 0xc) = 1;
          }
          UNLOCK();
          if (bVar9) {
            uVar6 = FUN_141c06020();
            if (uVar6 != 0) {
              lVar8 = *(longlong *)(&DAT_146867da8 + (ulonglong)(uVar6 >> 0xe) * 8) +
                      (ulonglong)(uVar6 & 0x3fff) * 0x18;
            }
            *(undefined8 **)(lVar8 + 8) = puVar4;
            FUN_140a5aff0(&DAT_146a064c0,uVar6);
          }
        }
        else {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
    }
    return param_1;
  }
  FUN_142df44b0();
  return param_1;
}


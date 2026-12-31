// 1426c4470  _InitViews_per_frame_upload_buffer  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void _InitViews_per_frame_upload_buffer(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_res8;
  longlong local_res10;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar12;
  undefined8 uVar11;
  uint in_stack_ffffffffffffff60;
  uint uVar13;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  code *local_68 [2];
  undefined8 *local_58;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if (((*(char *)(param_1 + 0x120) != '\0') && (uVar4 = *(uint *)(param_1 + 0x108), uVar4 != 0)) &&
     (plVar2 = (longlong *)(param_1 + 0x210), *plVar2 == 0)) {
    uVar9 = 0xdb6d;
    if (0xdb6c < uVar4) {
      uVar9 = uVar4;
    }
    if (*(uint *)(param_1 + 0x158) < uVar9 * 0xe0) {
      FUN_142349e00(param_1 + 0x140);
      uVar12 = 1;
      FUN_140eaf7a0(param_1 + 0x140,0xe0,uVar9,0,L"DecalInstanceBuffer",
                    in_stack_ffffffffffffff60 & 0xffffff00,0);
    }
    uVar13 = 0;
    uVar7 = CONCAT44(uVar12,uVar4 * 0xe0);
    uVar6 = (**(code **)(*DAT_146a132d8 + 0x168))
                      (DAT_146a132d8,&DAT_146a06d00,*(undefined8 *)(param_1 + 0x140),0,uVar7,1);
    uVar12 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar9 = *(uint *)(param_1 + 0x118);
    uVar10 = 0x15555;
    if (0x15554 < uVar9) {
      uVar10 = uVar9;
    }
    if (*(uint *)(param_1 + 0x178) < uVar10 * 0x60) {
      FUN_142349e00(param_1 + 0x160);
      uVar12 = 1;
      FUN_140eaf7a0(param_1 + 0x160,0x60,uVar10,0,L"DecalInstanceCullingBuffer",uVar13 & 0xffffff00,
                    0);
    }
    uVar7 = 0;
    if ((uVar9 * 3 & 0x7ffffff) != 0) {
      uVar11 = CONCAT44(uVar12,uVar9 * 0x60);
      uVar7 = (**(code **)(*DAT_146a132d8 + 0x168))
                        (DAT_146a132d8,&DAT_146a06d00,*(undefined8 *)(param_1 + 0x160),0,uVar11,1);
      uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
    local_58 = (undefined8 *)FUN_141c5f4b0(0x28);
    local_88 = (undefined4)param_1;
    uStack_84 = (undefined4)((ulonglong)param_1 >> 0x20);
    local_78 = (undefined4)uVar6;
    uStack_74 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uStack_70 = (undefined4)uVar7;
    uStack_6c = (undefined4)((ulonglong)uVar7 >> 0x20);
    *local_58 = &PTR__Bytes_WriteBytesCount_AK__UEBAPEAEXZ_144d7af80;
    *(undefined4 *)(local_58 + 1) = local_88;
    *(undefined4 *)((longlong)local_58 + 0xc) = uStack_84;
    *(uint *)(local_58 + 2) = uVar4 * 0xe0;
    *(uint *)((longlong)local_58 + 0x14) = uVar9 * 0x60;
    *(undefined4 *)(local_58 + 3) = local_78;
    *(undefined4 *)((longlong)local_58 + 0x1c) = uStack_74;
    *(undefined4 *)(local_58 + 4) = uStack_70;
    *(undefined4 *)((longlong)local_58 + 0x24) = uStack_6c;
    if (local_58 + 1 != (undefined8 *)0x0) {
      local_68[0] = FUN_142695960;
    }
    plVar8 = (longlong *)FUN_140a64790(&local_res10,local_68,local_res8,0,CONCAT44(uVar12,0x16ff));
    if (plVar2 != plVar8) {
      lVar5 = *plVar2;
      *plVar2 = *plVar8;
      *plVar8 = 0;
      if (lVar5 != 0) {
        LOCK();
        piVar1 = (int *)(lVar5 + 0x48);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          FUN_141c14e60();
        }
      }
    }
    if (local_res10 != 0) {
      LOCK();
      piVar1 = (int *)(local_res10 + 0x48);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        FUN_141c14e60();
      }
    }
  }
  return;
}


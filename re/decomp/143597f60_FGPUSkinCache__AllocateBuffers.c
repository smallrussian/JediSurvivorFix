// 143597f60  FGPUSkinCache::AllocateBuffers  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FGPUSkinCache__AllocateBuffers(undefined8 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  wchar_t *local_b0;
  undefined8 *local_a8;
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 local_50;
  wchar_t *local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_14675c458 ^ (ulonglong)auStack_d8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  lVar2 = 2;
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((longlong)param_1 + 0x5c) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined1 *)((longlong)param_1 + 0x84) = param_3;
  puVar3 = param_1;
  do {
    local_a8 = &local_78;
    local_78 = 0;
    local_68 = 1;
    local_54 = 1;
    *(int *)(puVar3 + 3) = *(int *)(param_1 + 0x10) * 0xc;
    local_50 = 0;
    local_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    local_40 = 0;
    local_70 = 0;
    local_48 = L"SkinCacheVertices";
    local_b0 = (wchar_t *)CONCAT44(local_b0._4_4_,0x200);
    local_b8 = 0x209;
    (**(code **)(*DAT_146a132d8 + 0x4e8))(DAT_146a132d8,local_98,&DAT_146a06d00);
    FUN_140d52ef0(puVar3,local_98);
    FUN_140d52250(local_98);
    local_b8 = CONCAT31(local_b8._1_3_,0xd);
    (**(code **)(*DAT_146a132d8 + 0x5e8))(DAT_146a132d8,local_90,&DAT_146a06d00,*puVar3);
    FUN_140d52ef0(puVar3 + 1,local_90);
    FUN_140d52250(local_90);
    local_b0 = (wchar_t *)CONCAT71(local_b0._1_7_,0xd);
    local_b8 = 4;
    (**(code **)(*DAT_146a132d8 + 0x508))(DAT_146a132d8,local_88,&DAT_146a06d00,*puVar3);
    FUN_140d52ef0(puVar3 + 2,local_88);
    FUN_140d52250(local_88);
    puVar3 = puVar3 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if (*(char *)((longlong)param_1 + 0x84) != '\0') {
    local_a8 = (undefined8 *)0x0;
    local_b0 = L"SkinCacheTangents";
    local_b8 = 1;
    RHICreateBuffer_FRWBuffer__Initialize(param_1 + 8,8,*(int *)(param_1 + 0x10) * 2,0x3f);
    iVar1 = DAT_14650b120;
    if (0 < DAT_146a4b4c8) {
      iVar1 = 1;
    }
    if ((0 < iVar1) && (0 < DAT_146a4b4d4)) {
      local_a8 = (undefined8 *)0x0;
      local_b0 = L"SkinCacheIntermediateTangents";
      local_b8 = 1;
      RHICreateBuffer_FRWBuffer__Initialize(param_1 + 0xc,8,*(int *)(param_1 + 0x10) * 2,0x3f);
    }
  }
  FUN_144ba54c0(local_38 ^ (ulonglong)auStack_d8);
  return;
}


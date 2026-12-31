// 142633fb0  _renderer_UploadStructuredArray16  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void _renderer_UploadStructuredArray16
               (undefined8 param_1,longlong param_2,undefined8 *param_3,int param_4,
               undefined4 param_5,longlong param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 auStack_188 [32];
  int local_168;
  wchar_t *local_160;
  undefined8 local_158;
  undefined8 *local_150;
  undefined **local_148;
  undefined8 *local_140;
  int local_138;
  int iStack_134;
  undefined1 local_130;
  undefined8 local_128;
  int iStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  int local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined ***local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined8 local_78;
  undefined4 local_70;
  ulonglong local_68;
  
  local_68 = DAT_14675c458 ^ (ulonglong)auStack_188;
  iVar1 = *(int *)(param_3 + 1);
  local_138 = 0;
  iStack_134 = 0;
  local_140 = (undefined8 *)0x0;
  local_130 = 0;
  local_148 = &PTR_FUN_145442360;
  if (iVar1 != 0) {
    if (0 < iVar1) {
      FUN_140ddba80(&local_140,iVar1,0);
    }
    puVar4 = local_140;
    if (((ulonglong)local_140 & 1) != 0) {
      puVar4 = (undefined8 *)((longlong)&local_140 + ((longlong)local_140 >> 1));
    }
    memcpy(puVar4 + (longlong)local_138 * 2,*param_3,(longlong)iVar1 << 4);
    local_138 = local_138 + iVar1;
    if (local_138 != 0) goto LAB_1426340b9;
  }
  local_138 = 1;
  if (iStack_134 < 1) {
    FUN_140ddb610(&local_140,0,1);
  }
  puVar4 = local_140;
  if (((ulonglong)local_140 & 1) != 0) {
    puVar4 = (undefined8 *)((longlong)&local_140 + ((longlong)local_140 >> 1));
  }
  *puVar4 = 0;
  puVar4[1] = 0;
LAB_1426340b9:
  iVar5 = local_138 << 4;
  local_a8 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_a0 = &local_148;
  local_98 = 1;
  local_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  local_84 = 1;
  uVar2 = FUN_142da3720(0x40201,0);
  local_150 = &local_a8;
  local_158 = CONCAT44(local_158._4_4_,uVar2);
  local_160 = (wchar_t *)CONCAT44(local_160._4_4_,0x201);
  local_168 = iVar5;
  (**(code **)(*DAT_146a132d8 + 0x4f0))(DAT_146a132d8,&local_110,&DAT_146a06d00,0x10);
  (**(code **)(*DAT_146a132d8 + 0x608))(DAT_146a132d8,&local_118,&DAT_146a06d00,local_110);
  local_158 = 0;
  local_160 = L"RayTracingCullVolume";
  local_168 = 0x208;
  RHICreateBuffer_FRWBuffer__Initialize(param_6 + 0x28,0x10,param_4 * param_4 * param_4,0x30);
  FUN_140d52e20(param_6 + 0x48,*(undefined8 *)(param_6 + 0x38));
  local_158 = 0;
  iVar5 = 1;
  if (0 < iVar1) {
    iVar5 = iVar1;
  }
  local_160 = L"RayTracingObjectIndices";
  local_168 = 8;
  RHICreateBuffer_FRWBuffer__Initialize(param_6,2,iVar5 * param_4 * param_4 * param_4,0x20);
  FUN_140d52e20(param_6 + 0x20,*(undefined8 *)(param_6 + 0x10));
  uVar3 = FUN_142dce660(*(undefined4 *)(&DAT_1464dd0c0 + (longlong)DAT_1464dc520 * 4));
  FUN_142dcf310(uVar3,&local_128,&DAT_1469baae0,0);
  local_b8 = local_128;
  local_f8 = *(undefined8 *)(param_2 + 0x64c);
  local_108 = local_118;
  local_f0 = *(undefined4 *)(param_2 + 0x654);
  local_d8 = *(undefined8 *)(param_6 + 0x30);
  local_e0 = *(undefined8 *)(param_6 + 8);
  local_e8 = CONCAT44(param_5,param_4);
  local_128 = (undefined8 *)CONCAT44(param_4,param_4);
  iStack_120 = param_4;
  local_ec = iVar1;
  FUN_14261bf00(param_1,&local_b8,&local_108,&local_128);
  local_f8 = *(undefined8 *)(param_6 + 0x30);
  local_d0 = *(undefined8 *)(param_6 + 8);
  local_128 = &local_108;
  iStack_120 = 2;
  _uStack_b0 = CONCAT44(uStack_11c,2);
  local_108 = 0xffffffffffffffff;
  local_100 = 0xffffffff;
  local_f0 = CONCAT31(local_f0._1_3_,5);
  local_ec = 0x200;
  local_e8 = 0x30;
  local_e0 = 0xffffffffffffffff;
  local_d8 = CONCAT44(local_d8._4_4_,0xffffffff);
  local_c8 = 5;
  local_c4 = 0x200;
  local_c0 = 0x30;
  local_b8 = local_128;
  FUN_140de2110(param_1,&local_b8);
  FUN_140d52250(&local_118);
  FUN_140d52250(&local_110);
  FUN_141c053a0(&local_140);
  FUN_144ba54c0(local_68 ^ (ulonglong)auStack_188);
  return;
}


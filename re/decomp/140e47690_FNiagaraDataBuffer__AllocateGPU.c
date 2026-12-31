// 140e47690  FNiagaraDataBuffer::AllocateGPU  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FNiagaraDataBuffer__AllocateGPU
               (longlong param_1,undefined8 param_2,int param_3,undefined8 param_4,
               undefined2 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  short *local_290;
  undefined8 local_288;
  undefined8 local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined1 *local_248;
  int iStack_240;
  undefined1 local_238 [200];
  undefined1 *local_170;
  int local_168;
  int local_164;
  short *local_158;
  short *local_150;
  ulonglong *local_148;
  undefined1 local_140;
  short local_138 [128];
  ulonglong local_38 [2];
  
  local_38[0] = DAT_14675c458 ^ (ulonglong)auStack_2b8;
  uVar3 = param_3 + 0x3fU & 0xffffffc0;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(int *)(param_1 + 0xe4) = param_3;
  iVar1 = uVar3 * 4;
  *(int *)(param_1 + 0xe8) = iVar1;
  *(uint *)(param_1 + 0xf0) = uVar3 * 2;
  *(int *)(param_1 + 0xec) = iVar1;
  if (uVar3 == 0) {
    if (*(longlong *)(param_1 + 0x60) != 0) {
      FUN_140dd98a0();
    }
    if (*(longlong *)(param_1 + 0x80) != 0) {
      FUN_140dd98a0();
    }
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      FUN_140dd98a0();
    }
    if (*(longlong *)(param_1 + 0xa0) != 0) {
      FUN_140dd98a0();
    }
  }
  else {
    local_164 = 5;
    local_170 = (undefined1 *)0x0;
    uVar3 = 0;
    local_168 = 0;
    uVar5 = DAT_14640e80c + -1 + iVar1 * *(int *)(**(longlong **)(param_1 + 0x10) + 0x2c) &
            -DAT_14640e80c;
    if ((*(int *)(param_1 + 0x78) < (int)uVar5) ||
       ((int)(DAT_14640e810 * uVar5) < *(int *)(param_1 + 0x78))) {
      if (*(longlong *)(param_1 + 0x60) != 0) {
        FUN_140dd98a0(param_1 + 0x60);
      }
      local_288 = 0;
      local_290 = (short *)0x0;
      local_298 = 0x41;
      RHICreateBuffer_FRWBuffer__Initialize
                (param_1 + 0x60,4,(ulonglong)(longlong)(int)uVar5 >> 2,0xd);
      iVar1 = local_168;
      lVar6 = (longlong)local_168;
      local_268 = *(undefined8 *)(param_1 + 0x68);
      local_278 = 0xffffffffffffffff;
      local_168 = local_168 + 1;
      uStack_270 = 0xffffffff;
      uStack_260 = CONCAT31(uStack_260._1_3_,5);
      uStack_25c = 0;
      local_258 = 0x30;
      if (local_164 < local_168) {
        FUN_140e6b1f0(local_238,iVar1,1);
      }
      puVar4 = local_238;
      if (local_170 != (undefined1 *)0x0) {
        puVar4 = local_170;
      }
      *(undefined8 *)(puVar4 + lVar6 * 0x28) = local_278;
      *(ulonglong *)((longlong)(puVar4 + lVar6 * 0x28) + 8) = CONCAT44(uStack_26c,uStack_270);
      puVar2 = (undefined4 *)(puVar4 + lVar6 * 0x28 + 0x10);
      *puVar2 = (undefined4)local_268;
      puVar2[1] = local_268._4_4_;
      puVar2[2] = uStack_260;
      puVar2[3] = uStack_25c;
      *(undefined8 *)(puVar4 + lVar6 * 0x28 + 0x20) = local_258;
    }
    uVar5 = *(int *)(**(longlong **)(param_1 + 0x10) + 0x34) * *(int *)(param_1 + 0xf0) + -1 +
            DAT_14640e80c & -DAT_14640e80c;
    if ((*(int *)(param_1 + 0xd8) < (int)uVar5) ||
       ((int)(DAT_14640e810 * uVar5) < *(int *)(param_1 + 0xd8))) {
      if (*(longlong *)(param_1 + 0xc0) != 0) {
        FUN_140dd98a0(param_1 + 0xc0);
      }
      local_288 = 0;
      local_290 = (short *)0x0;
      local_298 = 0x41;
      RHICreateBuffer_FRWBuffer__Initialize
                (param_1 + 0xc0,2,(ulonglong)(longlong)(int)uVar5 >> 1,0x15);
      iVar1 = local_168;
      lVar6 = (longlong)local_168;
      local_268 = *(undefined8 *)(param_1 + 200);
      local_278 = 0xffffffffffffffff;
      local_168 = local_168 + 1;
      uStack_270 = 0xffffffff;
      uStack_260 = CONCAT31(uStack_260._1_3_,5);
      uStack_25c = 0;
      local_258 = 0x30;
      if (local_164 < local_168) {
        FUN_140e6b1f0(local_238,iVar1,1);
      }
      puVar4 = local_238;
      if (local_170 != (undefined1 *)0x0) {
        puVar4 = local_170;
      }
      *(undefined8 *)(puVar4 + lVar6 * 0x28) = local_278;
      *(ulonglong *)((longlong)(puVar4 + lVar6 * 0x28) + 8) = CONCAT44(uStack_26c,uStack_270);
      puVar2 = (undefined4 *)(puVar4 + lVar6 * 0x28 + 0x10);
      *puVar2 = (undefined4)local_268;
      puVar2[1] = local_268._4_4_;
      puVar2[2] = uStack_260;
      puVar2[3] = uStack_25c;
      *(undefined8 *)(puVar4 + lVar6 * 0x28 + 0x20) = local_258;
    }
    uVar5 = *(int *)(**(longlong **)(param_1 + 0x10) + 0x30) * *(int *)(param_1 + 0xec) + -1 +
            DAT_14640e80c & -DAT_14640e80c;
    if ((*(int *)(param_1 + 0x98) < (int)uVar5) ||
       ((int)(DAT_14640e810 * uVar5) < *(int *)(param_1 + 0x98))) {
      if (*(longlong *)(param_1 + 0x80) != 0) {
        FUN_140dd98a0(param_1 + 0x80);
      }
      local_288 = 0;
      local_290 = (short *)0x0;
      local_298 = 0x41;
      RHICreateBuffer_FRWBuffer__Initialize
                (param_1 + 0x80,4,(ulonglong)(longlong)(int)uVar5 >> 2,0x1d);
      iVar1 = local_168;
      lVar6 = (longlong)local_168;
      local_268 = *(undefined8 *)(param_1 + 0x88);
      local_278 = 0xffffffffffffffff;
      local_168 = local_168 + 1;
      uStack_270 = 0xffffffff;
      uStack_260 = CONCAT31(uStack_260._1_3_,5);
      uStack_25c = 0;
      local_258 = 0x30;
      if (local_164 < local_168) {
        FUN_140e6b1f0(local_238,iVar1,1);
      }
      puVar4 = local_238;
      if (local_170 != (undefined1 *)0x0) {
        puVar4 = local_170;
      }
      *(undefined8 *)(puVar4 + lVar6 * 0x28) = local_278;
      *(ulonglong *)((longlong)(puVar4 + lVar6 * 0x28) + 8) = CONCAT44(uStack_26c,uStack_270);
      puVar2 = (undefined4 *)(puVar4 + lVar6 * 0x28 + 0x10);
      *puVar2 = (undefined4)local_268;
      puVar2[1] = local_268._4_4_;
      puVar2[2] = uStack_260;
      puVar2[3] = uStack_25c;
      *(undefined8 *)(puVar4 + lVar6 * 0x28 + 0x20) = local_258;
    }
    if ((*(byte *)(**(longlong **)(param_1 + 0x10) + 0x38) & 1) != 0) {
      lVar6 = *(longlong *)(param_1 + 0xa0);
      if (lVar6 != 0) {
        uVar3 = *(uint *)(lVar6 + 0x18) >> 2;
      }
      uVar5 = *(uint *)(*(longlong **)(param_1 + 0x10) + 0xb);
      if (uVar3 < uVar5) {
        if (lVar6 != 0) {
          FUN_140dd98a0(param_1 + 0xa0);
        }
        local_158 = local_138;
        local_140 = 0;
        local_150 = local_138;
        local_148 = local_38;
        puVar7 = &DAT_144d28840;
        if (param_5 != (undefined2 *)0x0) {
          puVar7 = param_5;
        }
        FUN_141d144b0(&local_158,L"NiagaraIDToIndexTable_%s_%p",puVar7,param_1);
        if (*local_150 != 0) {
          *local_150 = 0;
        }
        local_288 = 0;
        local_290 = local_158;
        local_298 = 1;
        RHICreateBuffer_FRWBuffer__Initialize(param_1 + 0xa0,4,uVar5);
        iVar1 = local_168;
        local_268 = *(undefined8 *)(param_1 + 0xa8);
        lVar6 = (longlong)local_168;
        local_278 = 0xffffffffffffffff;
        uStack_270 = 0xffffffff;
        local_168 = local_168 + 1;
        uStack_260 = CONCAT31(uStack_260._1_3_,5);
        uStack_25c = 0;
        local_258 = 0x10;
        if (local_164 < local_168) {
          FUN_140e6b1f0(local_238,iVar1,1);
        }
        puVar4 = local_238;
        if (local_170 != (undefined1 *)0x0) {
          puVar4 = local_170;
        }
        *(undefined8 *)(puVar4 + lVar6 * 0x28) = local_278;
        *(ulonglong *)((longlong)(puVar4 + lVar6 * 0x28) + 8) = CONCAT44(uStack_26c,uStack_270);
        puVar2 = (undefined4 *)(puVar4 + lVar6 * 0x28 + 0x10);
        *puVar2 = (undefined4)local_268;
        puVar2[1] = local_268._4_4_;
        puVar2[2] = uStack_260;
        puVar2[3] = uStack_25c;
        *(undefined8 *)(puVar4 + lVar6 * 0x28 + 0x20) = local_258;
        FUN_141d11470(&local_158);
      }
    }
    local_248 = local_238;
    if (local_170 != (undefined1 *)0x0) {
      local_248 = local_170;
    }
    iStack_240 = local_168;
    FUN_140de2110(param_2,&local_248);
    if (local_170 != (undefined1 *)0x0) {
      FUN_141c537c0();
    }
  }
  FUN_144ba54c0(local_38[0] ^ (ulonglong)auStack_2b8);
  return;
}


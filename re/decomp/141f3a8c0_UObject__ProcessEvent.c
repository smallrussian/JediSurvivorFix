// 141f3a8c0  UObject::ProcessEvent  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void UObject__ProcessEvent(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  code *pcVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  int iVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined1 local_128 [32];
  undefined8 local_108;
  undefined4 local_f8 [3];
  undefined1 uStack_e9;
  undefined **local_e8;
  undefined2 local_e0;
  longlong local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  longlong lStack_70;
  longlong local_68;
  undefined8 local_60;
  undefined1 local_58;
  ulonglong local_48;
  
  puVar10 = local_128;
  local_48 = DAT_14675c458 ^ (ulonglong)local_f8;
  iVar14 = *(int *)((longlong)param_1 + 0xc);
  uVar7 = 0;
  uVar5 = uVar7;
  if (iVar14 < DAT_146915e84) {
    uVar8 = iVar14 >> 0x1f & 0xffff;
    uVar4 = iVar14 + uVar8;
    uVar5 = *(longlong *)(DAT_146915e70 + (longlong)((int)uVar4 >> 0x10) * 8) +
            (longlong)(int)((uVar4 & 0xffff) - uVar8) * 0x18;
  }
  puVar12 = local_128;
  if ((*(uint *)(uVar5 + 8) >> 0x1d & 1) == 0) {
    if ((*(uint *)(param_2 + 0xb0) & 0x400) == 0) {
      uVar4 = *(uint *)(param_2 + 0x68);
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x228))(param_1,param_2,0);
      if ((uVar4 & 1) != 0) {
        local_108 = 0;
        (**(code **)(*param_1 + 0x230))(param_1,param_2,param_3,0);
      }
      uVar4 = uVar4 & 2;
    }
    puVar12 = local_128;
    if (uVar4 != 0) {
      if (*(longlong *)(param_2 + 200) != 0) {
        local_f8[0] = *(undefined4 *)(param_2 + 0xd0);
        param_2 = *(longlong *)(param_2 + 200);
        param_3 = local_f8;
      }
      uVar5 = uVar7;
      if ((*(uint *)(param_2 + 0xb0) & 0x8000) != 0) {
        uVar5 = (**(code **)(**(longlong **)(param_2 + 0x20) + 0x338))
                          (*(longlong **)(param_2 + 0x20),param_1,param_2);
      }
      puVar12 = local_128;
      uVar13 = uVar5;
      if (uVar5 == 0) {
        iVar14 = *(int *)(param_2 + 0x58);
        uVar13 = uVar7;
        if (iVar14 != 0) {
          lVar16 = FUN_144ba5530();
          puVar10 = local_128 + -lVar16;
          uVar13 = (ulonglong)(&uStack_e9 + -lVar16) & 0xfffffffffffffff0;
        }
        uVar1 = *(ushort *)(param_2 + 0xb6);
        *(undefined8 *)(puVar10 + -8) = 0x141f3aa38;
        memset(uVar1 + uVar13,0,(longlong)(int)(iVar14 - (uint)uVar1));
        puVar12 = puVar10;
      }
      uVar2 = *(undefined2 *)(param_2 + 0xb6);
      *(undefined8 *)(puVar12 + -8) = 0x141f3aa4b;
      memcpy(uVar13,param_3,uVar2);
      lVar16 = *(longlong *)(param_2 + 0x50);
      local_e8 = &PTR_FUN_145377080;
      local_c8 = *(undefined8 *)(param_2 + 0x60);
      local_e0 = 0x100;
      local_b8 = 0;
      uStack_b0 = 0;
      local_88 = 0;
      local_80 = 0;
      local_7c = 8;
      local_78 = 0;
      lStack_70 = 0;
      local_68 = lVar16;
      local_60 = 0;
      local_58 = 0;
      if (((*(uint *)(param_2 + 0xb0) & 0x400000) != 0) &&
         (plVar15 = &lStack_70, puVar11 = puVar12, lVar16 != 0)) {
        do {
          puVar12 = puVar11;
          if (-1 < (char)*(ulonglong *)(lVar16 + 0x40)) break;
          if ((*(ulonglong *)(lVar16 + 0x40) >> 8 & 1) != 0) {
            puVar12 = puVar11 + -0x30;
            plVar9 = (longlong *)((ulonglong)(puVar11 + 0xf) & 0xfffffffffffffff0);
            plVar9[1] = (longlong)*(int *)(lVar16 + 0x4c) + (longlong)param_3;
            *plVar9 = lVar16;
            if (*plVar15 == 0) {
              *plVar15 = (longlong)plVar9;
            }
            else {
              *(longlong **)(*plVar15 + 0x10) = plVar9;
              plVar15 = (longlong *)(*plVar15 + 0x10);
              puVar12 = puVar11 + -0x30;
            }
          }
          lVar16 = *(longlong *)(lVar16 + 0x20);
          puVar11 = puVar12;
        } while (lVar16 != 0);
        if (*plVar15 != 0) {
          *(undefined8 *)(*plVar15 + 0x10) = 0;
        }
      }
      local_d8 = param_2;
      local_d0 = param_1;
      local_c0 = uVar13;
      if (uVar5 == 0) {
        for (plVar15 = *(longlong **)(param_2 + 0xc0); plVar15 != (longlong *)0x0;
            plVar15 = (longlong *)plVar15[4]) {
          if ((*(uint *)(plVar15 + 8) >> 9 & 1) == 0) {
            lVar16 = (longlong)*(int *)((longlong)plVar15 + 0x4c) + local_c0;
            pcVar3 = *(code **)(*plVar15 + 0xf8);
            *(undefined8 *)(puVar12 + -8) = 0x141f3ab6c;
            (*pcVar3)(plVar15,lVar16);
          }
          else {
            iVar14 = *(int *)((longlong)plVar15 + 0x3c);
            lVar16 = plVar15[7];
            lVar6 = (longlong)*(int *)((longlong)plVar15 + 0x4c) + local_c0;
            *(undefined8 *)(puVar12 + -8) = 0x141f3ab57;
            memset(lVar6,0,(longlong)(iVar14 * (int)lVar16));
          }
        }
      }
      if (*(ushort *)(param_2 + 0xb8) != 0xffff) {
        uVar7 = (longlong)param_3 + (ulonglong)*(ushort *)(param_2 + 0xb8);
      }
      *(undefined8 *)(puVar12 + -8) = 0x141f3aba2;
      FUN_141dd7bf0(param_2,param_1,&local_e8,uVar7);
      if (uVar5 == 0) {
        for (plVar15 = *(longlong **)(param_2 + 0x80); plVar15 != (longlong *)0x0;
            plVar15 = (longlong *)plVar15[0xd]) {
          iVar14 = *(int *)((longlong)plVar15 + 0x3c) * (int)plVar15[7];
          lVar16 = (longlong)*(int *)((longlong)plVar15 + 0x4c);
          if ((int)(uint)*(ushort *)(param_2 + 0xb6) < *(int *)((longlong)plVar15 + 0x4c) + iVar14)
          {
            if ((~(byte)((ulonglong)plVar15[8] >> 0x24) & 1) != 0) {
              lVar16 = lVar16 + local_c0;
              pcVar3 = *(code **)(*plVar15 + 0xf0);
              *(undefined8 *)(puVar12 + -8) = 0x141f3abf1;
              (*pcVar3)(plVar15,lVar16);
            }
          }
          else if ((~(byte)((ulonglong)plVar15[8] >> 8) & 1) != 0) {
            lVar6 = local_c0 + lVar16;
            *(undefined8 *)(puVar12 + -8) = 0x141f3ac11;
            memcpy((longlong)param_3 + lVar16,lVar6,(longlong)iVar14);
          }
        }
      }
      local_e8 = &PTR_FUN_145377080;
      if (local_88 != 0) {
        *(undefined8 *)(puVar12 + -8) = 0x141f3ac33;
        FUN_141c537c0();
      }
    }
  }
  uVar7 = local_48 ^ (ulonglong)local_f8;
  *(undefined8 *)(puVar12 + -8) = 0x141f3ac42;
  FUN_144ba54c0(uVar7);
  return;
}


// 142dfcf20  FRenderTargetPool::FindFreeElement  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FRenderTargetPool__FindFreeElement
               (longlong param_1,undefined8 param_2,wchar_t **param_3,longlong *param_4,
               longlong param_5,char param_6,undefined1 param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  wchar_t **ppwVar10;
  bool bVar11;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  undefined1 local_a0;
  undefined1 local_98;
  longlong *local_88;
  wchar_t *local_80;
  undefined4 local_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  ulonglong local_64;
  int local_5c;
  wchar_t *local_58;
  undefined4 local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  ulonglong local_48;
  
  local_48 = DAT_14675c458 ^ (ulonglong)auStack_c8;
  cVar1 = *(char *)((longlong)param_3 + 0x35);
  if (cVar1 == '\x01') {
    if (*(int *)(param_3 + 5) == 0) goto LAB_142dfd1dc;
  }
  else if ((((7 < (byte)(cVar1 - 1U)) || (*(int *)(param_3 + 5) == 0)) ||
           (*(int *)((longlong)param_3 + 0x2c) == 0)) ||
          ((*(short *)(param_3 + 6) != 0 || ((*(byte *)((longlong)param_3 + 0x36) & 2) != 0))))
  goto LAB_142dfd1dc;
  if (((*(char *)((longlong)param_3 + 0x34) == '\0') ||
      ((0xf < (byte)(cVar1 - 1U) || (*(int *)((longlong)param_3 + 0x24) == 0)))) ||
     ((uVar2 = *(uint *)(param_3 + 4), (uVar2 >> 0x10 & 1) != 0 &&
      ((DAT_1464dc520 - 1U & 0xfffffffd) != 0)))) goto LAB_142dfd1dc;
  uVar9 = 0;
  local_80 = L"UnknownTexture";
  local_58 = _DAT_1468b2468;
  local_78 = 1;
  uStack_74 = 0;
  uStack_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_50 = 0x10000;
  local_4c = 0x100;
  local_4a = 0x10;
  if ((((DAT_146a0504c == '\0') || (iVar7 = *(int *)(DAT_146a23520 + 4), iVar7 < 1)) ||
      ((uVar2 & 0x10005) == 0)) || (uVar3 = *(uint *)((longlong)param_3 + 0x1c), (int)uVar3 < 0)) {
LAB_142dfd04e:
    bVar11 = false;
  }
  else {
    if (iVar7 == 1) {
      if ((uVar3 >> 0x14 & 1) == 0) goto LAB_142dfd04e;
    }
    else {
      if (iVar7 == 2) {
        if ((uVar3 >> 0x14 & 1) != 0) goto LAB_142dfd0ec;
        bVar11 = param_6 == '\x01';
      }
      else {
        bVar11 = iVar7 == 3;
      }
      if (!bVar11) goto LAB_142dfd04e;
    }
LAB_142dfd0ec:
    local_80 = *param_3;
    local_78 = *(undefined4 *)(param_3 + 1);
    uStack_74 = *(undefined8 *)((longlong)param_3 + 0xc);
    uStack_6c = *(undefined8 *)((longlong)param_3 + 0x14);
    local_58 = param_3[5];
    local_50 = *(undefined4 *)(param_3 + 6);
    local_4a = *(undefined1 *)((longlong)param_3 + 0x36);
    bVar11 = true;
    local_4c = CONCAT11(cVar1,*(char *)((longlong)param_3 + 0x34));
    local_64 = CONCAT44(uVar2,uVar3) | 0x80000000;
    local_5c = *(int *)((longlong)param_3 + 0x24);
  }
  plVar4 = (longlong *)*param_4;
  ppwVar10 = &local_80;
  if (!bVar11) {
    ppwVar10 = param_3;
  }
  if (plVar4 != (longlong *)0x0) {
    lVar8 = (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar7 = *(int *)(lVar8 + 8);
    if (iVar7 == *(int *)(ppwVar10 + 1)) {
      if (iVar7 == 1) {
        if (((*(float *)((longlong)ppwVar10 + 0xc) == *(float *)(lVar8 + 0xc)) &&
            (*(float *)(ppwVar10 + 2) == *(float *)(lVar8 + 0x10))) &&
           (*(float *)((longlong)ppwVar10 + 0x14) == *(float *)(lVar8 + 0x14))) {
          bVar11 = *(float *)(ppwVar10 + 3) == *(float *)(lVar8 + 0x18);
LAB_142dfd165:
          if (bVar11) goto LAB_142dfd16b;
        }
      }
      else if (iVar7 == 2) {
        if (*(float *)((longlong)ppwVar10 + 0xc) == *(float *)(lVar8 + 0xc)) {
          bVar11 = *(int *)(lVar8 + 0x10) == *(int *)(ppwVar10 + 2);
          goto LAB_142dfd165;
        }
      }
      else {
LAB_142dfd16b:
        if (((((*(uint *)(lVar8 + 0x1c) & 0xffefffff) ==
               (*(uint *)((longlong)ppwVar10 + 0x1c) & 0xffefffff)) &&
             (*(int *)(lVar8 + 0x20) == *(int *)(ppwVar10 + 4))) &&
            ((((*(int *)(lVar8 + 0x24) == *(int *)((longlong)ppwVar10 + 0x24) &&
               (((*(int *)(lVar8 + 0x28) == *(int *)(ppwVar10 + 5) &&
                 (*(int *)(lVar8 + 0x2c) == *(int *)((longlong)ppwVar10 + 0x2c))) &&
                (*(short *)(lVar8 + 0x30) == *(short *)(ppwVar10 + 6))))) &&
              ((*(short *)(lVar8 + 0x32) == *(short *)((longlong)ppwVar10 + 0x32) &&
               (*(char *)(lVar8 + 0x34) == *(char *)((longlong)ppwVar10 + 0x34))))) &&
             (*(char *)(lVar8 + 0x35) == *(char *)((longlong)ppwVar10 + 0x35))))) &&
           (*(char *)(lVar8 + 0x36) == *(char *)((longlong)ppwVar10 + 0x36))) {
          plVar4[0x12] = param_5;
          goto LAB_142dfd1dc;
        }
      }
    }
    plVar5 = (longlong *)*param_4;
    *param_4 = 0;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x40))();
    }
    if ((*(char *)((longlong)plVar4 + 0xd4) == '\0') && ((int)plVar4[0x19] == 1)) {
      iVar7 = (**(code **)(*plVar4 + 0x20))(plVar4);
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - (iVar7 + 0x3ffU >> 10);
      if (*(uint *)(param_1 + 0x28) != 0) {
        do {
          if (*(longlong **)(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar9 * 8) == plVar4)
          goto LAB_142dfd254;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x28));
      }
      uVar9 = 0xffffffff;
LAB_142dfd254:
      FUN_142dfe590(param_1,uVar9);
    }
  }
  local_98 = 1;
  local_a0 = param_7;
  local_a8 = param_5;
  FRenderTargetPool__FindFreeElementInternal(param_1,&local_88,param_2,ppwVar10);
  lVar8 = local_88[0x1b];
  lVar6 = local_88[0x1c];
  if (lVar8 != 0) {
    FUN_142e06450(lVar8);
  }
  if ((lVar6 != 0) && (lVar6 != lVar8)) {
    FUN_142e06450(lVar6);
  }
  plVar4 = (longlong *)*param_4;
  *param_4 = (longlong)local_88;
  (**(code **)(*local_88 + 0x38))(local_88);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x40))(plVar4);
  }
  FUN_142e05290(local_88);
LAB_142dfd1dc:
  FUN_144ba54c0(local_48 ^ (ulonglong)auStack_c8);
  return;
}


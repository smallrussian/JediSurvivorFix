// 143892a70  FUN_143892a70  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_143892a70(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 local_res10;
  ulonglong local_res18;
  undefined2 *local_88;
  undefined8 local_80;
  longlong local_78;
  int local_70;
  longlong local_68 [2];
  longlong local_58 [2];
  longlong local_48 [2];
  
  uVar14 = 0;
  local_88 = (undefined2 *)0x0;
  local_80 = 0;
  uVar8 = FUN_141d23170();
  FUN_141d01fc0(uVar8,L"Streaming Levels:");
  plVar15 = *(longlong **)(param_1 + 0x28);
  plVar1 = plVar15 + *(int *)(param_1 + 0x30);
  for (; plVar15 != plVar1; plVar15 = plVar15 + 1) {
    plVar2 = (longlong *)*plVar15;
    if (plVar2 != (longlong *)0x0) {
      lVar3 = plVar2[5];
      iVar7 = (**(code **)(*plVar2 + 0x270))(plVar2);
      puVar4 = (&PTR_u_RsStreamingState_None_14650d450)[iVar7];
      puVar5 = (&PTR_u_RsStreamingState_None_14650d450)[(int)plVar2[0x52]];
      local_res10 = *(undefined8 *)(lVar3 + 0x90);
      puVar9 = (undefined8 *)FUN_141d55b60(&local_res10,local_68);
      if (*(int *)(puVar9 + 1) == 0) {
        puVar11 = &DAT_144d28840;
      }
      else {
        puVar11 = (undefined2 *)*puVar9;
      }
      uVar8 = FUN_141d23170();
      FUN_141d02080(uVar8,L"- %s - Desired State: %s, Current State: %s",puVar11,puVar5,puVar4);
      if (local_68[0] != 0) {
        FUN_141c537c0();
      }
      lVar3 = local_80;
      if (0 < (int)plVar2[0x2e]) {
        uVar6 = local_80._4_4_;
        local_80 = (ulonglong)local_80._4_4_ << 0x20;
        if ((lVar3 < 0) && (uVar6 != 0)) {
          FUN_140a4add0(&local_88,0,0);
        }
        if (local_88 != (undefined2 *)0x0) {
          *local_88 = 0;
        }
        plVar10 = (longlong *)plVar2[0x2d];
        plVar2 = plVar10 + (longlong)(int)plVar2[0x2e] * 3;
        for (; plVar10 != plVar2; plVar10 = plVar10 + 3) {
          local_res18 = uVar14;
          if ((*plVar10 != 0) && (lVar3 = *(longlong *)(*plVar10 + 0x28), lVar3 != 0)) {
            local_res18 = *(ulonglong *)(lVar3 + 0x90);
          }
          puVar9 = (undefined8 *)FUN_141d55b60(plVar10 + 1,local_48);
          if (*(int *)(puVar9 + 1) == 0) {
            puVar11 = &DAT_144d28840;
          }
          else {
            puVar11 = (undefined2 *)*puVar9;
          }
          puVar9 = (undefined8 *)FUN_141d55b60(&local_res18,local_58);
          if (*(int *)(puVar9 + 1) == 0) {
            puVar12 = &DAT_144d28840;
          }
          else {
            puVar12 = (undefined2 *)*puVar9;
          }
          FUN_141c13a40(&local_78,L" [%s : %s]",puVar12,puVar11);
          uVar13 = uVar14;
          if (local_70 != 0) {
            uVar13 = (ulonglong)(local_70 - 1);
          }
          FUN_141c060e0(&local_88,local_78,uVar13);
          if (local_78 != 0) {
            FUN_141c537c0();
          }
          if (local_58[0] != 0) {
            FUN_141c537c0();
          }
          if (local_48[0] != 0) {
            FUN_141c537c0();
          }
        }
        puVar11 = &DAT_144d28840;
        if ((int)local_80 != 0) {
          puVar11 = local_88;
        }
        uVar8 = FUN_141d23170();
        FUN_141d02080(uVar8,L"\tReferences: %s",puVar11);
      }
    }
  }
  uVar8 = FUN_141d23170();
  FUN_141d01fc0(uVar8,L"End Streaming Levels");
  if (local_88 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  return;
}


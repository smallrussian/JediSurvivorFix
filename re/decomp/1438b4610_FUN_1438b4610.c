// 1438b4610  FUN_1438b4610  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_1438b4610(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  longlong lVar11;
  float fVar12;
  longlong local_res8;
  undefined8 *local_res10;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar15;
  undefined2 *local_68;
  int local_60;
  longlong local_58 [4];
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  puVar8 = &DAT_144d28840;
  if ((param_3 == (undefined8 *)0x0) || (*(int *)(param_3 + 1) == 0)) {
    puVar9 = &DAT_144d28840;
  }
  else {
    puVar9 = (undefined2 *)*param_3;
  }
  local_res10 = param_2;
  lVar5 = (**(code **)(*param_1 + 0x160))();
  if (lVar5 == 0) {
    if (DAT_14650e0f0 != 0) {
      cVar1 = FUN_143a37dc0();
      if ((cVar1 != '\0') && (lVar5 = DAT_14650e0f0, DAT_14650e0f0 != 0)) goto LAB_1438b4686;
    }
    fVar12 = *(float *)(param_1 + 0x11);
  }
  else {
LAB_1438b4686:
    fVar12 = *(float *)(lVar5 + 0x638);
    *(float *)(param_1 + 0x11) = fVar12;
  }
  FUN_141d043b0(&local_res8);
  lVar5 = local_res8 + SUB168(SEXT816(-0x29406b2a1a85bd43) * SEXT816(local_res8),8);
  lVar11 = (lVar5 >> 0x17) - (lVar5 >> 0x3f);
  lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar11),8) + lVar11;
  iVar10 = (int)lVar11 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c;
  lVar5 = local_res8 / 600000000;
  lVar11 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar5),8) + lVar5;
  uVar2 = FUN_141cffd00(&local_res8);
  uVar3 = FUN_141cfe750(&local_res8);
  uVar4 = FUN_141cff0e0(&local_res8);
  FUN_141c13a40(&local_68,L"%i/%i/%i %02i:%02i:%02i",uVar4,uVar3,CONCAT44(uVar13,uVar2),
                CONCAT44(uVar14,(int)(local_res8 / 36000000000) +
                                (int)((local_res8 / 36000000000) / 0x18) * -0x18),
                CONCAT44(uVar15,(int)lVar5 + ((int)(lVar11 >> 5) - (int)(lVar11 >> 0x3f)) * -0x3c),
                iVar10);
  puVar6 = &DAT_144d28840;
  if (local_60 != 0) {
    puVar6 = local_68;
  }
  if ((int)param_1[10] == 0) {
    puVar7 = &DAT_144d28840;
  }
  else {
    puVar7 = (undefined2 *)param_1[9];
  }
  if (*(int *)(local_res10 + 1) != 0) {
    puVar8 = (undefined2 *)*local_res10;
  }
  FUN_141c13a40(local_58,L"@Event_%s;_Instance=%s;:Time=%s;.PlayedTime=%f;%s",puVar8,puVar7,puVar6,
                (double)fVar12,puVar9,iVar10);
  if (local_68 != (undefined2 *)0x0) {
    FUN_141c537c0();
  }
  FUN_1438b4560(param_1,local_58);
  if (local_58[0] != 0) {
    FUN_141c537c0();
  }
  return;
}


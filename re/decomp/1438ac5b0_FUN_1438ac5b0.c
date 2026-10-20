// 1438ac5b0  FUN_1438ac5b0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

uint FUN_1438ac5b0(longlong param_1,undefined4 *param_2,undefined4 param_3,longlong param_4,
                  uint param_5,float param_6,undefined4 param_7)

{
  longlong lVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  fVar4 = (float)FUN_1438ac4c0(&local_18,param_3,param_4,param_7);
  uVar3 = 7;
  lVar1 = 7;
  pfVar2 = (float *)(param_1 + 0x3c);
  do {
    fVar5 = param_6 * *(float *)(param_4 + 0x14cc) * *pfVar2;
    if (fVar4 < fVar5 * fVar5 * 0.25) {
      if ((int)param_5 <= (int)uVar3) {
        param_5 = uVar3;
      }
      return param_5 & 0xff;
    }
    uVar3 = uVar3 - 1;
    pfVar2 = pfVar2 + -1;
    lVar1 = lVar1 + -1;
  } while (-1 < lVar1);
  return param_5 & 0xff;
}


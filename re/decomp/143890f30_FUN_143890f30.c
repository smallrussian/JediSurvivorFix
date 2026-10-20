// 143890f30  FUN_143890f30  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

float FUN_143890f30(longlong param_1)

{
  float fVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar1 = *(float *)(param_1 + 0x30);
    uVar2 = rand();
    return (float)(uVar2 & 0x7fff) * 3.051851e-05 * fVar1 * *(float *)(param_1 + 0x24);
  }
  return *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x24);
}


// 14389a8e0  FUN_14389a8e0  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FUN_14389a8e0(undefined8 param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                  undefined8 param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_248 [32];
  float *local_228;
  float local_218;
  float local_214;
  float local_210;
  undefined1 local_208 [16];
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined1 local_178 [96];
  undefined1 local_118 [96];
  ulonglong local_b8;
  
  local_b8 = DAT_14675c458 ^ (ulonglong)auStack_248;
  local_228 = (float *)local_118;
  FUN_14388b580(local_208,param_1,param_2,param_3);
  local_228 = (float *)local_178;
  FUN_14388b580(local_208,param_4,param_5,param_6);
  fVar11 = *param_3;
  fVar1 = param_3[1];
  fVar10 = param_3[2];
  fVar2 = param_3[3];
  local_228 = &local_218;
  fVar4 = fVar1 * 0.0 - fVar10 * 0.0;
  fVar5 = fVar10 * 1.0 - fVar11 * 0.0;
  fVar6 = fVar11 * 0.0 - fVar1 * 1.0;
  fVar8 = fVar2 * 0.0 - fVar2 * 0.0;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar6 = fVar6 + fVar6;
  fVar8 = fVar8 + fVar8;
  local_218 = (fVar6 * fVar1 - fVar5 * fVar10) + fVar2 * fVar4 + 1.0;
  local_214 = (fVar4 * fVar10 - fVar6 * fVar11) + fVar2 * fVar5 + 0.0;
  local_210 = (fVar5 * fVar11 - fVar4 * fVar1) + fVar2 * fVar6 + 0.0;
  fStack_1cc = (fVar8 * fVar2 - fVar8 * fVar2) + fVar2 * fVar8 + 0.0;
  local_1f8 = local_214;
  fStack_1f4 = local_214;
  fStack_1f0 = local_214;
  fStack_1ec = local_214;
  local_1e8 = local_210;
  fStack_1e4 = local_210;
  fStack_1e0 = local_210;
  fStack_1dc = local_210;
  local_1d8 = local_218;
  fStack_1d4 = local_214;
  fStack_1d0 = local_210;
  cVar3 = FUN_1438991c0(8,local_118,8,local_178);
  if (cVar3 != '\0') {
    local_228 = &local_218;
    fVar4 = fVar1 * 0.0 - fVar10 * 1.0;
    fVar5 = fVar10 * 0.0 - fVar11 * 0.0;
    fVar6 = fVar11 * 1.0 - fVar1 * 0.0;
    fVar4 = fVar4 + fVar4;
    fVar5 = fVar5 + fVar5;
    fVar6 = fVar6 + fVar6;
    fVar8 = (fVar6 * fVar1 - fVar5 * fVar10) + fVar2 * fVar4 + 0.0;
    local_214 = (fVar4 * fVar10 - fVar6 * fVar11) + fVar2 * fVar5 + 1.0;
    local_210 = (fVar5 * fVar11 - fVar4 * fVar1) + fVar2 * fVar6 + 0.0;
    local_218 = fVar8;
    local_1c8 = local_214;
    fStack_1c4 = local_214;
    fStack_1c0 = local_214;
    fStack_1bc = local_214;
    local_1b8 = local_210;
    fStack_1b4 = local_210;
    fStack_1b0 = local_210;
    fStack_1ac = local_210;
    cVar3 = FUN_1438991c0(8,local_118,8,local_178);
    if (cVar3 != '\0') {
      local_228 = &local_218;
      fVar4 = fVar1 * 1.0 - fVar10 * 0.0;
      fVar5 = fVar10 * 0.0 - fVar11 * 1.0;
      fVar6 = fVar11 * 0.0 - fVar1 * 0.0;
      fVar4 = fVar4 + fVar4;
      fVar5 = fVar5 + fVar5;
      fVar6 = fVar6 + fVar6;
      fVar16 = (fVar6 * fVar1 - fVar5 * fVar10) + fVar2 * fVar4 + 0.0;
      local_214 = (fVar4 * fVar10 - fVar6 * fVar11) + fVar2 * fVar5 + 0.0;
      local_210 = (fVar5 * fVar11 - fVar4 * fVar1) + fVar2 * fVar6 + 1.0;
      local_218 = fVar16;
      local_198 = local_210;
      fStack_194 = local_210;
      fStack_190 = local_210;
      fStack_18c = local_210;
      local_188 = local_214;
      fStack_184 = local_214;
      fStack_180 = local_214;
      fStack_17c = local_214;
      cVar3 = FUN_1438991c0(8,local_118,8,local_178);
      if (cVar3 != '\0') {
        fVar11 = *param_6;
        fVar1 = param_6[1];
        fVar10 = param_6[2];
        fVar2 = param_6[3];
        local_228 = &local_218;
        fVar4 = fVar1 * 0.0 - fVar10 * 0.0;
        fVar5 = fVar10 * 1.0 - fVar11 * 0.0;
        fVar6 = fVar11 * 0.0 - fVar1 * 1.0;
        fVar4 = fVar4 + fVar4;
        fVar5 = fVar5 + fVar5;
        fVar6 = fVar6 + fVar6;
        fVar14 = (fVar6 * fVar1 - fVar5 * fVar10) + fVar4 * fVar2 + 1.0;
        fVar15 = (fVar4 * fVar10 - fVar6 * fVar11) + fVar5 * fVar2 + 0.0;
        local_210 = (fVar5 * fVar11 - fVar4 * fVar1) + fVar6 * fVar2 + 0.0;
        local_218 = fVar14;
        local_214 = fVar15;
        local_1a8 = local_210;
        fStack_1a4 = local_210;
        fStack_1a0 = local_210;
        fStack_19c = local_210;
        cVar3 = FUN_1438991c0(8,local_118,8,local_178);
        if (cVar3 != '\0') {
          local_228 = &local_218;
          fVar4 = fVar1 * 0.0 - fVar10 * 1.0;
          fVar5 = fVar10 * 0.0 - fVar11 * 0.0;
          fVar6 = fVar11 * 1.0 - fVar1 * 0.0;
          fVar4 = fVar4 + fVar4;
          fVar5 = fVar5 + fVar5;
          fVar6 = fVar6 + fVar6;
          fVar12 = (fVar6 * fVar1 - fVar5 * fVar10) + fVar4 * fVar2 + 0.0;
          fVar13 = (fVar4 * fVar10 - fVar6 * fVar11) + fVar5 * fVar2 + 1.0;
          fVar4 = (fVar5 * fVar11 - fVar4 * fVar1) + fVar6 * fVar2 + 0.0;
          local_218 = fVar12;
          local_214 = fVar13;
          local_210 = fVar4;
          cVar3 = FUN_1438991c0(8,local_118,8,local_178);
          if (cVar3 != '\0') {
            local_228 = &local_218;
            fVar5 = fVar1 * 1.0 - fVar10 * 0.0;
            fVar6 = fVar10 * 0.0 - fVar11 * 1.0;
            fVar7 = fVar11 * 0.0 - fVar1 * 0.0;
            fVar5 = fVar5 + fVar5;
            fVar6 = fVar6 + fVar6;
            fVar7 = fVar7 + fVar7;
            fVar9 = (fVar7 * fVar1 - fVar6 * fVar10) + fVar5 * fVar2 + 0.0;
            fVar10 = (fVar5 * fVar10 - fVar7 * fVar11) + fVar6 * fVar2 + 0.0;
            fVar11 = (fVar6 * fVar11 - fVar5 * fVar1) + fVar7 * fVar2 + 1.0;
            local_218 = fVar9;
            local_214 = fVar10;
            local_210 = fVar11;
            cVar3 = FUN_1438991c0(8,local_118,8,local_178);
            if (cVar3 != '\0') {
              local_228 = &local_218;
              local_218 = local_1a8 * local_1f8 - fVar15 * local_1e8;
              local_214 = fVar14 * local_1e8 - local_1a8 * local_1d8;
              local_210 = fVar15 * local_1d8 - fVar14 * local_1f8;
              cVar3 = FUN_1438991c0(8,local_118,8,local_178);
              if (cVar3 != '\0') {
                local_228 = &local_218;
                local_218 = fVar4 * local_1f8 - fVar13 * local_1e8;
                local_214 = fVar12 * local_1e8 - fVar4 * local_1d8;
                local_210 = fVar13 * local_1d8 - fVar12 * local_1f8;
                cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                if (cVar3 != '\0') {
                  local_228 = &local_218;
                  local_218 = fVar11 * local_1f8 - fVar10 * local_1e8;
                  local_214 = fVar9 * local_1e8 - fVar11 * local_1d8;
                  local_210 = fVar10 * local_1d8 - fVar9 * local_1f8;
                  cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                  if (cVar3 != '\0') {
                    local_228 = &local_218;
                    local_218 = local_1a8 * local_1c8 - fVar15 * local_1b8;
                    local_214 = fVar14 * local_1b8 - local_1a8 * fVar8;
                    local_210 = fVar15 * fVar8 - fVar14 * local_1c8;
                    cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                    if (cVar3 != '\0') {
                      local_228 = &local_218;
                      local_218 = fVar4 * local_1c8 - fVar13 * local_1b8;
                      local_214 = fVar12 * local_1b8 - fVar4 * fVar8;
                      local_210 = fVar13 * fVar8 - fVar12 * local_1c8;
                      cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                      if (cVar3 != '\0') {
                        local_228 = &local_218;
                        local_218 = fVar11 * local_1c8 - fVar10 * local_1b8;
                        local_214 = fVar9 * local_1b8 - fVar11 * fVar8;
                        local_210 = fVar10 * fVar8 - fVar9 * local_1c8;
                        cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                        fVar1 = local_188;
                        if (cVar3 != '\0') {
                          local_228 = &local_218;
                          local_218 = local_1a8 * local_188 - fVar15 * local_198;
                          local_214 = fVar14 * local_198 - local_1a8 * fVar16;
                          local_210 = fVar15 * fVar16 - fVar14 * local_188;
                          cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                          fVar2 = local_198;
                          if (cVar3 != '\0') {
                            local_228 = &local_218;
                            local_218 = fVar4 * fVar1 - fVar13 * local_198;
                            local_214 = fVar12 * local_198 - fVar4 * fVar16;
                            local_210 = fVar13 * fVar16 - fVar12 * fVar1;
                            cVar3 = FUN_1438991c0(8,local_118,8,local_178);
                            if (cVar3 != '\0') {
                              local_228 = &local_218;
                              local_218 = fVar11 * fVar1 - fVar10 * fVar2;
                              local_214 = fVar9 * fVar2 - fVar11 * fVar16;
                              local_210 = fVar10 * fVar16 - fVar9 * fVar1;
                              FUN_1438991c0(8,local_118,8,local_178);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_144ba54c0(local_b8 ^ (ulonglong)auStack_248);
  return;
}


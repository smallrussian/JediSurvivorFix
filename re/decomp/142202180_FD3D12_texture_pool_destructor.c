// 142202180  FD3D12_texture_pool_destructor  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

void FD3D12_texture_pool_destructor(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  
  DeleteCriticalSection(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0x78);
  plVar1 = *(longlong **)(param_1 + 0x70);
  if (iVar2 != 0) {
    do {
      if (*plVar1 != 0) {
        FUN_141c537c0();
      }
      plVar1 = plVar1 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    plVar1 = *(longlong **)(param_1 + 0x70);
  }
  if (plVar1 != (longlong *)0x0) {
    FUN_141c537c0(plVar1);
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_141c537c0();
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_141c537c0();
  }
  FUN_140aa0ef0(param_1 + 0x10);
  return;
}


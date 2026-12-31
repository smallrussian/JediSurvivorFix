// 1438affb0  URsStreamingManager::Get_World_  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)

longlong URsStreamingManager__Get_World_(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x98);
  if ((lVar2 == 0) &&
     (((*(longlong *)(param_1 + 0x30) != 0 &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x30) + 0xb8), lVar1 != param_1)) ||
      (lVar2 = 0, lVar1 = DAT_14650e0f0, DAT_14650e0f0 != 0)))) {
    return *(longlong *)(lVar1 + 0x98);
  }
  return lVar2;
}


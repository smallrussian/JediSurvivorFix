# 03 — Hook targets and GC call chain

All addresses for JediSurvivor.exe build timestamp 1725904024 / SizeOfImage 0x722b000.
Names and evidence are kept in `re/names.tsv` (used by the analyzer).

## How each target was identified
| VA | name | evidence |
|---|---|---|
| `14355b210` | `UGameEngine::Tick` | Contains UE's "Negative delta time!" ensure; root of the fragments that read `respawn.StreamingManagerTickLocation` (`14355b3fb`: `==0` → tick streaming manager before the frame via `vtbl+0x280`; `14355b6bc`: `==1` → after RedrawViewports). Virtual, no direct callers. |
| `141edfa10` | `CollectGarbageInternal` | Reads `gc.AllowParallelGC`, `gc.IncrementalBeginDestroyEnabled`, `gc.FlushStreamingOnGC` storage. |
| `141edf450` | `IncrementalPurgeGarbage` | Reads `gc.MultithreadedDestructionEnabled`. |
| `141ece5b0` | engine "conditional GC" (Respawn-modified) | Reads `respawn.AdjustDeltaTimeAfterGC` + parallel/flush flags. |
| `141eed3e0` | try-GC wrapper | Reads `gc.NumRetriesBeforeForcingGC` + flush flag; returns bool. |

## Streaming manager drives GC directly (reconstructed)
```cpp
// 0x14389e410  URsStreamingManager::TryRunGC()
void URsStreamingManager::TryRunGC() {
    if (TryCollectGarbageWrapper(/*...*/)) {      // 0x141eed3e0
        GCState.SetPhase(2);                      // this+0x1f8, 0x14388a540
        bGCRequested = false;                     // this+0x207
    } else {
        bGCRetryPending = true;                   // this+0x209 (GC lock busy)
    }
}

// 0x14389e450  URsStreamingManager::ForceRunGC()
void URsStreamingManager::ForceRunGC() {
    CollectGarbageInternal(/*KeepFlags*/ RF_NoFlags, /*bPerformFullPurge*/ false);
    GCState.SetPhase(3);
}
```
These are the only direct `call` sites of the two GC entry points (tail-jumps not indexed),
both reached through a vtable/function pointer, consistent with the `rs.streaming.gcmode` state machine.

## Hook safety
- Prologues decoded offline (`tools/gen_hooks.py`), no branches in stolen bytes; one RIP-relative
  operand (TryCollectGarbage) re-based in the trampoline.
- `tools/verify_hooks.py` + `test/hooktest.cpp`: hooks installed on the real exe mapped as an image;
  all 5 patches/trampolines verified instruction-by-instruction.
- `test/test_wrapper.cpp`: generic wrapper is ABI-transparent (int/float/stack args, rax/xmm0, struct return).
- Runtime guard: hooks are skipped entirely unless PE timestamp + image size match, and per-hook
  unless the live prologue bytes match.

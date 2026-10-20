# 09 — Decompiled streaming core

Decompilation: `tools/decompile.sh` (headless Ghidra, no auto-analysis, function bodies from .pdata via
`tools/make_targets.py`). 571 functions in `re/decomp/` (streaming cluster 0x143880000–0x1438C4000 + hot paths).
Readable reconstruction: `re/reconstruct/RsStreamingManager.cpp`. State tables: `build/state_tables.json`.

## Architecture (all game thread)
Three nested state machines, each dispatched through a function-pointer table in .data:
1. Manager state (`0x146A631A0`): root level / initial sublevels / unloading old root / active / paused …
2. Per-level state (`0x146A62F10`): each streaming level advances toward a target state (load, add to world, …).
3. Level activation sub-state (`0x146A63020`, enter/exit `0x146A62E30`/`0x146A62EA0`): register components (4),
   register actors (6), activate actors (7).
Work is time-sliced by `GRsGameThreadTimeslicing` (`0x146A63420`): `BeginCategory` returns the budget (ms),
`UpdateStreamingInternal` turns it into an absolute deadline.

## Where the budget leaks (static evidence)
1. **Every level gets at least one step per frame regardless of the deadline** (`FRsStreamingLevel::Advance`,
   only level states 9/10 check first). The manager loops over all levels without checking the deadline.
2. **A unit of work cannot be interrupted**: one component batch (`ULevel::IncrementalUpdateComponents`), one actor
   registration, one activation. The captured ≥50 ms frames were inside a component batch.
3. The per-frame caps that could bound units are effectively off (`maxactorregistrations/activations = 10000`).
4. **GC in the frame-end wait**: with gcmode 2 the full GC runs in `UpdateWhileWaitingForVSync`
   (`FFrameEndSync::Sync`); measured 76–85 ms `EngineConditionalGC` calls.
5. While a "streaming pause" is active the world-streaming budget is set to
   `rs.streaming.WorldStreamingBudgetInLevelLoad` = 500 ms.

## Leverage for changes
The dispatch tables are writable function pointers: a mod can wrap any state/sub-state handler without
patching code (time it, or defer it to a later frame). This is the planned mechanism for v0.5:
- instrument: per-state/sub-state timing on the game thread (which states produce the long frames);
- enforce: skip a level's step when the frame's streaming deadline has passed (except blocking/priority levels),
  and bound component-batch sizes so one unit cannot exceed the budget.

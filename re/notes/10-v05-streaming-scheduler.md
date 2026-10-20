# 10 — v0.5: streaming state timing and scheduling

## Mechanism
On the first engine tick (game thread) `InstallStreamTableHooks` swaps every non-null entry of the three
streaming dispatch tables (manager `0x146A631A0`, level step `0x146A62F10`, activation sub-state `0x146A63020`)
for a generic asm wrapper (ids 16..63). The wrapper's "trampoline" is the original handler pointer — no code is
patched. Entries that do not point into .text are left alone.

The asm wrapper gained two abilities: `on_enter` returning nonzero skips the original (returns 0, no `on_exit`),
and `on_exit` returns the value handed back to the caller.

## What it does
- **Timing** (`TimeStates`): every handler call >= `StateMinUs` is logged as `Q frame thread start dur name kind index level blocking`.
- **Deadline before the first step** (`EnforceDeadline`): a level step (except states 9/10, which already check)
  is deferred when `FPlatformTime::Seconds()` (same formula as 0x1438798D0) >= the deadline passed in xmm1.
  `FRsStreamingLevel::Advance` then returns (its own deadline check), and the level continues next frame.
  Never deferred: blocking levels (`level+0x28B`), during a streaming pause (`manager+0x202`), or after
  `MaxDeferFrames` consecutive deferrals (starvation guard). Per-frame counts logged as `Z frame deferred forced`.
- **Bounded component batches** (`MaxComponentBatch`): for activation sub-state 4, `manager+0x1E8` (the batch size
  `ULevel::IncrementalUpdateComponents` is called with) is clamped for the duration of the call and restored.
  Stock value measured in the unit test fixture as 10 (real value is logged at runtime).

## Verification (offline)
- `test/test_wrapper.cpp`: ABI unchanged; skip path and return override work.
- `test/test_stream.cpp`: 13 scheduling cases (defer / starvation guard / blocking / pause / state 9 / toggle off /
  batch clamp + restore).
- `test/test_streamtables.cpp`: installer on the mapped real exe wraps handler slots, preserves originals, ignores
  non-code values.
- Earlier suites unchanged (8 exe hooks, AppendTags, D3D12 on GPU, loader).

## Risks
- Deferring non-blocking level steps delays streaming of those levels by up to MaxDeferFrames frames per step.
  Pop-in risk is bounded by the starvation guard; set `EnforceDeadline=0` to compare.
- Smaller component batches mean more batches (more deadline checks); total work is unchanged.

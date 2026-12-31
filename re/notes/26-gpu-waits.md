# 26 — Waiting for a graphics card that is not busy

Question: in the longest frames the game waits for the graphics card although PresentMon shows it busy for only 5-6 ms.

## What the waits are (static)
- RHI thread, 142270af0: at the end of a frame it waits, without a time limit, until the card has finished the PREVIOUS frame
  (`r.FinishCurrentFrame` = 0). Normal pacing; harmless while the card keeps up.
- Render thread, 142239020 -> 142234890 -> 142242a50: reads occlusion query results (is an object hidden?) of an earlier frame and
  waits until the card has written them.
- The game thread then waits for the render thread (`FFrameEndSync::Sync`). So one late frame on the card stops all three.

## Why the card is late (tools/gpu_stalls.py)
A stall = the whole frame was handed over, the frame before was done, yet it finished >= 5 ms later than its own work takes.

| flight | stalls | ms | worst | time covered by a creation >= 2 ms | other moments within 1.5 s | long waits (>= 5 ms) touching a stall |
|---|---|---|---|---|---|---|
| record (stack sampling on) | 29 | 488 | 50 | 45% | 10% | 11 of 45, 209 of 500 ms |
| 0.7.9 01_JSFix | 17 | 148 | 17 | 30% | 1% | 1 of 30, 8 of 229 ms |
| 0.7.9 01_Stock | 11 | 93 | 14 | 50% | 4% | 0 of 39 |
| 0.7.9 02_JSFix | 13 | 109 | 17 | 28% | 1% | 1 of 31, 11 of 276 ms |
| 0.7.9 02_Stock | 24 | 215 | 20 | 31% | 2% | 3 of 30, 31 of 237 ms |

- The card stops while graphics memory is being created, mostly on background threads: 16-19 MB blocks and 4096x4096 textures.
  In the worst stalls 78-100% of the time is covered.
- Creations of these kinds take 3-8 ms (median) outside stalls and 11-26 ms inside. So Windows/the driver may be holding up both;
  "the creation stops the card" is likely but not proven.
- Stalls without any slow creation: 10 of 29 in the recording (55.9 s, 27 ms), 2-11 per flight in the others. Cause unknown.

## Important limit
In normal flights these stalls touch almost none of the long waits (last column). The recording made them far worse, so removing them
would mostly fix the recording. The long waits of normal flights (note: no stacks there, the sampler is off):
creations ON the render thread account for 217 of 348 (01_Stock), 80 of 229, 82 of 276, 61 of 237 ms; the rest is unexplained,
including the 44.6 ms frame of 02_JSFix.

## Answer for normal flights (0.7.10, `20261231-141439_v0.7.10-waits`, WaitSampleMs=3, all fixes on)
Slow frames 26 / 0 / 0 and 25 / 1 / 0 (>= 16.7 / 25 / 33 ms), worst 24.0 and 28.2 ms. 76 waits >= 5 ms, 583 ms in total.
**Waiting for the graphics card played almost no part.** What fills the time inside `FFrameEndSync::Sync`:

| | waits | ms |
|---|---|---|
| the game thread's own work, almost all of it garbage collection (`EngineConditionalGC` = 141ece5b0) | 28 | 241 |
| render/RHI thread creating memory (>= 40% of the wait) | 31 | 220 |
| other: ordinary rendering work, worker tasks, waiting for the RHI thread | 17 | 123 |

- Collections run inside Sync (143895710, note 18), so earlier counts of "waiting for the render thread" wrongly included them.
  The older flights split the same way (0.7.9: 112-145 ms per flight). 13-14 per flight, 5-12 ms each, about every 5 s while loading.
- Creations on the render thread: 377 of ~750 ms are per-object/per-light shadow maps (AllocateShadowDepthTargets, R16, 32-2048 px),
  50-58 per flight at the same places in both flights. The pool is always full: 1188-1199 MB at our limit of 1200, so it still evicts.
- 51 slow frames (>= 16.7 ms) of both flights, first match wins: game logic >= 14 ms 22, garbage collection 13, creations 12, other 4.
- The snapshots came about every 2 ms, not every 1 ms, and miss the first 3 ms of each wait.

Tool: `tools/long_waits.py [-v N] <flight.log>`.

## Next
1. RenderTargetPoolMB above 1200 (live setting, no build needed): do the shadow map creations stop? Costs video memory.
2. Why one collection takes 5-12 ms (141ece5b0 / 141ee2930): is the marking spread over worker threads?
3. Game logic: the largest group of slow frames (notes 20-22).

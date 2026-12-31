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

## Next
Time the waits themselves without the sampler: WaitForFence (142273c40), the render thread's wait for the RHI thread, and what the
RHI thread is doing. 3 hooks are free. Then one flight tells which of these fills the unexplained part.

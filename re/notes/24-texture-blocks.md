# 24 — Recording of 0.7.8 and the texture block pool

Recording: `bench-results/20261231-104923_v0.7.8-record` (stacks and TickProfile on; do not compare its fps with other flights).
102 of 10864 frames took >= 16.7 ms.

## Where the extra time in slow frames goes (stack samples, compared with frames < 12 ms)
- Total extra: about 1140 ms. `FFrameEndSync::Sync` (game thread waits for render thread): about 370 ms, 26 frames, and the
  six worst frames (29-47 ms), 49.8-55.9 s. Others: garbage purge ~105 ms, AI spawn ~56 ms, UpdateStreaming ~70 ms, event check 8.5 ms once.
- During the four longest waits: GPU busy stays 5-6 ms. In two of them (54.1 s, 49.8 s) render and RHI threads are mostly in
  `142273c40` / `142270af0` (look like GPU fence waits, not decompiled); at 55.9 s the render thread waits for the RHI
  thread, which is in the same place; at 55.1 s the render thread is inside a 34 ms CreateCommittedResource.
- Slow memory creations (>= 3 ms, any thread) overlap 162 of 500 ms of the waits >= 5 ms (18 of 45 waits by more than 30%).
  Normal flights today: 13-36 of 197-278 ms. So creations explain a part, not all. That they cause the fence waits is NOT shown.

## The texture block pool (static, Ghidra)
| address | what |
|---|---|
| 142205390 | pool AllocateTexture: only plain textures (no render target/depth/UAV), 1 sample; else committed resource |
| 142204590 | finds the list for this slot size; size*2 > limit (+0xC0) -> not pooled |
| 1422049a0 | takes a slot; list empty -> 142207e30 **while holding the list's lock** |
| 142207e30 | CreateHeap for a new block (slot count * slot size) |
| 142209c30 | give back: queued with the current frame fence |
| 142206110 | end of frame: passes on the batches the GPU has finished with |
| 1421f8810 | returns the slots; `slot size * free slots == used part of the block` -> **block destroyed at once** |

No minimum kept, no delay beyond the fence. (Buffer blocks, note 17, had 2 frames.) Block: +0x88 free slots, +0x90 their
count, +0x98 list, +0xA0 index in list, +0xA4 used bytes. List: +0 blocks, +8 count, +0x10 lock, +0x38 slot size, +0x3C block size.

## How many blocks are made per flight (D lines with the 142204590 path)
| flight | blocks | ms (all threads) | MB |
|---|---|---|---|
| record | 89 | 1042 | 1370 |
| 01_JSFix | 76 | 371 | 1025 |
| 01_Stock | 122 | 692 | 1382 |
| 02_JSFix | 42 | 214 | 609 |
| 02_Stock | 26 | 116 | 352 |

Mostly 16.1 MB. In the recording: bursts at 12-23 s and 45-57 s. Destruction is not logged, so how many are repeats is unknown.

Not covered: 57-71 textures of 4096x4096 per flight are too big for the pool and get their own memory (319-648 ms, all threads).

## Proposed fix (not built)
Keep empty blocks up to a total limit instead of destroying them (live setting, 0 = stock), and log each block destroyed or kept,
so the next flights show how many were really remade. Cost: up to the limit in extra VRAM.
Success: far fewer texture blocks made in the two bursts, and shorter waits there.

## Tool note
REA imports the exe with `-readOnly -deleteProject`: the analysis is only in memory, so its project folder cannot be copied (tried).
For single functions use `tools/decompile.sh` (saved project `build/ghidra`, no full analysis).

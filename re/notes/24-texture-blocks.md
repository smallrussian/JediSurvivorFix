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

## Fix (0.7.9, KeepTextureMB = 512, live, 0 = stock)
- 1421f8968 (`jne next` before the destroy code) jumps to a stub that asks `jsfix_KeepTexture`. A kept block simply stays in its
  list; the game's take-slot code finds it there, so nothing had to change in 1422049a0.
- The pool's clean-up 142206110 has exactly two callers. End of frame (call at 142215a90): after the game's clean-up, forget blocks
  that are in use again, then release the oldest until the rest fits the limit (over all slot sizes). A list whose lock is busy
  is skipped until the next frame. Adapter destructor 142201a20 (call at 142201bec): everything kept is released first, and
  nothing new is kept, so 14220a5e0 finds the lists as in the stock game.
- Released blocks are destroyed after leaving the list's lock (the game does it while holding it).
- Log: `I <frame> <thread> <ms> <0 kept, 1 used again, 2 released> <KB> <slot KB> <frames kept> <blocks kept now> <MB kept now>`.
  With 0 the `2` lines are what the stock game destroys. bench.py reports deleted and reused blocks per minute.
- Cost: up to the limit in video memory.
- Success in the flights: far fewer blocks made (D lines with the 142204590 path) in the two bursts, and shorter waits there.
- Tested on the game's own code for returning and taking slots (test_poollimit): 20,000 random steps, limits, busy lists, shutdown.

### Measured (20261231-135531, only KeepTextureMB differs; order Stock, JSFix, JSFix, Stock)
| | 01_Stock | 01_JSFix | 02_JSFix | 02_Stock |
|---|---|---|---|---|
| frames >= 16.7 / 25 / 33 ms | 46 / 3 / 1 | 32 / 0 / 0 | 20 / 1 / 1 | 59 / 3 / 0 |
| worst ms | 35.4 | 22.3 | 44.6 | 26.5 |
| texture blocks made (ms, all threads) | 106 (707) | 42 (231) | 46 (257) | 84 (554) |
| kept blocks used again / most kept | - | 53 / 387 MB | 47 / 298 MB | - |
| waits for the render thread >= 5 ms | 39, 348 ms | 30, 229 ms | 31, 276 ms | 30, 237 ms |

About half the blocks, fewer slow frames; two flights per mode, so the size of the gain is rough. The limit of 512 MB was never reached.
The 44.6 ms frame (46.0 s, wait 35.9) has no creation or GPU work in it: unexplained.

## Tool note
REA imports the exe with `-readOnly -deleteProject`: the analysis is only in memory, so its project folder cannot be copied (tried).
For single functions use `tools/decompile.sh` (saved project `build/ghidra`, no full analysis).

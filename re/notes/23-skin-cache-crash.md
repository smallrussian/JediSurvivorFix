# 23 - v0.7.7 flights, and the ray tracing crash

## Flights 20261231-092336 (off, on, on; the 4th crashed while the player was taken back)
FastTagLists | 1% low | frames >= 16.7 / 25 ms | worst frame | tag merging per flight | event check in / out of the Cantina
off | 62.3 | 36 / 2 | 28.9 | 45.2 ms | 15.8 / 10.2 ms
on  | 65.7 | 21 / 0 | 24.8 |  2.4 ms |  9.4 /  6.0 ms
on  | 66.5 | 20 / 0 | 24.3 |  3.1 ms | 11.9 /  7.6 ms
Hub Timer_DoneSpawningCheck 12.4 -> 2.3-2.5 ms. No freeze in any flight, first area change is Valley_D2 -> Cantina each time: the way back
through the doors works. The "off" flight was the first one, and the first flight of a session tends to be the slowest, so part of the frame
counts may be that; the tag and timer times are measured directly and are not affected.

## The crash
Two crashes so far, same render thread path (1435a9e30 -> 1435a8a00): 2026-12-29 with 0.6.1 (exe+35a8d95) and 2026-12-31 with 0.7.7 (exe+35a818d),
both about 2 s (223 / 230 frames) after a new flight had moved the player. 0.6.1 had none of the tag list changes.
- FGPUSkinCache collects dispatches at +0xC8 (count +0xD0; 0x18 bytes: entry, LOD, revision, section) while the flag at +0xED is set (1435bda40),
  and works through them later in the frame (1435a9e30, r.SkinCache / ray tracing geometry).
- 1435c0430 deletes an entry: takes it out of the entry list (+0xB8) and the allocation list (+0xA8), but NOT out of the waiting list.
  Callers: another LOD or mesh object (1435bda40, twice), the mesh object's release (1435bfde0), the cache's destructor (1435998f0).
- Inference: the crashing entries were deleted this way. It fits both crashes, but the entry itself is not in the minidump.
v0.7.8 `FixSkinCacheCrash=1` removes the entry from the waiting list before the game deletes it. Each time this happens it is logged:
`X <frame> n of m waiting skin cache entries were about to be deleted`. An X line is a crash that could have happened.

## v0.7.8 flights (20261231-102615: one off flight; 20261231-102941: off, on, on, off)
FastTagLists | fps | 1% low | frames >= 16.7 / 25 ms | worst | tag merging | event check in / out
off | 109.8 | 58.9 | 40 / 4 | 34.6 | 50.7 ms | 19.6 / 10.9 ms   (first round, stopped after this one)
off |  95.2 | 50.1 | 133 / 8 | 40.2 | 52.5 ms | 24.2 / 16.1 ms
on  |  99.9 | 56.6 | 56 / 1 | 26.5 | 2.8 ms | 10.6 / 5.8 ms
on  | 100.6 | 56.2 | 54 / 3 | 30.6 | 2.7 ms | 9.8 / 6.5 ms
off | 105.3 | 56.0 | 41 / 4 | 79.8 | 45.1 ms | 12.0 / 11.3 ms
- The tag and event check times confirm 0.7.7. The frame counts do not: they follow the general speed of the session.
- The whole session was slower than the morning (median engine tick 8.7-9.5 instead of 7.9-8.0 ms, GPU busy 6.2-6.6 instead of 5.4 ms), on and off
  alike. Cause not known.
- No crash in five flights, but also no X line: the situation the crash fix is for never came up. The fix is neither confirmed nor refuted.
- The 79.8 ms frame (02_Stock, 64.0 s) is all inside the engine tick; nothing we log explains it and stacks were off.
- The first round stopped because the answer to a settings request got lost (ack.txt open while the game replaces it); bench.py asks again now.

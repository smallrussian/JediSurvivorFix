# 18 - Garbage collection holds up level loading

**Result (2026-12-30, see the end): the hold is real and now short, but it does NOT cause the freeze at 18.6 s.**

Started as "move the periodic collection to a calm frame" (idea: OblivionPerfFix `GcPassAfterBusy`).

## How the game does it (rs.streaming.gcmode = 2, shipped value)
1. Levels waiting to be purged set `bGCRequested` (manager +0x207). `UpdateStreamingInternal` (14389f0d0) then sets GC phase 1 (+0x1F8).
2. At the end of every frame `UpdateWhileWaitingForVSync` (143895710, inside FFrameEndSync::Sync) sees phase 1 and calls
   vtable +0x360 (14389cbe0). It returns false until **rs.Streaming.MinGarbageCollectPeriod = 5 s** (float 0x14650D350) have
   passed since the last collection (GEngine +0xAB8). false = asked again next frame. True = collected, phase 5, then 0.
3. **While the phase is 1, the loop that advances every level is skipped** (`bVar17 = 0` at 14389f370), and the step that starts
   a load (14389ecc0) also refuses while bGCRequested is set. Only a streaming pause (+0x202, flag 0x146A62E1C) lifts both,
   and it lifts the 5 s as well.

So removing an area can stop all loading for up to 5 s. If the player reaches the next area in that time it is not ready, and the
game freezes the world to load it (note 16).

## Evidence in the recordings (six flights)
- Collections come exactly 5.00-5.02 s apart in runs (57.3, 62.3, 67.3, 72.3, 77.3 s).
- Before the one near 72 s no level step >= 0.25 ms ran for 4.4-4.8 s in all six flights; steps resumed 0.03-0.04 s after it.
- The freeze at 18.6 s lies between two such collections in all four 0.7.2 flights (14.8 / 19.8 s, 17.3 / 22.3 s).
Not proven: that the freeze would not happen without the wait. Pending time was not logged before 0.7.4.

## Cost of the collection itself
12-13 per flight, 6-10 ms each, always on top of a full frame. It was in 13 of the 84 frames >= 16.7 ms of the two 0.7.2 flights
with the fixes on. This corrects the earlier view that it hardly matters.

## Changes (v0.7.4)
- `GcMinPeriodMs=1000`: writes the game's own setting (never raises it, 0 = stock). Expected: more collections, shorter waits.
- `GcCalmWaitMs=500`: the +0x360 slot is wrapped; once the period is over, it answers "not now" until the frame's work
  (UGameEngine::Tick) is at or below the median of the last 64, at most 500 ms. Never during a streaming pause, never for
  collections requested another way. Simulated on six flights: frames >= 16.7 ms with a collection 33 -> 27 of 77, mean wait
  46 ms. A modest gain: 8 ms on top of a normal 8 ms frame is close to the limit anyway.
- Log: `W <frame> <ms loading was on hold> <ms of that held for a calm frame> <work ms> <median ms> <held frames>`.
Both live, both 0 in the bench "Stock" mode.

Not done: letting loads run while a collection is pending. The game unloads before loading on purpose
(rs.streaming.AlwaysUnloadBeforeLoading), so that would raise peak memory.

Success: `W` hold times near 1 s or less instead of up to 5 s; the freeze at 18.6 s shorter or gone. Watch: number of collections,
and slow frames with one in them. If those rise, raise GcMinPeriodMs.

Also seen: merging gameplay tags still takes 5-9 ms in its worst frames, although the same amount takes < 1 ms in the test. Open.

## Flights with 0.7.4 (20261230-221727_v0.7.4-blocks-gc)
"Off" = only the 0.7.3 and 0.7.4 settings at 0; older fixes on in all four. Order on1, off1, off2, on2; on1 was the first after loading.

| | on1 | on2 | off1 | off2 |
|---|---|---|---|---|
| fps | 118.2 | 123.4 | 125.7 | 125.8 |
| 1% low | 52.5 | 60.3 | 52.0 | 56.7 |
| median frame, ms | 8.27 | 7.95 | 7.73 | 7.73 |
| frames >= 16.7 ms | 27 | 18 | 32 | 21 |
| worst frame, ms | 38.8 | 32.4 | 56.5 | 45.3 |
| freeze at 18.6 s, ms | none | 376 | 382 | 432 |
| loading on hold for a collection, s | 0.6 | 0.7 | 13.4 | 13.0 |
| collections (of them in frames >= 16.7 ms) | 17 (3) | 14 (5) | 14 (4) | 12 (4) |
| empty blocks deleted | 0 | 0 | 72 | 64 |

- **Freeze hypothesis refuted.** The freeze starts at 18.57 s in on2, off1 and off2; the collection is first asked for at 18.97-19.02 s,
  after the freeze is over. Nothing was pending when it began. on1 had no freeze, but was the first flight and had other
  collections early on, so that is not evidence for the fix.
- The long holds near 72 and 77 s (4 s each) are gone, but nothing visible happened there with them either.
- Calm-frame delay: no benefit visible (8 of 31 collections in slow frames, against 8 of 26).
- KeepBlocks does what it should (no block deleted). Frame time benefit not separable in two flights.
- fps lower with the settings on in both flights (2-6 %). Cause unknown; could be flight order.
- Log flaw: during loading screens a `W` line is written every frame, because the game still refuses after we let the request through. Fixed in 0.7.5: written only when the game really collected.

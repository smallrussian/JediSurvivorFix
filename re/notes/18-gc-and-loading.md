# 18 - Garbage collection holds up level loading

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

## Changes (v0.7.4, not yet run in the game)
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

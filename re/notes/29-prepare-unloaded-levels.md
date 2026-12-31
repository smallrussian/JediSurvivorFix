# 29 - Can unloading work move out of the collection frame?

Yes for one step, no for the other (that one can only be made faster). Nothing built yet.

## Step 1: preparing unloaded levels (1438961e0), can run earlier
- Manager list +0xE8 (count +0xF0) = weak pointers to unloaded worlds. For each: clear the root flag, then mark the world and everything in it
  PendingKill (143a39500, via ForEachObjectWithOuter 141f50470). Samples: all the time is in walking the objects.
- **It cannot be undone**, so too early means a level the player returns to is lost and has to load again.
- UpdateStreamingInternal (14389f0d0) runs it at once if +0x206 = 0, else leaves it to the listener at the start of the collection (1438b8fb0).
  In normal play (its 7th argument set, manager state < 7) +0x206 = 1.
- Window: once a collection is requested (phase +0x1F8 = 1) the loop that advances levels stands still (note 18), except in a streaming pause.
  At stock settings the wait is 0 ms for about half of the collections, else 0.1-4.8 s (`W` lines). `HoldCollection` in stream.cpp already runs
  there every frame, at the end of the frame on the game thread.
- 143899a20 does not use a world it finds marked PendingKill. What happens to the request after that was not traced.

### If built
1. In phase 1, no pause (0x146A62E1C, +0x202), shortly before the 5 s are over: one level per frame. If the request comes when the 5 s are already
   over, hold the collection a few frames at most.
2. The listener only calls its delegates (14650d568) if 1438961e0 returned 1. After an early run the call at 1438b8ffe has to report 1.
3. Risk: other code sees PendingKill objects for a few frames; a pause may start in between. Keep the gap to a few frames.

## Step 2: the loader forgets dead objects (141dc3340), has to stay
Matches FAsyncLoadingThread2::NotifyUnreachableObjects (structure, medium confidence). Done later, a load could pick up a deleted object.
About half of it is 141dbd3b0: one thread reads the header of every dead object. Reading ahead (prefetch) or splitting it over helpers changes no result.

## Possible gain (59 collections with >= 3 snapshots, all flights; 6-10 snapshots each, so +-1.5 ms per collection)
Average per collection: step 1 0.6 ms, step 2 0.95 ms (0.44 of it 141dbd3b0). In the long ones up to about 3 ms each.
Of 25 slow frames with a collection, below 16.7 ms: without step 1: 5. Without step 1 and half of step 2: 10. This is less than the "15 of 21"
in note 27, which assumed that 2 ms could be saved in every collection.

## Built in 0.7.12 (all off by default until flown)
- `GcPrepareMs=1` (src/unload.cpp, stream.cpp `HoldCollection`): from 0.1 s before the collection is allowed, about 1 ms of levels per frame, one
  level at a time. Asked for late: the collection is held at most 8 frames. The listener's answer is kept, so the game's delegates still run.
- `GcFastForget=1`: reads ahead, then hands the game's own 141dbd3b0 only the objects it would pick. Test on 60000 made-up objects not in the
  cache: same lists, 0.66 -> 0.44 ms. That is a third of this part, so clearly less than the "half of step 2" assumed above.
- `SpawnWaitFrames=6` (bursts.cpp, note 28): the AI spawn queue waits when a collection is due at the end of the frame or the frame reaches the queue
  1.5 ms later than usual; at most this many frames per burst. Two spawns in one frame are still possible.
- Log: `W` got `<levels prepared early> <ms> <frames held for that>`; new `GN <frame> <start> <ms> <dead objects> <picked> <fast>`; `Y` got
  `<frames held>`.

# 28 - Why spawning a character makes a slow frame

Data: `AI_Spawn` (140ffe8f0) in all flights: 2063 spawns >= 0.5 ms, median 2.1 ms, 90% below 3.3, longest 8.4. 150 snapshots inside spawns
(thin: shares below are rough). The log does not name the character, so "AI" may also be townspeople or animals.

## The game already spreads them, but not by time
- `Y` lines of the two 0.7.10 flights, 156 frames: 118 finished one request, 29 two, 9 three or more. In a burst: one frame after another
  (up to 21 queued, 12 frames). Where that limit sits was not found.
- It does not look at how busy the frame is. Median game work: 11-12 ms in frames with a spawn, 8 ms in others.
- 21 slow frames (>= 16.7 ms) with a spawn in four JSFix flights (0.7.9, 0.7.10): 20 of them would be below 16.7 ms without the spawn.

## What one spawn consists of (names from structure and one text, medium confidence)
| share | step |
|---|---|
| ~40% | SpawnActor 143651140: build the actor and register its built-in components (1432dd100; 141f5c3a0 makes the object) |
| ~30% | FinishSpawning 1432ceb70 > 1432cd690 > 1438d8d50: components added by the blueprint, one by one |
| ~20% | FinishSpawning > 1432da470: start-up (begin play) of the actor and its components |
| ~5% | the AI controller takes over (Possess 1434dbe00) |
No file loading and no single hot function seen. 41% of snapshots pass through ue4ss.dll, which hooks some of these steps (only on the
test PC); its own cost has not been measured.

## Level streaming
Level steps (>= 1 ms) and spawns share a frame in 29 of 325 spawn frames, and in 2 of the 21 slow ones. They compete for the same time but
rarely collide on this route. Loading areas earlier (PLAN-REBIRTH-STYLE part A, own branch) may change that: measure again.

## Ideas
1. **Wait for a calmer frame**: a request that stays in the queue is tried again next frame, and `jsfix_SpawnQueue` already wraps the queue. Skip it
   while the last frame was busy or level steps used up their time, a few frames at most. No memory cost.
2. Never two spawns in one frame. Part of 1.
3. Split one spawn over two frames (build, then start up). Helps the 8 ms ones, but other code expects a finished actor. Risky.
4. Reuse old characters. Costs memory, and leftover state causes bugs. Not recommended.

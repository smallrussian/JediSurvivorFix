# 16 - Level loading spikes: the streaming pause

## Cause
When an area needs a level that is not ready, the game marks the level (and those it depends on) as blocking and
starts a "streaming pause": `14388adf0` -> `SetBlocking` `1438816f0` -> `BeginStreamingPause` `143895570`
(manager vtable +0x2C0). It pauses the world (`14358aa20`) until no blocking level is left (`14389d220`).
While paused, `Tick` (`14389c060`) sets the world streaming budget to `rs.streaming.WorldStreamingBudgetInLevelLoad`
= **500 ms** per frame (float at 0x14650D358), so unloads and adds run in one or two long frames.

## Evidence
- Full comparison and record flights: blocking steps appear in 5 of 7, and those are the ones marked "game was paused";
  the unmarked v0.7.0 flights have none. So the benchmark mark is the game's own pause, not a capture fault.
- Always the same places, ~18.6-18.9 s and ~49.3-50.2 s, at ~4-6 m/s camera speed. Both stock flights paused at both.
- 2-3 s before each spot there is almost no logged level work (steps under StateMinUs are not logged).
- Worst frames: 70 ms (57 streaming; unload, 18.62 s), 71 ms (59; ~20 levels added, 49.33 s), 49 ms (45; unload, 49.43 s).
- The same component removal step stops at 5-8 ms under the normal budget and runs to 22 ms in a pause, so a
  smaller budget does split it.

## Second leak, outside pauses
Removing a level calls EndPlay on **100 actors between deadline checks** (`14389de90`, `and r12d, 0x64` at 14389DEE7).
One 12.4-12.7 ms step near 49.5 s with the normal budget active, in two of three recordings.

## Proposed fix (not built)
1. `PauseBudgetMs`: write a smaller value (start with 6) to 0x14650D358. The pause may last some frames longer.
2. EndPlay chunk 100 -> 10 (one byte).
3. Log pause start and end, and stop marking flights invalid for these pauses.

This spreads the spikes. It does not remove the pause itself: 26-178 paused ticks per affected flight.

## Open
Why the needed levels are requested so late. Not known: when the request is made, and how much of the wait is disk loading.
Not recommended: refusing the pause, since the player could reach an area with no floor.

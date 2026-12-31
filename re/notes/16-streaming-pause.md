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

## Fix (v0.7.2)
1. `PauseBudgetMs=6`: written to the float at 0x14650D358, re-applied 5x/s, stock value restored with 0. `SetBudget`
   (`1438b8e90`) only raises a budget, so the cap cannot go below the normal one. Async loading shares this budget.
2. `EndPlayBatch=10`: the immediate at 0x14389DEEA (one byte, live).
3. Pauses are timed through manager vtable slot 0x145A77070 and logged when they end:
   `U <last frame> <first frame> <start, ms relative to the last frame> <duration ms>`.
   `bench.py` reports them as loading freezes and only rejects a flight for paused ticks they do not explain.

Both settings can be switched between flights; the bench "Stock" mode sets both to 0.
Checks: `test_poollimit` (real exe), `test_stream`, `test_streamtables` (real exe), `test_control`, `test_bench.py`.

Success: no 50-70 ms frame near 18.6 s and 49.3 s. Compare `U` durations against stock too: if the pause grows clearly, raise PauseBudgetMs.

This spreads the spikes. It does not remove the pause itself: 26-178 paused ticks per affected flight.

## Result (2026-12-30, `20261230-212039_v0.7.2-loading`, order off / on / on / off, only these two settings differ)
| | off 1 | off 2 | on 1 | on 2 |
|---|---|---|---|---|
| worst frame inside the freeze at 18.6 s, ms | 70 | 44 | 14 | 17 |
| freeze length, ms | 273 | 346 | 490 | 387 |
| frames >= 16.7 ms / >= 25 ms, whole flight | 57 / 6 | 44 / 11 | 54 / 7 | 30 / 1 |
| fps / 1% low | 119.7 / 47.8 | 122.2 / 51.4 | 109.1 / 48.2 | 119.7 / 57.0 |

The long frames inside the freeze are gone; the freeze lasts about 0.13 s longer on average (two flights each, so rough).
Whole-flight numbers overlap between off and on. Disassembly scripts ran on the same PC during at least the
"on 1" flight, which may have lowered its fps. No pause happened near 49.3 s in any of the four, so that spot is untested.
The 76 ms frame at 20.6 s in "on 1" is one 16 MB block creation (75 ms, render thread): note 17, not this fix.

## Open
Why the needed levels are requested so late. Not known: when the request is made, and how much of the wait is disk loading.
Not recommended: refusing the pause, since the player could reach an area with no floor.

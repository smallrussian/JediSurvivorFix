# 19 - What the loading freeze spends its time on

**The world is frozen to wait for 4-5 areas, but most of the freeze goes to removing old areas first.**

## Code
While the world is paused, the level loop in `UpdateStreamingInternal` (14389f4b0-14389f57b) skips every level except: blocking
ones (+0x28B), the root levels, always-loaded ones, **and, if `rs.streaming.AlwaysUnloadBeforeLoading` (int 0x14650D348) is not 0,
levels marked for unloading (+0x287) or in state 6**. Shipped value: 1. The same setting puts the list in unload-first order (14388ad30).
Adding and removing (states 9 and 10) both stop at the frame's deadline (14389cef0), so whatever comes first in the list uses the
time. The pause ends only when no blocking level is left (14389d220); unloading is not required for that.

## Recordings: all 7 freezes with a pause record (steps >= 0.25 ms; seconds after the freeze began)
| flight | time per frame | freeze | removing old areas | adding the areas waited for |
|---|---|---|---|---|
| 0.7.2 on1 | 6 ms | 0.49 | 0.06-0.40 | 0.40-0.49 |
| 0.7.2 on2 | 6 ms | 0.39 | 0.05-0.32 | 0.32-0.39 |
| 0.7.4 on2 | 6 ms | 0.38 | 0.05-0.33 | 0.33-0.38 |
| 0.7.4 off1 | 6 ms | 0.38 | 0.05-0.30 | 0.31-0.39 |
| 0.7.4 off2 | 6 ms | 0.43 | 0.04-0.35 | 0.35-0.43 |
| 0.7.2 off1 | 500 ms (stock) | 0.27 | 0.04 | 0.11-0.25 |
| 0.7.2 off2 | 500 ms (stock) | 0.35 | 0.03-0.27 | 0.07-0.32 |

With the 6 ms budget adding starts within 0.01 s of the last removal, five times out of five. So PauseBudgetMs, which removed the
70 ms frame, also made the wrong order cost more.

## Limit
In 0.7.2 off1 removal was over at 0.04 s and adding still began only at 0.11 s, and the freeze took 0.27 s. Something else is
waited for there, possibly loading from disk. Unknown: the state of the blocking levels when the freeze begins (no step >= 0.25 ms was
logged for them before it). So the saving is somewhere between a little and about 0.3 s.

## Possible fix (not built)
Write 0 to 0x14650D348 while a streaming pause is active, and restore it when the pause ends. The loop reads it for every level, so the
game itself then skips unloading and only works on the areas it waits for; unloading resumes afterwards under the normal budget.
Costs: old and new areas are in memory together a little longer. Guard: go back to stock if a pause lasts over ~2 s, in case a blocking
level needs an unload first. Log the blocking levels' states at the start of the pause, to settle the point under "Limit".

## Not answered
Why these areas are asked for only at 18.57 s. The check that starts the pause is `14388adf0` (from the per-frame visibility update
14389f8f0): area must be visible now, is not ready -> blocking.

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

## Fix (v0.7.5)
`FreezeLoadFirst=1` (live): 0 is written to 0x14650D348 the moment the pause begins and the old value put back at the first frame after
it ends. The loop reads it for every level, so the game itself skips removals and only works on the areas it waits for.
- **Back to stock after 0.5 s** of freeze: some levels share a loaded level with another one (+0x178/+0x180, 1438873c0) and might need
  its removal first. Not seen, but the freeze would then never end by itself.
- Cost: old and new areas are in memory together a little longer.
- Log, for every area waited for, at each change of state:
  `V <frame> <ms since the freeze began> <level> <state> <wanted> <ms since its loading began, -1 = not seen> <1 = done>`.
  States: 1 start load, 4 loading, 7/8 loaded, 9 being added, 11/12 in the world. State below 8 at the start = waiting for the disk.

Success: `U` durations clearly under 0.38 s, blocking `Q ... 9` steps right at the start. Watch for freezes just over 0.5 s.

## Not answered
Why these areas are asked for only at 18.57 s. The check that starts the pause is `14388adf0` (from the per-frame visibility update
14389f8f0): area must be visible now, is not ready -> blocking.

## Flights with 0.7.5 (20261230-232251_v0.7.5-freeze-order; only FreezeLoadFirst differs, order on1, off1, off2, on2)
| | on1 | on2 | off1 | off2 |
|---|---|---|---|---|
| freeze, ms | none | 336 | 483 | 422 |
| last area loaded, ms after the freeze began | - | 263 | 398 | 303 |
| from there to the end of the freeze, ms | - | 73 | 85 | 119 |
| removal steps >= 0.25 ms in the freeze | - | 3 | 43 | 73 |
| fps / 1% low | 117.9 / 52.2 | 121.4 / 57.8 | 127.4 / 59.0 | 125.3 / 64.1 |

- **The freeze is mostly loading time, and the loading starts only when the freeze starts** (`V`: state 1 or 4, loading since 0-4 ms, for all
  seven areas in all three freezes). It took 0.26-0.40 s. This settles the "Limit" section: removal ran while the game waited anyway.
- The order fix does what it should, but shortens only the part after loading, by roughly 10-50 ms. One frozen flight with it on, so rough.
- on1 is again the first flight after loading a save and again has no freeze (same in the 0.7.4 set).
- **To remove the freeze, the areas must be asked for at least ~0.4 s earlier** (18.1 s instead of 18.57 s on this route).
- fps was lower in the "on" flights although only the freeze order differs, and on2 was already slower in the first 10 s, before
  any freeze. So on/off differences of this size (3-7 %) are not caused by the settings; flights 1 and 4 were the slower ones in the 0.7.4
  set too. The 0.7.4 fps difference in note 18 should be read the same way. Alternate the order next time.

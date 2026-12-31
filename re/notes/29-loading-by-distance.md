# 29 - Loading areas by distance (plan part A, v0.8.0)

Built and tested offline. **Not flown yet**: no result in the game so far.

## How the game does it (completes note 21)
- Per frame: `14389f8f0` -> `143891020` (sorts areas by distance) -> `1438912b0` MeasureAreas (only caller).
- MeasureAreas fills one 24-byte entry per area: +0 area, +8 name, +0x10 smallest door distance (FLT_MAX = none), +0x14 load, +0x15 show.
  It only counts doors of the current area. An entry with a distance but without "load" is kept if loaded: that is the keep rule.
- **The open question of the plan is answered as far as code can:** each door adds itself to the list at +0x1D0 when its actor is set up
  (`1438b8d50` -> `143896dd0`), and null entries are removed every frame. So the list holds the doors of all levels that are loaded, whatever
  the current area is. Doors of levels that are not loaded are missing. How many that are shows in the first flight.
- `14388adf0` starts new loads only while nothing else loads (local_198), except for the current area and doors the player stands in. So it is
  one area at a time in order of distance. An extra area that is already loading can delay the game's next one by its loading time.
- An area only becomes blocking (freeze) if it is the current one, a door the player stands in leads to it, or manager vtable +0x410 says so
  (returns false in this class).
- +0x20B = something is loading or wanted. `14388c600` / `143890520` (loading screens, flushes) wait for it; the end of a freeze does not,
  because rs.streaming.OnlyUpdateBlockingLevels is 1 (compiled default).

## What JSFix does (`src/areas.cpp`, `AreaAheadCm`, live, 0 = stock)
After the game's MeasureAreas, all doors of the list are measured. An area behind any of them, on either side, gets "load" (never "show") when
- the door is within min(`AreaAheadCm`, the door's own load distance), now or where the player will be in 1 s (at most 15 m ahead);
- its condition is met. The plan wanted closed story doors loaded too; left out, because loading runs the level's start-up scripts;
- fewer than 3 such areas are loaded or loading. Nearest to the predicted position first, always after the game's own requests.
It is kept until 10 m farther away. Nothing new while the world is frozen, during a flush, or until loading was idle for 1 s after a loading
screen, respawn or jump of more than 50 m.
Memory: nothing new above 85 % of the video memory Windows grants the game or below 15 % free RAM; let go above 95 % / below 8 %.
Cost: 5.6 us per frame with 300 doors and 300 areas (test program, simplified distance function).

## Log
- `AR <frame> <ask|far|stock|enter|memory|settled|jump> <area> <cm> <ms since we asked> <ms since the game asked> <areas> <us> <1 = real>`.
  With the setting at 0 it says what 40 m would have done (step A2).
- `IO <frame> <level> <ms> <reads> <KB> <busy> <sum> <unpacked blocks> <KB> <busy> <sum> <loading thread CPU ms>` per level load (step A1,
  `src/loadio.cpp`). Reads end when the game picks them up, so the time is an upper limit. Wwise reads are missed (other completion method).
- `AM <frame> <0|1|2> <video MB used> <granted> <free RAM MB>` when the memory state changes.
- `python tools/area_report.py <log>` sums it up.

## What the flights must show
1. A2: the area that froze the game was asked for >= 0.5 s earlier (`enter` lines).
2. A3: no freeze (`U`) in 2 of 2 flights with the setting on.
3. A1: share of reading. Decides on part D (DirectStorage).
4. No new slow frames from the extra loading; RAM and VRAM per flight.
Then A5, normal play: lifts, fast travel, cutscenes, saving, story doors.

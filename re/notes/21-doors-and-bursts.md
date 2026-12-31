# 21 - Loading areas earlier, and what the two bursts are

## How the game decides to load an area
`14389f8f0`, every frame, game thread:
1. The current area (manager +0x1E0, an FName) changes when the player passes a "door", a box volume (list at manager +0x1D0).
2. `1438912b0` goes over the doors **of the current area only**. Each door has, per direction, a load distance and an extra keep distance
   (`1438c05b0`: +0x268/+0x26c from area +0x250 to +0x258, +0x260/+0x264 back). `1438ad7f0` measures the distance from the player to the box.
   Closer than the load distance: load the area behind. Farther than load + extra: unload. Sum <= 0: keep at any distance.
3. A door can have a condition (+0x278, tags); while it is not met the door counts as closed. A second one (+0x2c0) allows showing the area.
4. `14388adf0` requests the levels. Levels needed for the current area that are not ready are "blocking": the world freezes.
So a freeze means the player got into an area whose door distance was too short, or whose door was closed until the last moment, or
that has no door from the previous area. The first case can be fixed with more distance; the other two cannot.

## v0.7.6
- `LoadAheadCm=1000` (live, 0 = stock): both functions are replaced (`src/doors.cpp`), 10 m is added to load and keep distance of every door.
  With 0 the result is identical to the game's code (200000 random doors, the original run side by side). About 6 ns per door.
  Fast stretches of the route reach ~9.5 m/s, so 10 m is about 1 s; loading took 0.26-0.40 s. Cost: more areas in memory at once.
- `O <frame> <area|freeze> <current area> <area behind> <new area> <load below> <keep below> <distance> <ms in range>`: all doors of the
  area at every area change and freeze. Distance -1 = the door is closed. This tells which of the three cases it is.

## The two bursts of note 20 (logging only in v0.7.6)
- `1439edd90` is the timer manager: script functions bound to timers. `J <frame> <class:function> <ms> <calls> <longest>`, runs >= 1 ms.
- `140ff0dd0` -> `140fda270` is the AI spawner's queue. **The loop runs every queued request in the same frame and has no time limit of its own**
  (the queue has an optional limit function, not looked at). A request that returns false stays queued, so spreading requests over frames is
  something the queue can already do. `Y <frame> <ms> <queued before> <after>` from 1 ms, and `E <frame> AI_Spawn` per spawn from 0.5 ms.
  Possible fix: stop after a few ms per frame. If one spawn alone is the long part, that will not help.

## Benchmark
The order of flights is random; in the 0.7.4 and 0.7.5 sets the "on" flights happened to be first and last. `--first Stock` turns it round.

## Hang at exit (likely ours, all versions before this one)
2026-12-30: the game was closed at 23:37 and its process stayed, with a single thread in the state "suspended". The stack sampler suspends
threads for a few microseconds; if the process ends in that moment, the sampler is gone and nobody resumes the thread. Not proven, but
nothing else is known to suspend threads. Now no samples are taken once the game's exit flag (0x1468DD987, main loop) is set.

## Crash in our own DLL (all versions up to the first 0.7.6 build), fixed
`crash_2026_12_30_22_26_05*.dmp` (0.7.4): access violation in `version.dll+0x3804` = `RefreshModules`, reading +0x3C of a DLL header. The last
frame is 22:26:05.247, the dump 22:26:05.26, so **that session was ended by our crash**, not closed normally as noted before.
The profiler read the headers of all listed DLLs directly; if one was unloaded in between, the read failed. Now the headers are read with
ReadProcessMemory and Windows reports every load and unload (`LdrRegisterDllNotification`), which also keeps the list current.
`test/test_modules.cpp`: old code crashes, new code does 76000 refreshes during 30000 loads.

## 23:54 session (first 0.7.6 build)
One frame, then an orderly shutdown (UE4SS unhooked itself, no dump). Not a crash; closed by the user or by the game itself, perhaps because the
stuck older process was still there. Unknown.

## Memory per flight
`tools/bench.py` records RAM and VRAM twice a second (`tools/memwatch.py`, 0.4 ms per sample, outside the game): `<flight>_memory.csv`, a
summary in result.json and a table in the report. With two game processes the newest one is measured.

## Flights 0.7.6 (20261231-000225, order off/on/on/off, LoadAheadCm 0 / 1000)
| flight | 1% low | frames >= 16.7 ms | freeze ms | RAM reserved avg MB | VRAM avg MB |
|---|---|---|---|---|---|
| 1 off | 54.5 | 30 | none | 21132 | 9895 |
| 2 on | 57.1 | 26 | 333 | 22946 | 11480 |
| 3 on | 59.4 | 24 | 346 | 23250 | 11643 |
| 4 off | 61.3 | 21 | 370 | 23185 | 11546 |

- 1% low and slow frames follow the flight order, not the setting. Memory rises during flight 1 and is then level; flights 3 and 4 differ by
  65 MB RAM and 97 MB VRAM, within the drift between flights.
- **The Cantina freeze on this route is caused by the benchmark.** In flight 1 the current area is already Valley_D2 before the door, and there
  is no freeze. In flights 2-4 the game still has Valley_E2 (where the previous flight ended) as current area for the first 18.6 s on the
  same path, changes to D2 at the door and enters the Cantina about 30 ms later. Its door is thus measured for the first time at distance 0.
  Same pattern in the 0.7.4 and 0.7.5 recordings: flight 1 has no freeze, 2-4 do. (0.7.2: all four froze; start area not logged.)
  Likely reason, not proven: the jump back to the start does not trigger the game's area change.
- So LoadAheadCm could not help here and its benefit is untested. The freeze times of 0.7.2-0.7.5 also come from this situation; whether the
  player sees this freeze in normal play is unknown.
- Timers: nearly all the time is in named script functions. Worst single calls: BP_RandomEventManager_C:UpdatePlayerWithinValidSystemArea
  16.5-22.6 ms in every flight, BP_Hub_C:Timer_DoneSpawningCheck 10.8-13.3, BP_Hub_C:StartHub 6.6-8.2, automatic doors
  (UpdateAutoDoorBasedOnStreamingState) up to 5.7 per call, 53-75 ms per flight.
- AI spawner: worst frame 6.0-6.9 ms, of which one single spawn 5.0-5.8. Limiting spawns per frame would gain little.

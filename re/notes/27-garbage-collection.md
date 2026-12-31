# 27 - What one garbage collection spends its time on

Data: 59 collections with game-thread snapshots (`tools/gc_phases.py`, all recordings), 7.9 ms on average. PC: 8 cores, 16 logical.

| ms | step |
|---|---|
| 4.6 (59%) | game thread waits while helper threads mark objects in use (141ec89b0 > 141ecef00) |
| 0.95 | Respawn's own step: dead objects leave the name tables (141dc3340) |
| 0.8 | setting up the marking and gathering dead objects (141ec77a0, 140c3c650) |
| 0.6 | preparing unloaded levels (1438b8fb0) |
| 0.33 | clearing weak pointers (141ece2b0) |
| rest | listeners, small steps |

## How the marking uses the helpers
- N = 141d63540: logical processors - 2, or cores - 1 without SMT, at most 26. On this PC N = 14 (crash report of 2026-12-31 lists 14 threads of each set).
- The game has 3 sets of N threads: HP (EThreadPriority 5), NP (2, below normal), BP (4, lowest).
- 141ecef00 always starts **2 x N jobs: N on HP and N on NP**, with the same task priority, and returns only when all have finished.
  That is 28 jobs on 8 cores.
- Between counting and starting there is a call to the engine's platform hook (141ecef96: pointers to both counts and both job types).
  It is empty on Windows (140a4ae40, a shared `ret`), so only the call site may be patched.

## Idea, not proven
A job on a below-normal thread may start late or be pushed off its core, and the game thread waits for it. Also, 28 jobs
share locks. Fewer jobs, HP only, may finish sooner. It could also be slower: then the marking itself is the limit.
**The helpers have never been sampled, so what they do during the 4.6 ms is unknown.**

## Built in 0.7.11 (`src/gcmark.cpp`), off by default until measured
`GcMarkJobs` (live): 0 = stock, 1 = only the N higher-priority jobs, 2 = the same, at most cores - 1. No memory cost.
Three calls are redirected: 141ec8a74 (the marking), 141ecef96 (platform hook, sets the counts), 141ed8385 (body of a job, 141ed5f90).
Every job is timed instead of taking snapshots of the helpers, which would slow them down:
- `GC <frame> <start> <ms marking> <GcMarkJobs> <higher> <below-normal jobs> <objects>`
- `GJ <frame> <job> <h|n> <ms after the marking began> <ms> <% of that on a processor>`; report: `tools/gc_jobs.py <flight.log>`
Test: `test/test_gcmark.cpp`; all offline tests: `test/run_all.sh`. Flights: 0, 1, 1, 0 with everything else the same.
Not chosen: collecting less often (longer loading holds, note 18; dead objects stay in memory longer).

## What was behind the other slow frames (0.7.10 flights, 51 frames >= 16.7 ms)
Garbage collection 13, creating graphics memory 12, unclear 4. Game logic 22: enemies being spawned in the frame 13
(2.4-8.4 ms of it), one expensive timer 5 (random event check 3 x 8-11 ms, BP_Hub StartHub 8.3, bird flock 5.1), purging objects 1, unknown 3.

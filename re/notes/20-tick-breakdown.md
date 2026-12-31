# 20 - Which objects make the game logic slow (v0.7.5)

All per-object logic goes through `FTickFunction::ExecuteTick`, a virtual function. Found through the texts its neighbour
`DiagnosticMessage` uses ("[TickActor]", "[TickComponent]", ...); ExecuteTick is the slot before it.

| kind | vtable slot | function |
|---|---|---|
| Actor | 1457aade0 | 1432ce150 |
| ActorB (second class, skips actors with a flag at +0xE8) | 144e90be8 | 141134490 |
| Component | 144d38d20 | 143410fc0 |
| MeshPhysics | 1457ee470 | 1438ec9b0 |
| MeshCloth | 1457ee498 | 1438ec890 |
| PhysicsStart / PhysicsEnd | 1458d9350 / 1458d9378 | 1437db500 / 1437db240 |

Object at tick function +0x28 (first five kinds), class at object +0x10, name number at class +0x18, name table (FNamePool) 1468fd780.

`src/ticks.cpp` swaps the seven slots and adds up time per class, without time spent in ticks inside ticks. Game thread only.
`TickProfile=1` (live, default 0) turns it on; 0 passes calls through. Cost 50 ns per tick in the test.
Frames with >= `TickReportMs` (14) of game work are written, and every 500th frame for comparison:
`L <frame> = <ms in timed ticks> <calls> <game work ms>`, then the ten most expensive `L <frame> <kind:class> <ms> <calls> <longest ms>`.
Report: `python tools/tick_report.py <log>`.

Not covered: work outside object ticks (timers, async loading, streaming, UI, animation finished on worker threads). The gap between
"timed" and "game work" shows how much that is.

## Result (four 0.7.5 flights, 138 frames with >= 14 ms game work)
| mean ms per frame | slow frames | usual (every 500th) |
|---|---|---|
| game work | 16.0-17.2 | 7.2-7.9 |
| in object ticks | 3.5-3.6 | 2.4-2.6 |
| level steps >= 0.25 ms | 0.7-2.0 | - |
| merging tags | 0.6-0.8 | - |

**Object ticks are not the cause:** about 1 of the roughly 9 extra ms, mostly skeletal meshes, no single class. Class names resolve correctly.
Merging tags adds 4-10 ms in the worst single frames (20.2, 21.1, 21.4, 21.7, 51.1, 51.7 s).

Call stacks from two older recordings of the route (0.7.1, 65 slow frames without level work) show what else is in slow frames.
Extra samples per slow frame, 5.3 in total:
| extra | usual | path under UWorld::Tick |
|---|---|---|
| 1.42 | 0.02 | `1439edd90` -> AActor::ProcessEvent -> blueprint code. Unidentified; perhaps timers or delayed actions |
| 1.17 | 0.16 | `1439c9630` -> `141a4db80` -> `140ff0dd0` -> `140fda270` -> `140ffe8f0`, `140ffecc0`, AddUnique. Unidentified; perhaps a game subsystem |
Both are close to zero in usual frames, so they are bursts. Together about half of the extra time.
Next: name both, log which events and objects are behind them. Slow frames cluster at 20-30 s and 40-60 s.

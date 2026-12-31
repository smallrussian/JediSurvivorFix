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

Not yet run in the game: the class names are only tested against a fake name table.

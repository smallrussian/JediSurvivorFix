# Plan: Rebirth-style loading and drawing in Jedi: Survivor

Written 2026-12-31. Part A: steps A1-A4 built as v0.8.0, not flown yet (note 29). The rest is not built. Background: `FF7-REBIRTH-REPORT.md`, notes 15, 18, 19, 21, 24, 25.

## What the recordings say
From `20261231-104923_v0.7.8-record` (100 s flight, RTX 5080, 9800X3D, extra logging on, so a little slower than normal play).

| | Normal frame | Slow frame (>= 16.7 ms, 102 of 10864) |
|---|---|---|
| Whole frame | 9.1 ms | 20.2 ms |
| Graphics card working | 5.5 ms (median of all frames) | not split out |
| Graphics card waiting | 3.0 ms (median of all frames) | not split out |
| Render thread, drawing the scene (includes waits) | 4.7 ms | 11.4 ms |
| of that, deciding what is visible (InitViews) | 1.7 ms | 4.4 ms |
| Submission thread not waiting | 5.1 ms | 7.8 ms |

- **In a normal frame the game logic is the limit.** It hardly waits for drawing (0.07 ms, note 15), and the graphics card waits for the CPU.
- **In slow frames drawing does matter**: the game logic then waits about 5 ms for the render thread (note 15).
- **Loading an area took 0.33-0.37 s in the three freezes checked, on NVMe drives.** The 69 map files with Cantina or Valley_D2 in the name are
  1.8 MB on disk together. The textures and models they use are not counted, so it is likely, not proven, that reading is a small part.

## Order
1. Part A, loading: the largest expected gain in stutters, and most of the code it needs is already understood.
2. Part B, spreading one-frame jobs.
3. Part C, drawing: starts with a measurement that decides how far to go.
4. Part D, DirectStorage: only if step A1 shows that reading is slow.

Before any of it: `src/` holds uncommitted work on keeping texture blocks (`KeepTextureMB`). That must be finished and committed first.

Every step: own setting in `JSFix.ini` (0 = stock), tests, build, flights 2 on / 2 off, commit. A step that shows no gain stays off or is removed.

## Part A: load areas by distance, like Rebirth
Now: only the doors of the *current* area are checked, and a closed door counts as not there. `LoadAheadCm` (10 m) helps only within that.

| Step | What | Done when |
|---|---|---|
| A1 | Time every file read, unpacking and the loading thread while an area loads | We know what the 0.33 s consists of |
| A2 | Log only: each frame, measure the distance to **all** doors the game knows, and write down which areas we *would* load and when | The areas that froze the game would have been asked for >= 0.5 s earlier |
| A3 | Really ask for those areas, load only, not shown. Keep them until the player is clearly farther away (Rebirth's rule) | No freeze on the route in 2 of 2 flights |
| A4 | Use walking direction and speed to choose the order; memory limit, above which nothing extra is loaded | VRAM and RAM stay under the limit set |
| A5 | Play test: doors, lifts, fast travel, cutscenes, saving and loading | No missing floor, no stuck loading |

- Hooks: `14389f8f0` (per-frame check), `1438912b0` (doors of the area), `14388adf0` (requests levels), door list at manager +0x1D0.
- Open: whether that list holds the doors of areas that are not loaded. If not, A2 must collect them as they are seen, or read them from the game files.
- Risks: more memory; story doors that are closed on purpose. So extra areas are loaded but never shown, and the game itself decides when to show them.
- The freeze on the test route is partly caused by the test's jump back to the start (note 21). A5 has to show that real play gains too.

## Part B: spread one-frame jobs
| Step | What | Now |
|---|---|---|
| B1 | Actor start-up in batches with a clock check, order unchanged | A level always gets one step per frame, even when time is up |
| B2 | Deleting after a clean-up spread at 1-2 ms per frame | 6-10 ms in one frame, 12-13 times per flight |

B2 risk: loading waits until the clean-up is done, so it could wait longer. Part A makes that less harmful.

## Part C: GPU-driven drawing of the environment
A mod can do this: JSFix is inside the game and can record its own D3D12 commands. The work is in matching the game's materials, shadows, ray tracing and motion data.

| Step | What | Stop if |
|---|---|---|
| C1 | Measure drawing per mesh type: visibility, draw calls, shadows. Test with visibility work artificially reduced to see the most we could gain | Less than about 1 ms in slow frames |
| C2 | Speed up the existing visibility code first (`1427361d0`, `14270e5a0`): 0.9 ms normal, 3.0 ms in slow frames | - |
| C3 | Prototype for one mesh type, repeated rocks or plants: the GPU decides what is visible and draws it with `ExecuteIndirect`, using the game's own shaders | Picture differs, or no gain |
| C4 | The same for its shadows, then more mesh types | Gain per type too small |

Rebirth cuts meshes into small pieces ahead of time. Jedi's files do not have those, so C3 works with whole instances; cutting them up ourselves would be a later step.

## Part D: DirectStorage
A mod can do this: replace the file reads of the game's container system with a DirectStorage queue into main memory, as Rebirth does.
Jedi's files use Oodle, which stays on the CPU, so only the reading gets faster, not the unpacking.
Start only if A1 shows that reading takes a clear share of the loading time. On a SATA disk or hard drive the picture may differ.

## Everything I had called impossible, checked again
All four are possible. "Not realistic" was a judgement about effort, stated as if it were a fact.

| Item | Can a mod do it? | What it takes | What it could gain |
|---|---|---|---|
| Pause render work after 10 ms | Yes | Hook the submission thread's command loop (probably `142d8fa20`), stop only at safe points, carry on next frame. Rebirth marks which lists may be delayed; Jedi marks none, so we must work out which are safe. A wrong choice shows as flicker or a crash | Probably little: 196 stretches of >= 10 ms without a wait in 100 s, but only 3 of them touch a slow frame |
| Grow buffers without new memory each time | Yes | D3D12 offers it (reserved resources). Hook buffer creation and growth, map 64 KB tiles, handle freeing | Little is left: see below |
| GPU-driven environment | Yes | Part C | Nothing in normal frames while game logic is the limit; possibly part of the ~5 ms in slow frames |
| DirectStorage | Yes | Part D | Unknown until A1 |

Buffers: JSFix's larger pools already took most of this cost. In the 100 s recording 39 buffers still got their own memory, 185 ms in total.
Texture memory costs far more: 120 textures with their own memory, 874 ms, and 89 new memory blocks, 1042 ms (all threads together). That
is what `KeepTextureMB` and the render target pool are for.

Stretches were counted from samples 1 ms apart, so short waits are missed and the 196 is, if anything, too high.

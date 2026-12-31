# 25 — FF7 Rebirth next to Jedi: rendering and streaming

Static reading of `ff7rebirth_.exe` (UE 4.26, sha256 7528 0718...) with Ghidra and REA. **Rebirth was not run or measured**, so this shows
what its code does, not how much each point contributes to it running better. Nothing here is built into JSFix.
All addresses are Rebirth's unless marked Jedi. [C] = read in the code, [I] = inference, [?] = open.

## Short answer
The engine underneath is nearly the same. Of 1064 settings whose built-in default could be read in both exes, 28 differ, and some of those
are misread values. The D3D12 allocators have the same settings and values. Differences found: what the game sets at run time, a few
additions by Square Enix, and how it decides when to load.

## Problem by problem
| Jedi problem | Rebirth | better there? |
|---|---|---|
| Render target pool limit 400 MB, 754-1133 MB in use: shadow maps thrown away and remade (note 14) | Same pool code (1408b743c, > 2 frames unused). But 143afca38 sets the limit by resolution: **1800 MB from 1440 lines, else 800**; shadow cache 220 / 150 MB [C] | **yes** |
| Garbage collection forced after a level is unloaded | `s.ForceGCAfterLevelStreamedOut` and `s.ContinuouslyIncrementalGCWhileLevelsPendingPurge` are 0; built-in 1 in Jedi, **but not read there** (see ideas). Jedi's own manager asks for the collection [C]. The purge gets a budget (engine+0xe40 -> 14109f5b0): 1 ms, 2 ms in 30 fps mode [C] | **yes** |
| Streaming budget, one step per level however late it is | Loading and level limits 2.5 ms each (5 ms in 30 fps mode), 1410bc030 [C]. One level at a time in AddToWorld (141412318), clock checked after each batch. The limits themselves are not lower than Jedi's 1.8 ms | **yes**, for the clock checks |
| Actor start-up in one piece | Split into batches of 10 (`s.LevelStreamingRouteActorInitializationGranularity`, 140814410; not in Jedi) [C] | **yes** |
| EndPlay of a leaving level | All actors in one loop (in 140811388, per actor 1408118d4), no clock check inside it [C] | no |
| World frozen with 500 ms per frame while streaming | Large limits too (300 / 200 / 300 ms, 141845f78). One caller found, in 1410d8570; that it means loading screens only is [I] | [?] |
| Areas requested only at doors | Central manager (`0x1491d84b8`, 140cefc98) checks the player's position every frame against volumes and grid cells. A volume loads at its edge and unloads only after an extra margin (+0x2a8, 140cf08f4) [C] | **yes** |
| Buffers above the pool limit get their own memory | Limit is **64 KB** (142236a30, compared in 140c1f458); Jedi 512 KB. Above it: committed resource [C] | no, stricter |
| Texture blocks destroyed as soon as they are empty (note 24) | Same rule (1408f8ea0), new block also made while holding the lock (1408f8830). But the last reference to the heap is dropped in a **background task** (14171aadc, 1408f9f2c, 1408f9800) [C]. Whether Jedi does this too [?] | partly |

## What Rebirth has that Jedi's exe does not
- **Large buffers on mapped memory**: up to 16 heaps of 256 MB, 64 KB tiles mapped into reserved buffers as they grow (1446d1bd0, 1416b60b0,
  14082e04c, user 14097e580, `r.WindowsD3D12PhysicalHeap*`) [C]. Growing needs no new resource. Which data uses it [I]: the environment meshes.
- **Time slice at the end of the RHI frame**: after each command the clock is checked; past 10 ms the rest waits (140873400, 1416afdc8,
  `r.RHITimeSliceOnEndFrameCommandListMilliseconds`). Only for command lists marked for it (+0x209) [C].
- **DirectStorage** for file reads: two queues, one realtime, 8192 entries, no GPU device, so into RAM (14449452c, 140ae915c) [C].
- **Animation budget** (`a.Budget.*`, `a.BudgetFor60FPS.*`): fewer animation updates when over a set time per frame.
- **Own environment renderer** (`r.MassiveEnvironment*`): GPU culled meshlets, own streaming pool of 900-2500 MB.
- PSO precompile in a thread pool using 75 % of the cores.

## Same in both (an earlier draft had these as Rebirth-only)
`D3D12.AsyncDeferredDeletion=1`, `d3d12.FastAllocator.MinPagesToRetain=5`, `d3d12.ReadOnlyTextureAllocator.*` (4 / 20 MB, 8 textures),
`gc.MultithreadedDestructionEnabled` built-in 0 (Jedi's BaseEngine.ini sets it to True). `r.MeshStreaming=1` is in both games' config.
`in_jedi` in `re/ff7r/cvars.tsv` now comes from the strings in Jedi's exe, not from `re/cvarmap.tsv`, which misses settings.

## Ideas for Jedi (not built, not tested)
Ranking and effort: `FF7-REBIRTH-REPORT.md`.
1. **Spread the deleting after a collection over frames** (Rebirth: 1 ms per frame). Jedi: 6-10 ms, 12-13 per flight (note 18). Needs a hook;
   loading waits until the collection is done.
   *Dropped: the two GC settings to 0.* Jedi registers them (14097dc50, 14097da90) but no reader was found (rip-relative scan; control: it finds
   143891bd0 for the registration granularity next to them). Jedi's manager asks for the collection itself (+0x207, 14388fe30).
2. **Render target pool 1800 MB** at 1440 lines and up. With JSFix the pool is full at its 1200 MB (1193-1199) and ~100
   textures per flight are still made, 0.33 s (note 14): that is the most there is to gain. VRAM was already at ~14 of 16 GB.
3. **Keep empty texture blocks** (note 24). Rebirth does not do this; the reason remains our own recording. Its background release is a
   second option, but it helps only if destroying is slow. Our measurements are of creating.
4. **Actor start-up in batches with a clock check**. Needs a hook in Jedi's AddToWorld; order of start-up must stay the same.
5. **Request areas earlier** (distance plus margin). Largest change; depends on Jedi's level data and memory.
Not worth copying: Rebirth's 64 KB buffer limit. Possible in a mod but large: mapped buffers,
DirectStorage, the environment renderer (`PLAN-REBIRTH-STYLE.md`).

## Not settled
- How Rebirth avoids the cost of buffers above 64 KB. Mapped buffers may be part of it.
- Contents and distances of its volumes and grids (level data, not read).
- 1410d8570 (17 KB) and the preload switch types were not read through.

## Saved analysis: Ghidra does not have to run again
- `ghidra-saved/ff7r/` (not in git), copy in `C:\Users\Julian\GhidraProjects\FF7Rebirth\`: `full/FF7R.gpr` (whole exe analysed, open it in
  Ghidra 12.1.4) and `rea-snapshot.json`. `targeted/FF7RT.gpr` is not usable: it cuts functions off after the stack check. It can be deleted.
- One function: `tools/ff7r/decompile.sh <address>`, seconds, opens the full project read-only (tested). Who reads a setting: `python tools/ff7r/readers.py <regex>`.
- Code already translated: `re/ff7r/decomp/` (not in git; copied to C: too). Names: `re/ff7r/names.tsv`.
- REA's own project is deleted when it closes. The snapshot keeps only its results; use `decompile.sh` for new functions.

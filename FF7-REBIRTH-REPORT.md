# FF7 Rebirth compared with Jedi: Survivor

Report of 2026-12-31. Question: Rebirth uses the same engine version (Unreal Engine 4.26) and runs much better. What does it do
differently in rendering and in streaming/loading, compared with the problems found in Jedi?

Nothing from this report has been built into JSFix.

## 1. Result

The engine underneath is nearly the same. The differences are in what each game sets and adds on top:

1. Rebirth gives the render target pool far more room: 1800 MB from 1440 lines, against 400 MB in Jedi.
2. Rebirth does not force a memory clean-up each time a level is unloaded, and spreads the deleting over frames. Jedi's own streaming
   manager asks for a clean-up after unloading, and does it in one frame.
3. Rebirth splits level loading into smaller pieces and checks the clock between them.
4. Rebirth decides what to load from the player's position, every frame. Jedi asks for areas at doors.
5. Rebirth has extra systems of its own: buffers on mapped memory, a time slice on the RHI thread, DirectStorage, an animation time
   budget and its own environment renderer.

It is not better everywhere. It removes a level's actors in one go like Jedi, destroys empty texture blocks by the same rule, and has a
stricter limit for pooled buffers.

**Limits of this report.** The code and settings were read; Rebirth was not run or measured. The report shows what the code does, not how
much each difference contributes to the better frame times.

Marks used below: **[code]** read in the code or config, **[likely]** a conclusion from it, **[open]** not known.

## 2. How it was done

- `ff7rebirth_.exe` is not packed. Ghidra 12.1.4 analysed all of it once (about 40 minutes); the project is saved (section 8).
- About 115 functions were decompiled with REA, picked by following settings and text to the code that uses them.
- The game's config files were read from its pak files.
- Rebirth's 2025 found settings were looked up in Jedi's exe. The built-in default could be read in both games for 1064 of them; 28 differ,
  and some of those are misread values. 320 of the 2025 do not exist in Jedi.
- The Jedi side comes from the earlier notes in `re/notes/` and the recorded flights.

## 3. Rendering

### 3.1 Render target pool (shadow maps)
**Jedi:** the limit is 400 MB while the pool holds 754-1133 MB. Above the limit, anything unused for more than 2 frames is thrown away, so about
1000 textures are made per flight. About 790 of them are shadow maps, at about 2.7 ms each. With JSFix's 1200 MB this fell to about 100
(3.3 s of work down to 0.33 s). Hitches fell from 211-219 to 56-75, but the streaming changes were switched on in the same flights. The pool
now fills to JSFix's limit (1193-1199 MB), so it still throws a little away (note 14).

**Rebirth:** same pool, same rule, same built-in 400 MB. But the game sets the limit when the resolution is set [code]:

| Resolution height | Pool limit | Shadow cache |
|---|---|---|
| 1440 and up | 1800 MB | 220 MB |
| below 1440 | 800 MB | 150 MB |

This supports the fix JSFix already has, and suggests its limit is on the low side for 1440 lines and up. Code: `1408b743c`, `143afca38`.

### 3.2 Buffers
**Jedi:** buffers above 512 KB do not come from the pool. Each gets its own memory from the driver, about 3-5 ms, and can block the render thread.

**Rebirth:** the limit is lower, 64 KB, and larger buffers also get their own memory [code]. So the pool is not the reason it runs better.
It does have a second system Jedi lacks: heaps of 256 MB (up to 4 GB in total) whose 64 KB tiles are mapped into large buffers as those grow.
Growing then needs no new allocation from the driver unless another heap is needed [code]. It probably serves the environment meshes [likely].
How it avoids the cost for other buffers above 64 KB is [open]. Code: `142236a30`, `140c1f458`, `14082e04c`, `1416b60b0`, `14097e580`.

### 3.3 Texture blocks
**Jedi:** a block is destroyed the moment it is empty, and a new one is made while a lock is held (note 24).

**Rebirth:** the same on both points, with the same block sizes (4 to 20 MB). One difference: the last step of releasing the block's memory
is done in a background task [code]. Whether Jedi does that too is [open]. Code: `1408f8ea0`, `1408f8830`, `14171aadc`, `1408f9f2c`.

### 3.4 RHI thread time slice
Rebirth can stop translating certain command lists at the end of a frame once 10 ms have passed, and carry on later. It checks the clock after
each command. Only lists marked for it are treated this way [code]. Jedi has no such setting. Code: `140873400`, `1416afdc8`.

### 3.5 Other rendering differences
- **Environment renderer** (`r.MassiveEnvironment*`): the GPU decides which small mesh pieces are drawn; own streaming pool of 900-2500 MB.
- **Shader preparation**: a thread pool using 75 % of the cores.
- **Animation budget** (`a.Budget.*`, with a separate 60 fps set): characters update less often when animation goes over its time.
- **Dynamic resolution** between 75 and 100 % is set in the config.

## 4. Streaming and loading

### 4.1 Deciding what to load
**Jedi:** areas are requested only at doors, so the loading comes in bursts there.

**Rebirth:** a central manager compares the player's position with every streaming volume and grid cell each frame [code]. A volume loads when
the player enters it and unloads only after an extra distance beyond its edge, so walking back and forth does not load it twice. There are
also switch volumes, including preload types; those were not read through. The distances are in the level data and are [open].
Code: `140cefc98`, `140cf08f4`, `140cf1260`.

### 4.2 Time limits per frame
| | Jedi | Rebirth |
|---|---|---|
| Normal play | 1.8 ms with VSync, otherwise 3.6 ms, for its own streaming manager | 2.5 ms loading and 2.5 ms adding levels; 5 ms each in 30 fps mode |
| Kept to? | No: every level gets at least one step per frame, however late it is | One level at a time, clock checked after each batch |
| Actor start-up | No batch setting | Batches of 10 |
| Large limits | 500 ms per frame during a streaming pause, with the world frozen | 300 / 200 / 300 ms in a special mode |

Rebirth's limits are not lower than Jedi's; the difference is the checking. Its special mode is probably for loading screens [likely]: only one
place that switches it on was found. Code: `1410bc030`, `141412318`, `140814410`, `141845f78`.

### 4.3 Removing levels
Both games switch off components in batches. Both then run the "end play" step for actors with too little checking: Rebirth does all actors of
the level in one loop [code], Jedi checks the clock only every 100 actors. No improvement to copy here. Code: `140811388`.

### 4.4 Memory clean-up (garbage collection)
| | Jedi | Rebirth |
|---|---|---|
| Who asks for it | Its own streaming manager, whenever unloaded levels are waiting | A timer of 60 s, or too many unloaded levels waiting |
| Cost | Full collection in one frame, 6-10 ms, 12-13 times per flight; loading waits for it, up to 5 s | Deleting gets 1 ms per frame, 2 ms in 30 fps mode |

**The two engine settings do not explain this.** `s.ForceGCAfterLevelStreamedOut` and `s.ContinuouslyIncrementalGCWhileLevelsPendingPurge` are 0
in Rebirth and 1 in Jedi. But no code in Jedi's exe was found that reads them, only the code that registers them (the same search does find
the reader of a neighbouring setting). Turning them off in Jedi will therefore most likely do nothing.

JSFix can already shorten Jedi's 5 s wait (`GcMinPeriodMs`, off by default); no clear gain was measured (note 18). In Jedi's recording the deletion work added about
105 ms to the slow frames (note 24). Code: `1407bfba0`, `14109f2ac`, `14109f5b0`.

### 4.5 Reading files
Rebirth reads through DirectStorage, with one normal and one realtime queue, into main memory and not straight to the GPU [code]. Jedi's exe has
no DirectStorage. Code: `14449452c`, `140ae915c`.

## 5. What is the same

Same setting and same built-in value in both games, so not an explanation: releasing D3D12 resources on another thread, keeping at least 5
upload pages, the texture pool sizes, and the batch size for adding components. Mesh streaming is switched on in both.

## 6. Ideas for Jedi

None of these is built or tested. Best first.

| # | Idea | Effort | Expected | Risk |
|---|---|---|---|---|
| 1 | Keep empty texture blocks (note 24) | Medium | Fewer slow creations in bursts | More VRAM, up to the limit chosen |
| 2 | Spread the deleting after a clean-up over several frames, like Rebirth's 1 ms per frame | Medium to large, needs a hook | A smaller spike at each of the 12-13 clean-ups per flight | Jedi loads nothing until the clean-up is done, so loading could wait longer |
| 3 | Render target pool to 1800 MB from 1440 lines | Small | At most the ~100 creations per flight that are left (0.33 s); the pool is full at JSFix's 1200 MB | Up to 600 MB more VRAM; about 14 of 16 GB was already in use in the test flights |
| 4 | Actor start-up in batches with a clock check | Large, needs a hook | Shorter spikes when areas appear | Order of start-up must stay the same, or things break |
| 5 | Ask for areas earlier, by distance | Very large | Would spread the loading before doors | Memory; depends on Jedi's level data |

Idea 1 rests on our own recording; Rebirth does not do it. **Dropped:** turning off the two clean-up settings (section 4.4). Not worth copying:
the 64 KB buffer limit. Mapped buffers, DirectStorage and the environment renderer are possible
in a mod, but large jobs: see `PLAN-REBIRTH-STYLE.md`.

## 7. Not settled

- How much each difference matters. That would need a recording of Rebirth while it runs.
- How Rebirth avoids the cost of ordinary buffers above 64 KB.
- The sizes and distances of its streaming volumes and grids.
- The preload switch types, and the large function `1410d8570` that switches the special loading mode.

## 8. Saved files

Ghidra does not have to analyse the exe again.

| What | Where |
|---|---|
| Full Ghidra project (Ghidra 12.1.4) | `ghidra-saved/ff7r/full/FF7R.gpr` |
| Second copy | `C:\Users\Julian\GhidraProjects\FF7Rebirth\` |
| REA snapshot | `ghidra-saved/ff7r/rea-snapshot.json` |
| Decompiled functions | `re/ff7r/decomp/` |
| Named functions | `re/ff7r/names.tsv` |
| Settings with the defaults of both games | `re/ff7r/cvars.tsv` |
| Short technical note | `re/notes/25-ff7-rebirth-comparison.md` |

`ghidra-saved/`, `re/ff7r/decomp/` and `re/ff7r/config/` are kept out of git: they are large or contain Square Enix's code. The `targeted`
project in both folders is not usable (it cuts functions off) and can be deleted.

- Decompile another function, takes seconds: `bash tools/ff7r/decompile.sh <address>`
- Find the code that reads a setting: `python tools/ff7r/readers.py <name>`

The analysis belongs to the exe with sha256 `752807180c4ed919667ff0ec163046410187e873888dd75248e78aaa72e363dc`. After a game update the
addresses may no longer match the installed game.

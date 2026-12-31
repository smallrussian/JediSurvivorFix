# 15 — Where the game thread's time goes (v0.7.0, every frame sampled)

`bench-results/20261229-230121_v0.7.0-record`: one 100 s flight, fixes on, stacks at ~1 kHz for every frame.
11,301 frames, 112.9 fps while recording. 61 engine frames >= 16.7 ms ("slow").

| game thread, ms per frame | normal | slow |
|---|---|---|
| actor/component ticks (native) | 1.70 | 2.46 |
| Blueprint scripts | 1.03 | 3.44 |
| animation | 1.01 | 1.26 |
| tick scheduling | 0.75 | 0.95 |
| waiting, other than for the render thread | 0.74 | 0.95 |
| UE4SS (only there for the benchmark) | 0.64 | 0.62 |
| physics | 0.63 | 0.90 |
| streaming | 0.28 | 0.92 |
| waiting for the render thread | 0.07 | 5.34 |

The buckets come from identified functions, some at medium confidence; remaining time is other engine work.
- No single hot function: the largest own-time entry is 0.27 ms (waking worker threads).
- UE4SS hooks the script VM, so it taxes every Blueprint call. JSFix does not need it.
- Slow frames are mainly render-side: the render thread spends 19% of its samples there in
  `FRHICommandListBase::WaitForDispatch` (2% normally). At those moments the RHI thread is in the kernel through the
  NVIDIA driver (~30%) or creating committed buffers (19%).

## Submission (RHI) thread: 64-128 KB readback buffers
| flight | 64-128 KB: count, total, worst | near slow frames | 16 MB upload pages: count, total | near slow frames |
|---|---|---|---|---|
| record | 73, 380 ms, 23.3 ms | 9 of 61 | 24, 103 ms | 1 |
| 01_JSFix | 56, 261 ms, 17.4 ms | 9 of 49 | 16, 61 ms | 2 |
| 02_JSFix | 0 | - | 11, 24 ms | 1 |
| 01_Stock | 0 | - | 13, 67 ms | 6 of 73 |

All are READBACK heap, made through 142253420. The readback pool's largest allocation is 64 KB (note 07), so these just miss
it and each gets its own committed resource: the same fault as the upload/default buffers fixed in v0.4.
Not known: what reads them back, or why only two of the four flights checked had them (02_Stock was not checked).
The 16 MB upload pages rarely fall near a slow frame, so changing UploadPageSizeMB is no longer the next step (corrects note 14).

## Fix (v0.7.1)
`[Fixes] ReadbackMaxAllocKB=256` (0 = stock 64): the immediate at 142208188 in the pool constructor, applied at start-up.
The buffers are made by 142213610 (debug name "StagedRead", a copy to a staging buffer). It has the pool allocator inlined and
checks the same limit field (+0x34), then falls back to a committed buffer. Requests grew by ~400 bytes from one to the next, and
each larger size makes a new buffer. Readback pools are 4 MB, so 256 KB fits. Checked in `test/test_poollimit.cpp`.

## Result in the game (v0.7.1)
Same route, stacks recorded for every frame. `20261230-210406_v0.7.1-record1`, `20261230-210605_v0.7.1-record2`.

| | 0.7.0 record | 0.7.1 record 1 | 0.7.1 record 2 |
|---|---|---|---|
| 64-128 KB readback buffers | 73 (380 ms) | 0 | 0 |
| engine frames >= 16.7 ms | 61 | 34 | 38 |
| of those, waiting >= 5 ms for the render thread | 31 | 14 | 15 |
| hitches (bench definition) | 79 | 63 | 38 |
| waiting, ms per minute | 646 | 539 | 344 |
| average fps / 1% low | 112.9 / 46.3 | 122.7 / 48.6 | 118.4 / 50.9 |
| textures created on the render thread | 117 (480 ms) | 107 (403 ms) | 46 (147 ms) |

Caveats: separate game sessions, one flight before the fix, and both new flights are marked "game was paused". The fix explains
the missing buffers; it does not by itself explain the rest (0.7.0 flights without these buffers existed too).

## Remaining driver stall
The submission thread stalls inside nvwgf2umx -> D3D12Core -> kernel under 1422130c0, called at the start of render passes
(14221bef0): it clears colour and depth targets (`RHIClearMRT`-like). 34 / 17 / 2 frames had 3 or more samples there.

## Next
1. Create the common shadow map sizes ahead of time instead of mid-frame.
2. Name the scripts behind the Blueprint cost in slow frames.

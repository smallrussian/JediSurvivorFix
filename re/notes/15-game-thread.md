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

## Next
1. Upload page size (`UploadPageSizeMB`, ours is 16): compare 8 MB; or allocate the pages before they are needed.
2. Blueprint cost in slow frames: which scripts (needs the function name logged).

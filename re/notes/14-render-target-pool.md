# 14 — Render target pool: why shadow maps are re-created (v0.7.0)

Data: the two full 100 s flights of 2026-12-29 (`bench-results/20261229-185909_v0.6.1`). Decompiled with REA (Ghidra).

## Evidence
- ~1,000 render target creations per flight (first pass 982, second flight 1,016) but only ~25 different descriptions.
  R16_TYPELESS shadow maps (2048², 1024², 512², 256²) are ~790 of them, ~2.7 ms each on the render thread.
- ~3 GB created per flight; keeping the most ever created within 3 frames of each kind would take ~175 MB
  (a rough estimate: targets already in the pool are not in the log).
- `TickPoolElements` (142e0ae20): `limit = min(r.RenderTargetPoolMin, 2000) MB`; while the pool is larger, the
  longest-unused free target is deleted if unused for more than 2 frames. BaseScalability sets 400 at Effects "High"/"Epic".
- `FindFreeElementInternal` (142dfd400): reuses only an exact match that is free, else creates a committed texture.

So a pool sitting above its limit deletes every shadow map that goes unused for 3 frames, then pays to make it again.
Measured since (below): with the stock 400 MB limit the live pool holds 754-1133 MB, so it is always over the limit.

## Fix
`[Fixes] RenderTargetPoolMB=1200` (0 = stock): `limit = max(min(cvar, 2000), RenderTargetPoolMB)`. 13 bytes at 142e0ae83
jump to a stub; nothing else in the pool changes. Live switch through control.txt; the benchmark's stock mode now turns it off.
Log: `G <frame> <targets> <pool MB> <game's limit> <our minimum>`, 5x/s.
Cost: up to the difference in video memory.

## Tests
`test/test_poollimit.cpp` runs the patched instructions (stock, raised, back to stock) and checks the patch on the real exe.

## Result in the game (`bench-results/20261229-222531_v0.7.0`)
100 s route, order on-off-off-on, no warm-up. "Off" = pool fix and streaming changes off together, so this is their combined effect.

| | on 1 | on 2 | off 1 | off 2 |
|---|---|---|---|---|
| average fps | 118.2 | 122.7 | 121.2 | 122.1 |
| 1% low fps | 47.5 | 51.3 | 40.2 | 41.9 |
| hitches (bench definition, >= 16 ms) | 75 | 56 | 219 | 211 |
| displayed frames > 25 ms | 19 | 17 | 39 | 27 |
| worst frame ms | 87 | 49 | 84 | 89 |
| pool textures created | 101 | 94 | 1068 | 1038 |
| time creating them, s | 0.33 | 0.35 | 3.35 | 3.22 |
| pool MB, median / max | 1193 / 1199 | 1196 / 1199 | 954 / 1133 | 955 / 1132 |

Caveats: two flights per mode. Three flights are marked invalid because the game reported itself paused for some ticks
(on 1: 0, off 1: 152, off 2: 178, on 2: 43, of ~12,000); why is unknown. Total GPU memory in use reached ~14 GB of 16.
With the fix on the pool fills to our limit, so it still evicts a little.

## Hitches left with the fix on (131)
No cause assigned 83, resource creation 35, streaming 7, GC 5, tags 1. The 83 split (first match wins):
- 23: a GPU memory allocation of >= 3 ms on another thread overlaps (mostly 16 MB upload buffers, 16-19 MB heaps, 4096^2 textures).
  Only ~2.5% of ordinary frames overlap one. Likely lock contention in the driver/D3D12; not proven.
- 21: game thread waiting for the render thread. In the older profiled flight, 23% of render-thread samples in otherwise
  unexplained slow frames were waiting on worker tasks from 142db1270 (not yet identified).
- 16: game thread itself busy, no hooked function responsible.
- 23: the engine frame was normal; the delay appeared only at presentation.

## Next
1. The other-thread allocations: 16 MB is our own UploadPageSizeMB, so test 8 MB, or allocate pages ahead of time.
2. Identify 142db1270 and what its workers are doing.
3. The level streaming spike at ~18.7 s.

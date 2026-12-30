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
**Inferred, not yet measured:** that the live pool sits above the limit. The new `G` log line shows it.

## Fix
`[Fixes] RenderTargetPoolMB=1200` (0 = stock): `limit = max(min(cvar, 2000), RenderTargetPoolMB)`. 13 bytes at 142e0ae83
jump to a stub; nothing else in the pool changes. Live switch through control.txt; the benchmark's stock mode now turns it off.
Log: `G <frame> <targets> <pool MB> <game's limit> <our minimum>`, 5x/s.
Cost: up to the difference in video memory.

## Tests
`test/test_poollimit.cpp` runs the patched instructions (stock, raised, back to stock) and checks the patch on the real exe.
**Not yet run in the game.**

## Next, once measured
Level streaming spike at ~18.7 s; heap creation (16-20 MB) at ~20.3 s; the unexplained slow frames.

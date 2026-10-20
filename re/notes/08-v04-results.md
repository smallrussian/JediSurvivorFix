# 08 — v0.4 result (allocator limits) and what is left

Log: `re/captures/hitches_20261020_160056.log` (16,113 frames, 1.76 min). Compared per minute with the 0.3 capture
(`hitches_20261020_154948.log`, 3.38 min). Same route per the tester, but different length — treat as indicative.

## The fix did what it targeted
| committed-resource source (per minute) | 0.3 | 0.4 |
|---|---|---|
| #1 per-frame structured buffer (142633fb0) | 274 calls, 1455 ms | 14 calls, 7.7 ms (-99.5%) |
| #3 per-frame upload buffer (1426c4470) | 76 calls, 347 ms | 1 call, 0.4 ms (-99.9%) |
| Niagara AllocateGPU (now pooled) | 129 ms | 1.9 ms |
| skin cache | 88 ms | 45 ms |

## Overall
| per minute | 0.3 | 0.4 |
|---|---|---|
| frames >= 25 ms | 76.7 | 43.3 (-44%) |
| frames >= 50 ms | 9.8 | 13.7 |
| game thread waiting in FFrameEndSync (calls >= 0.5 ms) | 23.4 s | 9.3 s (-60%) |
| render-thread CreateCommittedResource | 2.94 s | 2.63 s |

Render-thread creation time barely fell because **shadow depth targets** (1427c2a40, R16_TYPELESS 128–2048²)
tripled in this run: 122 → 386 creations/min (~4.6 ms each, up to 25 per frame). The buffer patch does not touch the
render-target pool, so this is most likely scene content — not proven (needs an A/B run with the fix disabled).

## What the >= 50 ms frames are now
Not resource creation: the render thread is idle (70–85% waiting); the game thread is doing streaming work:
- `ProcessLoadedPackagesFromGameThread` (141dc4040): AsyncLoading2 finalising packages on the game thread.
- Respawn's `UpdateWhileWaitingForVSync` (14389d220) running inside FFrameEndSync::Sync.
- `TickHyperspaceLoad` level activation chains; GC (one frame 116 ms).

## Next candidates
1. Shadow render-target churn: raise `r.RenderTargetPoolMin` (UE frees pooled targets unused for >2 frames once the
   pool exceeds this budget) — needs a runtime cvar setter in the mod; A/B run to separate scene vs fix.
2. Game-thread streaming spikes (package finalisation, update-while-waiting, level activation).
3. Load hitch: AppendTags called thousands of times per frame from world-state restore.

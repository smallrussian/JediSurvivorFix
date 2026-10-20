# 11 — v0.5 result (streaming timing + scheduling)

Log: `re/captures/hitches_20261020_164819.log` (14,927 frames, 1.74 min). 26 streaming handlers wrapped;
stock component batch size = 10 (clamped to 4). Compared per minute with v0.4 (`hitches_20261020_160056.log`).

## Where game-thread streaming time goes (calls >= 0.25 ms)
| state | meaning | calls | total | max |
|---|---|---|---|---|
| Lvl9 / Sub4 | add level to world → register components | 1582 / 1235 | 1671 / 1390 ms | 101 ms |
| Mgr3 / Mgr5 | manager: loading root level / initial sublevels | 1 / 1 | 1367 / 296 ms | — |
| Lvl10 | remove level from world | 533 | 437 ms | 48 ms |
| Sub6 / Sub7 | register / activate actors | 70 / 187 | 72 / 142 ms | 25 / 3 ms |

9 of 11 component steps >= 10 ms are within 30 frames of a manager load state (level transitions); only 2 occur
in normal play (15, 53 ms).

Deadline enforcement deferred 16,544 level steps (~9,500/min), up to 369 in one frame — confirming that
before v0.5 hundreds of level steps ran per frame regardless of the budget. Starvation guard forced 1,191.

## Frame-time comparison (indicative; same route, different session)
| per minute | v0.4 | v0.5 |
|---|---|---|
| p99.9 | 47.0 ms | 40.4 ms |
| frames 50–200 ms | 8.5 | 6.9 |
| FrameEndSync wait | 9.3 s | 5.3 s |
| frames >= 25 ms | 43.3 | 50.7 |
| median | 5.9 ms | 7.5 ms |

76 of 88 hitch frames had no deferred steps. Their cause: game thread waiting (55%) on the render thread, which is
in `CreateCommittedResource` (2.7 s/min) — shadow-map render targets (see 08). Frames with deferrals have a higher
median (streaming-heavy frames) but few hitches (12 of 858).

## Open
- Median/≥25 ms regressions are not explained by the deferrals; need an A/B on the same build
  (`EnforceDeadline=0`, `MaxComponentBatch=0`) to attribute.
- Next render-side target: shadow depth target churn in the render target pool.
- Level transitions (manager load states) remain long by design (blocking load).

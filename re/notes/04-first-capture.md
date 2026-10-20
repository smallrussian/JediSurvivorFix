# 04 — First in-game capture (2026-10-20, ~111 s, profiler 0.1)

Log: `re/captures/hitches_20261020_151252.log`. Game thread sampled at 1 kHz; 5 hooks installed.
Note: RivaTuner (`RTSSHooks64.dll`) was loaded.

## Numbers
- 12,884 frames, median **6.2 ms**, p99 **31.3 ms**, 285 frames >= 25 ms.
- Timed hooks: engine conditional GC x17 (max **81 ms**), IncrementalPurgeGarbage max **65 ms**.

## Timeline
| period | what | dominant hitch cause |
|---|---|---|
| 0–45 s | menus + load | Win32 message pump / cursor calls (`PeekMessage`, `WindowFromPoint`, `SetCursor`) — mouse-driven menus |
| 42 s | level load | **1.6 s** frame: world-state restore → `FGameplayTagContainer::AppendTags` O(N·M) (1.1 s) |
| 45–111 s | gameplay | **25–65 ms spikes, game thread idle in `FFrameEndSync::Sync`** waiting for the render thread |

## Finding A — gameplay spikes are render-side
95% of gameplay hitch wait samples: `FEngineLoop::Tick → FFrameEndSync::Sync (1439ed2c0) →
FRenderCommandFence::Wait (142dce1d0) → FEventWin::Wait (141d66630) → WaitForSingleObjectEx`.
The game thread finished its work and is blocked on the render thread finishing the previous frame.
Profiler 0.2 samples the render and RHI threads to find out what they are doing.

## Finding B — quadratic tag merge in level-state restore (FIXED in 0.2)
Path (1,048 samples in one frame):
`UGameEngine::Tick → URsStreamingManager::Tick (14389c060) → hyperspace load state (14389f790)
 → … → delegate → URsSaveGameManager (1411e8350) → world-state definition tree (14138d290, recursive 14138be60)
 → 141b59320 → 1411a3710 → GetCombinedTags (1411ac000) → FGameplayTagContainer::AppendTags (142f80710)
 → TArray::AddUnique (140a6e290)` — 72% of the frame is the AddUnique linear scan.

`GetCombinedTags` rebuilds a cached union of three tag containers whenever its dirty flag is set
(setters reference `"LevelTags"`, `"Level.Void.IsVisible"`), and the restore loop dirties + queries it
per definition. Stock `AppendTags` is O(N·M).

Fix: `src/fixes.cpp` replaces `AppendTags` with an order-preserving hash-set merge, O(N+M).
`test/test_append_tags.cpp`: 200 randomized cases incl. self-append byte-identical to the stock algorithm;
8000+8000 tags: 27 ms → 0.16 ms.
Follow-ups: `RemoveTags` (142f88920) is also O(N·M); the per-definition cache invalidation itself.

## Finding C — Win32 calls in menus (lower priority)
`NtUserWindowFromPoint` from `141fa1ac0`, `NtUserPeekMessage` from `141fa7730`, `EnumDisplaySettings` from
`141f9e430` (display metrics rebuild). Mostly in menus with the mouse; may be inflated by overlays.

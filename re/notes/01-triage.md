# 01 — Binary triage (JediSurvivor.exe)

## Identity
- File: `SwGame/Binaries/Win64/JediSurvivor.exe` (115,507,200 bytes)
- SHA-256: `c2f786c88bcecc8db77a2af5164ef6f4ba2cfbfcc28a1dc368438fe30ad5f8d7`
- PE timestamp 1725904024 (2024-09-09); internal name `SwGame-Win64-Shipping.exe`
- Engine: `++UE4+Release-4.26-CL-0` (Respawn fork, monolithic Shipping build)
- Image base `0x140000000`, entry point RVA `0x4ba5fbc`

## Sections (tools/pe.py)
| section | VA | size | entropy | note |
|---|---|---|---|---|
| .text | 0x1000 | 0x4c77000 | 6.68 | plain compiled code, not packed/virtualized |
| .rdata | 0x4c78000 | 0x1783000 | 4.28 | strings, vtables, RTTI |
| .data | 0x63fb000 | 0x7a6000 | 4.44 | globals (cvar storage, singletons) |
| .pdata | 0x6ba1000 | 0x40e000 | | ~270k unwind entries → function boundaries |
| .ooa / .rune | 0x7229000 | tiny | | EA activation stub — **out of scope, do not touch** |

No Denuvo-style VM sections. Code is directly analyzable.

## Imports / exports
- Exports: 743, all Wwise (`AK::SoundEngine::*`) — no UE symbols. See `re/strings/exports_wwise.txt`.
- Imports include `VERSION.dll`, `dxgi.dll`, `d3d11.dll`, `WINMM.dll` → any of these
  works as a proxy-DLL injection point. D3D12 is loaded dynamically.

## Streaming / CPU subsystems found (strings, see re/strings/streaming_cvar_help.txt)
Respawn layered a custom world-streaming system (`RsStreamingManager`) over UE level streaming.

Likely hitch sources, by stated behaviour:
- `rs.streaming.gcmode` — **default 0 = full GC in a single frame during the streaming tick.**
  Mode 1 = incremental GC over multiple frames. Mode 2 = end-of-frame GC, streaming paused 2 frames.
- `rs.streaming.AlwaysUnloadBeforeLoading` — unload + GC before loading new levels.
- `rs.streaming.hyperspacegcframes` — forced GC every N frames during hyperspace loads.
- `rs.streaming.maxactorregistrationsperframe` / `maxactoractivationsperframe` — per-level,
  per-frame caps on game-thread actor registration/activation (`<=0` = unlimited).
- `rs.streaming.incrementalprocessing.{pinned,sliding}windowsize` — how many streaming areas are
  evaluated per frame.
- `rs.Streaming.BudgetPerSecondInMs` — streaming budget derived from work done incl. frame-end sync.
- `rs.streaming.ThrottleRenderCommands`, `respawn.Throttle{Primitive,Light,Decal}AddRemove` —
  render-thread scene add/remove throttling for streamed levels.
- `respawn.StreamingManagerTickLocation` — 1 = tick RsStreamingManager after RedrawViewports.
- `respawn.AsyncTextureResourceCreate` — create RHI textures on the async loading thread.
- `respawn.MinInitResourcesPerFrame`, `respawn.DisableIdleTasks` — render-resource init budget.
- `respawn.D3D12.EvictLowLevelPSOs` — only keep PSOs that are in the high-level cache.
- `rs.SaveGame.AllowAsyncLevelSavesDuringStreaming` — 0 = synchronous save ("replicates JFO1").
- `s.AsyncLoadingThreadEnabled` — registered as a *placeholder* (UE4.26 Zen loader decides
  threading from config/command line elsewhere). Must verify actual runtime state in code.

## Open questions (for Ghidra phase)
1. Where is `IConsoleManager::Singleton`? (lets the mod read/write any cvar, incl. cheat/read-only)
2. RsStreamingManager tick: what runs on the game thread per frame, and what blocks?
3. Which GC path does gcmode 0 call (`CollectGarbage` full purge?) and how often?
4. Is the async loading thread actually enabled at runtime (FAsyncLoadingThreadSettings)?
5. Where do synchronous loads (`FlushAsyncLoading` / `LoadObject` on game thread) happen during play?
6. PSO creation path in D3D12 RHI — does it compile on the render/RHI thread at draw time?

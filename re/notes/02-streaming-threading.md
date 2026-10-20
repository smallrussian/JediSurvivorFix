# 02 — How streaming is split across threads

Evidence types: **[S]** static code/strings in JediSurvivor.exe, **[C]** shipped config extracted
from `pakchunk0-WindowsNoEditor.pak` (`re/config/`), **[E]** inference from stock UE 4.26 engine
behaviour (not yet confirmed in this binary). Nothing here has been observed at runtime yet.

## Key addresses
| what | address |
|---|---|
| `IConsoleManager::Singleton` | `0x1468700b0` |
| `IConsoleManager::SetupSingleton` | `0x141c35ed0` |
| timeslicing profile selector (reads `r.VSync`) | `0x141d59c30` |
| RsStreamingManager code cluster (readers of rs.streaming.* globals) | `0x14388ad30 … 0x14389f81b` |
| `s.ForceGCAfterLevelStreamedOut` reader (level streaming / GC) | `0x14097dc50` |
| `RsStreamingManagerUpdateWhileWaitingForVSync` readers | `0x1409a52e0`, `0x1439ed2d4` |
| `respawn.StreamingManagerTickLocation` readers | `0x140981060`, `0x14355b324`, `0x14355b540` |

Cvar → storage address table: `re/cvarmap.tsv`; compiled defaults: `re/streaming_cvar_defaults.txt`.
IConsoleManager vtable (MSVC reverses overload order): `+0x10` Register(float), `+0x18` Register(int),
`+0x30` RegisterRef(float&), `+0x38` RegisterRef(int&), `+0x40` RegisterRef(bool&), `+0xb0` FindConsoleVariable.

## Off the game thread (parallel)
- I/O + decompression: IoStore (`bUseIoStore=True` [C]), `s.IoDispatcherDecompressionWorkerCount=4` [S].
- Package loading: async loading thread enabled via `[/Script/Engine.StreamingSettings]
  s.AsyncLoadingThreadEnabled=True` [C] (compiled default 0 [S]; the cvar itself is a placeholder,
  the value is read from config at startup [S help text]). Needs runtime confirmation.
- RHI texture creation on the loading thread: `respawn.AsyncTextureResourceCreate=1` [S].
- GC reachability marking: `gc.AllowParallelGC=1` [S][C]; object memory freeing on a worker:
  `gc.MultithreadedDestructionEnabled=True` [C].

## On the game thread (serial)
- **RsStreamingManager tick** — Respawn's streaming brain. Runs inside a *game-thread timeslice*
  budget (`DefaultRsTimeslicing.ini`, `[GameThreadTimeslicing_*]`) [C][S]:
  - VSync ON  → `PC_VSync`:    BaseFramerate 60, `Budget.WorldStreaming=(Min=0.5, Max=1.8)` ms
  - VSync OFF → `PC_Dynamic`:  BaseFramerate 30, `Budget.WorldStreaming=(Min=1.0, Max=3.6)` ms, scale 0.25–4.0
  - Selection code at `0x141d59c30` [S].
  - `respawn.StreamingManagerTickLocation=1`: ticked after RedrawViewports [S help text];
    `Engine.RsStreamingManagerUpdateWhileWaitingForVSync=1` [C]: extra updates while waiting on vsync.
- **Actor registration + activation** for streamed levels: `rs.streaming.maxactorregistrationsperframe=10000`
  and `maxactoractivationsperframe=10000` [C] → effectively *uncapped* per level per frame.
  (Compiled default 0 = unlimited [S].) Component registration (physics bodies, render proxy
  creation, BeginPlay) is game-thread work in UE4 [E].
- **PostLoad of loaded objects** — game thread in UE4.26's loader [E].
- **Garbage collection around streaming** — the strongest hitch candidate:
  - `rs.streaming.gcmode=2` [C]: "GC processed over a single frame, at the end of a frame.
    Streaming is paused for 2 frames while doing so." Mode 1 (incremental) exists but is unused.
  - `rs.streaming.AlwaysUnloadBeforeLoading=1` [S]: "always unload + GC before loading new levels".
  - `s.ForceGCAfterLevelStreamedOut=1` [S], not overridden: "force a GC after levels are streamed out
    … at the expense of a hitch".
  - `rs.Streaming.MinGarbageCollectPeriod=5` s [S].
- **Render-thread scene add/remove** of streamed primitives/lights/decals is throttled
  (`respawn.Throttle*AddRemove=1` [S]) but the render-thread idle-task path is **off**
  (`rs.streaming.ThrottleRenderCommands=0` [S]).

## Working hypothesis (to verify with a runtime hitch profiler)
Loading and decompression are parallel, but everything that turns loaded data into a live world
(PostLoad, actor/component registration, activation, level unload + full GC) funnels through the
game thread. The streaming budget is small (≤1.8 ms with VSync), so when traversal outruns it the
manager falls behind, then catches up with uncapped actor registration in a single frame and a
full single-frame GC on level transitions → the large spikes.

## Next
1. Hook DLL that times: RsStreamingManager tick, GC entry, level add/remove-from-world,
   PostLoad flush, and the D3D12 PSO creation path — logs any call > 2 ms with a frame number.
2. Decompile the `0x14388xxxx` cluster in Ghidra to name RsStreamingManager methods.

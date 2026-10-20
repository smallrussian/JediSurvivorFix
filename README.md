# JSFix — Star Wars Jedi: Survivor PC under-the-hood fixes

Reverse-engineering notes and an in-process mod for the UE 4.26 PC build
(`JediSurvivor.exe`, PE timestamp 1725904024). Goal: find and fix the root causes
of traversal stutter and game-thread CPU load, not paper over them with ini tweaks.

## Layout
- `re/notes/` — findings, in order (start with `01-triage.md`)
- `re/cvarmap.tsv` — every console variable → registration site, type slot, storage address
- `re/names.tsv` — identified functions (address, name, confidence, evidence)
- `re/config/` — config files extracted from the game's pak (reference only; game-owned, do not redistribute)
- `tools/` — Python analysis tools (`jsre.py` core, `cvarmap.py`, `pakls.py`, `gen_hooks.py`, `analyze_hitches.py`)
- `src/` — the mod DLL (loaded as a `version.dll` proxy)
- `test/` — wrapper ABI test, loader test, real-exe hook verification

## Fixes (v0.2)
| fix | what | evidence |
|---|---|---|
| `FastAppendTags` | O(N+M) `FGameplayTagContainer::AppendTags` (stock is O(N·M)) | caused 1.1 s of a 1.6 s level-load hitch (`re/notes/04-first-capture.md`) |

Each fix can be turned off in `JSFix.ini` under `[Fixes]`.

## Hitch profiler
Samples the game, render and RHI threads' call stacks ~1000×/s and times key engine functions (frame tick, frame-end sync, GC).
For every frame slower than the threshold it writes all stacks captured during that frame.

### Build
Needs MSYS2 UCRT64 g++ and Python 3 with `capstone`:
```
bash build.sh
```

### Install / remove
Copy `build/version.dll` and `JSFix.ini` into `SwGame\Binaries\Win64\` (next to `JediSurvivor.exe`).
Delete `version.dll` to uninstall. Logs go to `SwGame\Binaries\Win64\JSFix\hitches_*.log`.

### Analyze
```
python tools/analyze_hitches.py "<game>/SwGame/Binaries/Win64/JSFix/hitches_<time>.log"
```
Prints frame-time stats, timed GC calls, and which functions were on the game thread's stack
during hitch frames. Unknown exe functions show as `sub_<address>`. Add names to `re/names.tsv`
as they are identified.

### Safety
- Only acts inside `JediSurvivor.exe`; only hooks if the exe build matches exactly.
- The sampler suspends the game thread for a few microseconds per sample (~1–3% overhead at 1 kHz;
  set `SampleIntervalUs` higher to reduce).
- Unknown: whether EA's activation layer objects to patched code. The `.ooa` section is not touched.

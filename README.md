# JSFix — Star Wars Jedi: Survivor PC under-the-hood fixes

Reverse-engineering notes and an in-process mod for the UE 4.26 PC build
(`JediSurvivor.exe`, PE timestamp 1725904024). Goal: find and fix the root causes
of traversal stutter and game-thread CPU load, not paper over them with ini tweaks.

## Layout
- `re/notes/` — findings, in order (start with `01-triage.md`)
- `re/cvarmap.tsv` — every console variable → registration site, type slot, storage address
- `re/names.tsv` — identified functions (address, name, confidence, evidence)
- `re/README.md` — where to look: topics, translated code, how to translate more
- `re/config/` — config files extracted from the game's pak (reference only; game-owned, do not redistribute)
- `tools/` — Python analysis tools (`jsre.py` core, `cvarmap.py`, `pakls.py`, `gen_hooks.py`, `analyze_hitches.py`)
- `bench/` — SurvivorBench (submodule): records and replays the benchmark route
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

## Repeatable benchmark
`bench/` is the SurvivorBench submodule (`git submodule update --init`). It flies one recorded route identically;
`tools/bench.py` adds JSFix to it, so a run shows both how fast each mode was and why its slow frames were slow.

1. Install UE4SS and, for displayed frames and GPU load, PresentMon (put it in `bench/`): see `bench/README.md`, steps 1-3.
2. With the game closed: `python tools/bench.py install`
3. In the game, record a route: **F7** start, **F9** new section, **F7** stop; **F8** previews it.
4. Restart the game, load the save, then in an **administrator** terminal: `python tools/bench.py run --label "v0.6"`

Results go to `bench-results/<time>_<label>/`: `report.html`, plus one `.txt` call-stack analysis per profiled flight.
Use `--pairs 6` or more for a result to rely on. For settings that need a restart (allocator sizes, FastAppendTags), run
once per launch with `--single` and compare with `python tools/bench.py report DIR DIR`.
See `re/notes/12-repeatable-benchmark.md`.

### Tests
```
g++ -std=c++17 -O2 -municode -static -o build/test_control.exe test/test_control.cpp src/control.cpp
mkdir -p build/ctl && build/test_control.exe unit build/ctl
g++ -std=c++17 -O2 -static -o build/test_poollimit.exe test/test_poollimit.cpp src/fixes.cpp
build/test_poollimit.exe "<game>/SwGame/Binaries/Win64/JediSurvivor.exe"
python test/test_bench.py
```

### Safety
- Only acts inside `JediSurvivor.exe`; only hooks the September 2024 build. Any shop's copy of it is accepted; the Steam and EA app copies are not confirmed in the game yet (note 30).
- The sampler suspends the game thread for a few microseconds per sample (~1–3% overhead at 1 kHz;
  set `SampleIntervalUs` higher to reduce).
- Unknown: whether EA's activation layer objects to patched code. The `.ooa` section is not touched.

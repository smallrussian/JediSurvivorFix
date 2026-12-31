# Where to look

Everything here is about one exact file: `JediSurvivor.exe`, sha256
`c2f786c88bcecc8db77a2af5164ef6f4ba2cfbfcc28a1dc368438fe30ad5f8d7`, image base 0x140000000.
**After a game update the addresses no longer match.** Find the functions again by their strings, constants and callers (see the notes).

| To find | Look in |
|---|---|
| what a function is called, and why we think so | `names.tsv` (address, name, confidence, evidence) |
| the translated code | `decomp/<address>_<name>.c` (search by address; the name is from when it was saved) |
| the reasoning, numbers and structure offsets | `notes/` (table below) |
| what our fix does with it | `../src/fixes.cpp`, hook addresses in `../src/` |

## By topic
| Topic | Notes |
|---|---|
| level loading, threads, scheduling, the loading freeze | 02, 09, 10, 11, 16, 19, 21 |
| which areas are asked for and when, loading by distance, what loading consists of | 21, 29 |
| garbage collection | 03, 18 |
| graphics memory: allocator limits, buffer blocks, texture blocks | 07, 08, 17, 24 |
| render target pool / shadow maps | 14 |
| render thread and RHI thread | 05, 24, 26 |
| garbage collection (why one takes 5-12 ms, helper threads; tools `tools/gc_phases.py`, `tools/gc_jobs.py`) | 18, 27 |
| game thread, object ticks | 15, 20 |
| random event check, gameplay tag lists | 22 |
| ray tracing / skin cache crash | 23 |
| benchmark and UE4SS | 12, 13 |

## Translating more functions
1. A few known addresses (usual case): put them in a text file, one per line, then `python tools/make_targets.py addresses.txt targets.txt`
   and `tools/decompile.sh targets.txt`. It uses the saved project
   `build/ghidra` without the full analysis and writes to `decomp/`.
2. References, types, or bodies the script gets wrong: REA (Ghidra with full analysis). Took about 40 minutes to open on 2026-12-31 with
   other Ghidra jobs running. Close it with a `snapshot_path` in `ghidra-saved/rea-snapshots/`, then run
   `python tools/rea_to_decomp.py <snapshot>` to save the code here. Its Ghidra project cannot be copied (kept in memory only).
3. Then add the names to `names.tsv` and the findings to a note.

`build/` and `ghidra-saved/` are not in git: they exist on this PC only. `decomp/`, `names.tsv` and `notes/` are in git.

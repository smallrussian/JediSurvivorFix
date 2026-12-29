# 12 — Repeatable profiling (JSFix 0.6 + SurvivorBench)

## Why
Every comparison so far (notes 05, 08, 11) carries "same route per the tester, but different length". The first A/B
capture (`hitches_20261020_165625.log`, 8 on / 3 off blocks) could not settle the v0.5 median regression either.
`bench/` (submodule, jedi-survivor-benchmark-tool) replays one recorded route, so the scene is no longer a variable.

## How the two are joined (`tools/bench.py`)
- Clock: SurvivorBench reports the flight start in QPC ms and PresentMon stamps frames in QPC ms. JSFix `T` records now
  carry the frame start in QPC µs. A hitch is matched to the JSFix frames around it (one earlier frame allowed, because
  the render thread runs behind the game thread).
- Control channel (`src/control.cpp`): `JSFix\control.txt` in, `JSFix\ack.txt` out, polled 5x/s on the sampler thread.
  Live: EnforceDeadline, MaxDeferFrames, MaxComponentBatch, SampleIntervalUs, HitchThresholdMs. Everything else is
  read at start-up and needs a restart (`--single`, then `report`).
- Session: first pass (profiled) → pairs of stock/JSFix flights in random order, sampler off → one profiled flight per mode.
- Bug fixed on the way: `SampleIntervalUs=0` made the time-critical sampler thread spin.

## Limits
- The timing hooks stay on in all flights, so their cost is in both modes.
- The flight teleports Cal: no combat, little animation, NPCs move freely.
- "Cause" means the largest timed cost covering >= 30% of the hitch. It is a pointer to the evidence, not proof.
- The bench mod needs UE4SS, which hooks the engine tick that JSFix has already patched. Not yet tried in the game.

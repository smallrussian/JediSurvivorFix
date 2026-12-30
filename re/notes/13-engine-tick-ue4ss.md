# 13 — First launch with UE4SS: recordings stayed empty

Launch 2026-12-29 17:19 (UE4SS 4.0.0 + JSFix 0.6 + SurvivorBench). No crash, 8/8 JSFix hooks, mod loaded, keys worked.
But a 10 s recording had < 20 points, and UE4SS's own per-tick self test only ran at shutdown.

Cause, from `UE4SS.log`: `GameEngine::Tick address (vtable: 0x7ff7d24d7b10; scan: 0x0)` with exe base `7ff7ceaf0000`
= exe+0x39e7b10. The scan failed and the vtable fallback is one slot early:

| slot | function |
|---|---|
| exe+0x580c820 | 0x39e7b10, a small destroy/reset function (what UE4SS hooked) |
| exe+0x580c828 | 0x355b210, `UGameEngine::Tick` (only pointer to it in the exe) |

Fix:
- `assets/UE4SS_Signatures/GameEngineTick.lua`: signature that matches once in the exe, at 0x355b210.
- JSFix 0.6.1 hooks Tick by swapping that vtable slot instead of patching its prologue, so the signature still matches
  and UE4SS's detour does not land on JSFix's jump.

Check after a launch: the UE4SS log must give the tick as exe base + 0x355b210.

## Follow-up: camera switch

With the tick fixed, recording works in the game (18:39, 4.7 s route). Flying it back failed:
`UFunction expected 6 parameters, received 5`. This fork's `SetViewTargetWithBlend` has an extra
last parameter, `bDisableInput` (read from the reflection data in the exe). `bench.py install`
now adds `false` to the mod's two calls; the `bench/` submodule stays unmodified. The parameter
lists of the other engine functions the mod calls were read the same way and match.

## First full-route flights and a crash (2026-12-29 19:03)

Route `route_20261229_185348` (100.1 s). Two fix-on flights finished (119.4 fps in the measured one,
which was paused for 24 ticks); the game crashed while holding at the start of the first stock flight.
- Render thread null read at exe+0x35a8d95, reached from exe+0x363e4f0 (refers to `r.RayTracing.AsyncBuild`).
  The virtual call just before it takes a hidden return buffer, so it should return that buffer's address;
  it returned 0. That suggests the object had been freed or replaced (inference: its memory is not in the dump).
- Stock values were applied at frame 52072, the crash is at 52294. No streaming state >= 250 us was logged
  in between, so the changed settings had little or nothing to act on. One crash only: trigger not established.

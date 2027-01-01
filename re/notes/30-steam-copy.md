# 30 - The Steam copy of the game, and the EA app's

All addresses in this repository come from one analysed exe. The Steam copy is another file of the same build:

| | analysed exe | Steam copy |
|---|---|---|
| size | 115,507,200 | 115,516,704 |
| sha256 | `c2f786c8...` | `16918dd0...` |
| build timestamp | 1725904024 | 1725904024 |
| image size | 0x722b000 | 0x722a000 (no `.rune` section) |
| section addresses | | the same |
| `.text` in the file | readable | encrypted (entropy 8.00) |
| libraries in the import table | the game's own | only `Core/Activation64.dll` |
| entry point | `.text` | `.ooa` |

What follows:
- Offline tools and tests that read the exe only work with the analysed exe. `tools/gen_hooks.py` leaves the committed header alone
  with any other file.
- JSFix 0.7.12 and older switch themselves off on the Steam copy, because the image size differs.
- Since 0.7.12-allversions1 the image size is not checked any more: the build time and the addresses of `.text`, `.rdata`, `.data`
  and `.pdata` are. If the entry point is outside `.text`, JSFix waits for readable code as described below; otherwise it starts at once.
- The EA app's copy has not been looked at. If it is the same build it takes one of these two ways without changes. If its build time
  or sections differ, JSFix stays off and the log says `unsupported game build` with the numbers needed to go on.
- EA's start-up code (`.ooa`) unlocks the code in memory and starts the game. We leave it alone and wait: `StartWhenReady` in
  `src/hook.cpp` asks Windows to report every library that is loaded and patches as soon as all hook targets hold the recorded bytes.

Expected, not yet seen in the game: the game's own libraries are loaded after the code is unlocked and before the game starts, so the
patching is done before any game code runs. The log shows it: `start: the game's code is readable now`. If the log ends at
`waiting for the next library`, no library was loaded after the unlocking, or the bytes differ.
`test/test_startup.cpp` checks the waiting with a made-up image; it needs no game file.

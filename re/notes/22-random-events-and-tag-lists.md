# 22 - The random event check, tag lists, and flights that start in the wrong area

## Reading the game's scripts
`tools/iostore.py` lists and extracts assets from the installed .utoc/.ucas files (blocks are decompressed by the decoder inside the game's own exe,
`tools/unpack.cpp`), `tools/bpscript.py` decodes the Blueprint functions. Example:
`iostore.py <Paks>/pakchunk20-WindowsNoEditor.utoc "BP_RandomEventManager\.uasset" --extract build/assets`, then `bpscript.py <asset> <function>`.

## UpdatePlayerWithinValidSystemArea (16-23 ms on entering the Cantina, 10-16 ms on leaving)
A timer that compares the current area with the last one. Only when it changed: `ShouldEventsStream`, then
- area without events: `TerminateStreamingUpdate`: for each loaded event `RemoveLevelTag` (exec 141291430 -> 1411b8a60), release roads, broadcast.
- area with events: `BeginStreamingUpdate`: start the update timer, request the road networks, broadcast.
Stack samples of the 0.7.0/0.7.1 recordings (all frames sampled) at those moments: nearly all in level tag lists (about 1800 tags + parents):
rebuilds of the combined list (1411ac000), FillParentTags (142f82ca0) and, in other timer functions, a script AppendTags (142f8d250 -> 142f80650).
On leaving, about half is 1411eecb0 below 1411a3710 (adding a level tag): not looked at yet, seems to save the changed list.

## v0.7.7: FastTagLists (live, 0 = as 0.7.6)
- **Our AppendTags fix missed the most common case**: the choice of method used old size x new tags, so filling an EMPTY list with 1800 tags took
  the slow way (0.66 ms, as slow as the game). The size it grows to now counts too: 0.010 ms. Explains the 4-10 ms of tag merging in slow frames.
- 142f80650, a second identical copy of AppendTags used by scripts, is replaced as well.
- 142f82ca0 FillParentTags: gather all parents, then add each once. 0.57 -> 0.022 ms for 1800 tags.
- `test/test_taglists.cpp`: 1296 merges and 96 parent lists identical to the game's own code. All 16 hook ids for the exe are now used.

## Flights started in the wrong area
Confirmed in 14389f8f0: the current area is only changed while the player is inside a door's box (1438b3840, 1438af700). The jump back to the
start therefore left the old area active and caused the freeze of note 21. `tools/ue4ss-mod/main.lua` (installed copy of the bench mod, the submodule
is unchanged) now takes the player back along the route before each flight, 10x speed, at most 1 m per frame; the first flight of a session does a
lap there and back. About 12 s / 22 s more. `luatex --luaonly test/test_flight.lua <Scripts> <route> <main.lua> <work dir>` tests it without the game.

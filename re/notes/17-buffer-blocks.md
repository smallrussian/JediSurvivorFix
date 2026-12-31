# 17 — 16 MB buffer blocks: destroyed after 2 idle frames

Question (from comparing with OblivionPerfFix `UploadMemoryKeep` / `GpuPoolKeepMB`): are our 16 MB blocks remade repeatedly?

## Static evidence
- `142205ed0(Pool, FrameLag)` = clean-up of a multi buddy allocator. Walks the blocks (+0x70 array, +0x78 count) and
  destroys each one that is completely empty and whose last-freed frame stamp (block +0xA0) + FrameLag <= completed fence.
- `142209b50` (deallocate) writes the stamp from the adapter's fence at +0x500.
- End of frame `142215760` calls it twice, both with **FrameLag = 2**:
  - `14221577A  BA 02 00 00 00` upload allocator (device +0x4D0, +0x10)
  - `142215ABD  BA 02 00 00 00` every default/read-back pool (array at +0x690)
- `142204130` (upload allocate) also calls it with **FrameLag = 0** (`142204185 xor edx,edx`) when the deferred deletion
  queue (+0x510, count +0x560) holds more than 128 entries. A fix must cover this too, or it empties the upload pool anyway.
- `142201a20` calls it with 0 as well; only caller 1422035c0, looks like tear-down (vtable reset first). Leave alone.
- No minimum number of blocks is kept.

## Captures (0.7.0 record, 0.7.1 record1 / record2; 100 s route)
| | 0.7.0 | 0.7.1 r1 | 0.7.1 r2 |
|---|---|---|---|
| upload blocks (heap 2) made / ms | 39 / 145 | 34 / 150 | 36 / 149 |
| default blocks (heap 1) made / ms | 17 / 88 | 15 / 62 | 11 / 64 |
| most upload blocks made within 5 s | 9 | 14 | 9 |
| worst single creation, ms | 14.2 | 10.8 | 14.9 |
| slow frames (>=16.7 ms) with >=3 ms of block creation in frames n-2..n+1 | 3 of 61 | 4 of 34 | 6 of 38 |
| same, expected by chance | 0.6 | 0.3 | 0.3 |

ms are summed over threads (mostly RHI and render), not frame time. **Destruction is not logged**, so "remade" is
inferred from the code plus the creation pattern, not counted. Upload blocks hold temporary data, so nearly all of those
are expected to be repeats; default blocks hold lasting data, so some are real growth.

## Fix (v0.7.3, not yet run in the game)
The `cmp rdx,r13 / ja` at 0x142205FD6 jumps to a stub that also asks `jsfix_KeepBlock`: keep the block while the pool's
empty blocks add up to at most the limit. The game tries blocks in list order and the loop runs backwards, so
the surplus goes from the end of the list. Works for the lag 0 call on the upload pool too; lag 0 on other pools
(device tear-down) keeps the stock behaviour. A longer lag alone would let a whole burst expire together.
- `KeepUploadMB=160` (system memory), `KeepBufferMB=64` per default / read-back pool (default pools: video memory).
  Both live, 0 = stock; the bench "Stock" mode sets both to 0.
- Every destroyed block is logged: `F <frame> <thread> <ms> <heap type> <KB> <empty KB left in the pool> <lag>`.
  With the setting at 0 that gives the real number of destroy-and-remake pairs.

Checks: `test_poollimit` runs the game's own loop 0x142205ED0 from the mapped exe on made-up blocks (its callees replaced).

Why it matters more than the table suggests: in `20261230-212039_v0.7.2-loading/01_JSFix` one block creation took
75 ms on the render thread and made a 76 ms frame.

Success: far fewer 16 MB `D` lines and `F` lines with it on, and no slow frame explained by one. Watch memory use.

# 07 — Third capture (profiler 0.3) and the D3D12 allocator fix

Log: `re/captures/hitches_20261020_154948.log` (~35,000 frames). All hooks active.

## Headline numbers
- median 5.1 ms, p99 19.5 ms, 259 frames >= 25 ms (route differs from earlier captures).
- `ID3D12Device::CreateCommittedResource`: **4,058 calls, 11.6 s total** (avg ~2.9 ms); render thread 9.9 s.
- `CreatePlacedResource`: 165,315 calls, 2.1 s (avg 12 µs) — pooled allocations are cheap.
- PSO creation: 446 calls, 118 ms, all on worker threads, no pipeline-library misses → **shader compilation is not a
  stutter source in this run** (PSOs created before the first engine tick are not captured).

## Top committed-resource sources
| # | thread | what | calls | time |
|---|---|---|---|---|
| 1 | render | `142633fb0`: 16-byte structured array → new buffer with initial data, **every frame**, 544–760 KB, DEFAULT heap, UAV | 902 | 4.9 s |
| 2 | render | shadow depth targets (`InitDynamicShadows` → render target pool), R16_TYPELESS 64–2048², up to 25/frame | 413 | 2.0 s |
| 3 | render | `1426c4470` from InitViews: **4.5–4.9 MB UPLOAD buffer nearly every frame** | 254 | 1.2 s |
| 4 | workers | 4–19 MB heaps/upload buffers (texture streaming?) | 881 | 1.9 s |
| – | render | Niagara `AllocateGPU` reallocations | 56 | 0.43 s |

Niagara churn is real (656 buffers, 1,995 reallocations: 1,027 first, 706 grow, 262 shrink; 4 buffers ~165 each,
oscillating 20k↔44k) but cheap — small buffers are pooled.

## Root cause of #1 and #3: allocator size limits (static evidence)
```cpp
// 0x142208010 — create "Default Buffer Multi Buddy Allocator"
Pool->MaxAllocationSize = (HeapType == READBACK) ? 64 KB : 512 KB;   // mov eax,0x80000 @ 0x14220817F
Pool->DefaultPoolSize   = (HeapType == READBACK) ?  4 MB :   8 MB;   // mov eax,0x800000 @ 0x1422081C0
// 0x142203f00 — pool allocation
if (Size > Pool->MaxAllocationSize || bForceCommitted) → dedicated committed resource
// 0x1421ffd20 — FD3D12Device ctor: upload page pool PageSize = 4 MB   // @ 0x1422000D9
// 0x142204260 — FD3D12FastAllocator::Allocate
if (Size > PagePool->PageSize) → Adapter->CreateBuffer(UPLOAD, ...) one-off committed buffer
```
#1 (544–760 KB) is just above 512 KB; #3 (4.5–4.9 MB) just above 4 MB. Both therefore pay a committed allocation
(~3–5 ms, blocking the render thread) per frame instead of a ~12 µs pooled sub-allocation.
Other code reads these limits from the pool/page-pool fields (no other hard-coded 0x80000 / page-size uses in the
D3D12 RHI range), so raising the constructor immediates changes behaviour consistently.

## Fix (v0.4)
`[Fixes] BufferPoolMaxAllocKB=2048, BufferPoolSizeMB=16, UploadPageSizeMB=16` (0 = stock). Applied in DllMain before the
device exists; original bytes verified; values must be powers of two with max alloc <= pool size.
Verified on the mapped exe (`test/test_allocpatch.cpp`): patched instructions decode to the new immediates.
Trade-off: more VRAM held in pools (16 MB per pool kind instead of 8) and 16 MB upload pages.

## Not yet addressed
- #2 shadow depth target churn (render target pool) — next.
- #4 worker-thread heap creation — off the render thread; watch for lock contention.
- Load hitch: 2,258 AppendTags calls in one frame (avg dst 1,608 tags) — fix at the caller.

# 05 — Second capture: render & RHI threads (2026-10-20, profiler 0.2)

Log: `re/captures/hitches_20261020_152835.log`. 7/7 hooks; game, render and RHI threads sampled.
Not the same route as capture 1, so frame stats are only roughly comparable.

| | capture 1 (0.1) | capture 2 (0.2) |
|---|---|---|
| median | 6.2 ms | 5.6 ms |
| p99 | 31.3 ms | 26.5 ms |
| frames >= 25 ms | 285 | 158 |
| worst | 1598 ms | 1385 ms |

`FFrameEndSync::Sync` (now timed): 4,197 calls >= 0.5 ms, max 64 ms — the game thread's wait for the render thread.

## Who is the bottleneck during gameplay hitches (149 frames < 200 ms)
- Game thread: waiting in FFrameEndSync::Sync.
- RHI thread: **80% idle** (waiting for work). GPU fence waits ~3%. Not the bottleneck.
- Render thread:

| share | what |
|---|---|
| 35.8% | render CPU work (InitViews, mesh passes, …) — not yet broken down |
| 29.6% | **blocked inside `ID3D12Device::CreateCommittedResource`** (D3D12Core waits on a kernel sync object; some samples on an NVIDIA driver lock) |
| 15.7% | idle in task loop |
| 14.7% | waiting on task-graph workers |
| 4.2% | other driver/runtime |

**68% of gameplay hitch frames contain >= 3 ms of render-thread CreateCommittedResource.**

## Where the committed-resource creations come from (render thread, mid-frame)
| share of CCR samples | source |
|---|---|
| 40% | `140e19cb0` buffer init in the **Niagara** module (`FNiagaraDataBuffer::AllocateGPU` reads `fx.NiagaraGPUDataBufferChunkSize`) |
| 22% | texture creation `142dfcf20` ("UnknownTexture" default name) from InitViews path — render target pool? |
| 9% | GPU skin cache buffers (`143597f60`, via morph-target code) |
| 29% | other |

Wrapper `142253650` (FD3D12Adapter::CreateCommittedResource) already uses `D3D12_HEAP_FLAG_CREATE_NOT_ZEROED`
when the adapter flag at +0xAD is set; on E_OUTOFMEMORY it frees memory and retries.

Niagara GPU buffer sizing: chunk 4096 elements, shrink when > 2x oversized (`fx.NiagaraGPUDataBufferShrinkFactor=2`).
**Hypothesis (unverified):** GPU emitters whose counts swing across chunk/shrink thresholds reallocate repeatedly,
each reallocation a blocking committed-resource creation on the render thread.

## FastAppendTags result
Load hitch 1598 → 1385 ms. Tag merging is still ~85% of that frame (now in `jsfix::AppendUnique`):
each call is O(N) but the cached union is rebuilt once per restored world-state definition (O(D·N)).
Next: measure call counts/sizes; fix at the caller (`GetCombinedTags` 1411ac000 / its invalidation).

## Shader compilation
No PSO-creation frames in the top render/RHI paths of this capture. The sampler does not cover
task-graph workers where `FCompilePipelineStateTask` runs; a D3D12 device vtable hook is needed to time PSO creation.

## Next (profiler 0.3)
1. Time every `CreateCommittedResource` (any thread): duration, size, dimension/format, caller.
2. Log Niagara `AllocateGPU` reallocations: old/new size → grow vs shrink vs first allocation.
3. Count AppendTags calls/sizes per frame.
4. Time PSO creation (ID3D12Device vtable: CreateGraphicsPipelineState/CreateComputePipelineState/CreatePipelineState).

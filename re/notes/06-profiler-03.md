# 06 — Profiler 0.3 instrumentation

Purpose: confirm the causes found in 05 before writing fixes.

## What is measured
| record | source | what |
|---|---|---|
| `D` | ID3D12Device vtable (slots 27 CreateCommittedResource, 28 CreateHeap, 29 CreatePlacedResource, 30 CreateReservedResource, 53/54 *1 variants) | every call >= `D3D12MinUs` (100 µs): thread, duration, heap type, dimension, size, mips, format, flags, call stack |
| `P` | ID3D12Device slots 10/11 (Create{Graphics,Compute}PipelineState), 47 CreatePipelineState, 62 CreateStateObject; ID3D12PipelineLibrary 9/10/13 Load* | PSO creation and pipeline-library loads; `hr=80070057` = not in library cache → driver compile |
| `K` | per-frame counters | count + total time of every call above, including fast ones |
| `N` | exe hook `FNiagaraDataBuffer::AllocateGPU` (0x140E47690) | snapshot of the 4 `FRWBuffer`s (+0x60/+0x80/+0xA0/+0xC0, NumBytes at +0x18) before/after; logged when a buffer changed: requested instances, old→new bytes, buffer object |
| `A` | FastAppendTags replacement | per-frame call count, summed/max destination size, time |

The vtable hooks are installed on the sampler thread after the first engine tick (the game's device exists by then).
D3D12 devices are per-adapter singletons, so `D3D12CreateDevice` returns the game's device; its vtable lives in
D3D12Core and is shared, so the pointer swap instruments every call from every thread. PSOs created before the first
tick (startup precompile) are not captured.

## Verification (offline)
- `test/test_wrapper.cpp`: callbacks receive correct rcx/r9/5th stack arg/return value; ABI unchanged.
- `test/test_d3dhooks.cpp` on this machine's GPU: 10 device + 3 library hooks; calls through a pre-existing
  device pointer recorded with correct fields; library miss returns E_INVALIDARG and is recorded.
- `test/hooktest.cpp` + `tools/verify_hooks.py`: 8/8 exe hooks verified on the mapped real exe.
- `test/test_append_tags.cpp`: still byte-identical to stock (200 cases).

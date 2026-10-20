// D3D12 instrumentation by vtable pointer swap (no code patching in Microsoft or driver DLLs).
//
// The game's device is a per-adapter singleton, so after it exists
// D3D12CreateDevice() hands us the same object (or one of the same class).
// Device and pipeline-library vtables live in D3D12Core and are shared by all
// instances, so swapping entries instruments every call from every thread.
//
// Timed: resource/heap creation (where the render thread was seen blocking,
// re/notes/05) and PSO creation / pipeline-library loads (shader compilation).
#include "jsfix.h"
#include <d3d12.h>
#include <cstring>

namespace jsfix {

// ID3D12Device.. vtable slots (d3d12.h declaration order)
enum {
    SLOT_CreateGraphicsPipelineState = 10, SLOT_CreateComputePipelineState = 11,
    SLOT_CreateCommittedResource = 27, SLOT_CreateHeap = 28, SLOT_CreatePlacedResource = 29,
    SLOT_CreateReservedResource = 30,
    SLOT_CreatePipelineLibrary = 44,       // ID3D12Device1
    SLOT_CreatePipelineState = 47,         // ID3D12Device2
    SLOT_CreateCommittedResource1 = 53,    // ID3D12Device4
    SLOT_CreateHeap1 = 54,                 // ID3D12Device4
    SLOT_CreateStateObject = 62,           // ID3D12Device5
};
// ID3D12PipelineLibrary(1) slots
enum { SLOT_LoadGraphicsPipeline = 9, SLOT_LoadComputePipeline = 10, SLOT_LoadPipeline = 13 };

static const IID kIID_Device   = {0x189819f1, 0x1db6, 0x4b57, {0xbe, 0x54, 0x18, 0x21, 0x33, 0x9b, 0x85, 0xf7}};
static const IID kIID_Device2  = {0x30baa41e, 0xb15b, 0x475c, {0xa0, 0xbb, 0x1a, 0xf5, 0xc5, 0xb6, 0x43, 0x28}};
static const IID kIID_Device4  = {0xe865df17, 0xa9ee, 0x46f9, {0xa4, 0x63, 0x30, 0x98, 0x31, 0x5a, 0xa2, 0xe5}};
static const IID kIID_Device5  = {0x8b4f173b, 0x2fea, 0x4b80, {0x8f, 0x58, 0x43, 0x07, 0x19, 0x1a, 0xb9, 0x5d}};
static const IID kIID_Device1  = {0x77acce80, 0x638e, 0x4e65, {0x88, 0x95, 0xc1, 0xf2, 0x33, 0x86, 0x86, 0x3e}};
static const IID kIID_PipelineLibrary  = {0xc64226a8, 0x9201, 0x46af, {0xb4, 0xcc, 0x53, 0xfb, 0x9f, 0xf7, 0x41, 0x4f}};
static const IID kIID_PipelineLibrary1 = {0x80eabf42, 0x2568, 0x4e5e, {0xbd, 0x82, 0xc3, 0x7f, 0x86, 0x96, 0x1d, 0xc3}};

static void* s_orig[API_Count];

static inline bool Slow(uint64_t t0, uint64_t t1) { return (t1 - t0) * g_qpcToUs >= g_cfg.d3dMinUs; }

static void EmitResource(int api, uint64_t t0, uint64_t t1, HRESULT hr, uint32_t heapType, const D3D12_RESOURCE_DESC* d, uint32_t heapFlags) {
    CountD3D(api, t1 - t0);
    if (!Slow(t0, t1)) return;
    EventData e;
    e.type = EV_D3D_RESOURCE;
    e.id = (uint16_t)api;
    e.start = t0;
    e.end = t1;
    e.hr = hr;
    e.a[0] = heapType;
    if (d) {
        e.a[1] = d->Dimension; e.a[2] = d->Width; e.a[3] = d->Height; e.a[4] = d->DepthOrArraySize;
        e.a[5] = d->MipLevels; e.a[6] = d->Format; e.a[7] = d->Flags;
    }
    e.a[8] = heapFlags;
    e.captureStack = true;
    EmitEvent(e);
}

static void EmitPso(int api, uint64_t t0, uint64_t t1, HRESULT hr) {
    CountD3D(api, t1 - t0);
    if (!Slow(t0, t1)) return;
    EventData e;
    e.type = EV_D3D_PSO;
    e.id = (uint16_t)api;
    e.start = t0;
    e.end = t1;
    e.hr = hr;
    e.captureStack = true;
    EmitEvent(e);
}

// ---- device hooks ---------------------------------------------------------
#define ORIG(api, T) ((T)s_orig[api])

static HRESULT STDMETHODCALLTYPE H_CreateCommittedResource(ID3D12Device* self, const D3D12_HEAP_PROPERTIES* hp, D3D12_HEAP_FLAGS hf,
        const D3D12_RESOURCE_DESC* d, D3D12_RESOURCE_STATES st, const D3D12_CLEAR_VALUE* cv, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const D3D12_HEAP_PROPERTIES*, D3D12_HEAP_FLAGS, const D3D12_RESOURCE_DESC*,
                                          D3D12_RESOURCE_STATES, const D3D12_CLEAR_VALUE*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateCommittedResource, F)(self, hp, hf, d, st, cv, riid, ppv);
    EmitResource(API_CreateCommittedResource, t0, Qpc(), hr, hp ? hp->Type : 0, d, hf);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreatePlacedResource(ID3D12Device* self, ID3D12Heap* heap, UINT64 off, const D3D12_RESOURCE_DESC* d,
        D3D12_RESOURCE_STATES st, const D3D12_CLEAR_VALUE* cv, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, ID3D12Heap*, UINT64, const D3D12_RESOURCE_DESC*, D3D12_RESOURCE_STATES,
                                          const D3D12_CLEAR_VALUE*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreatePlacedResource, F)(self, heap, off, d, st, cv, riid, ppv);
    EmitResource(API_CreatePlacedResource, t0, Qpc(), hr, 0, d, 0);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateReservedResource(ID3D12Device* self, const D3D12_RESOURCE_DESC* d, D3D12_RESOURCE_STATES st,
        const D3D12_CLEAR_VALUE* cv, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const D3D12_RESOURCE_DESC*, D3D12_RESOURCE_STATES, const D3D12_CLEAR_VALUE*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateReservedResource, F)(self, d, st, cv, riid, ppv);
    EmitResource(API_CreateReservedResource, t0, Qpc(), hr, 0, d, 0);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateHeap(ID3D12Device* self, const D3D12_HEAP_DESC* hd, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const D3D12_HEAP_DESC*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateHeap, F)(self, hd, riid, ppv);
    D3D12_RESOURCE_DESC fake{};
    if (hd) fake.Width = hd->SizeInBytes;
    EmitResource(API_CreateHeap, t0, Qpc(), hr, hd ? hd->Properties.Type : 0, &fake, hd ? hd->Flags : 0);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateCommittedResource1(ID3D12Device* self, const D3D12_HEAP_PROPERTIES* hp, D3D12_HEAP_FLAGS hf,
        const D3D12_RESOURCE_DESC* d, D3D12_RESOURCE_STATES st, const D3D12_CLEAR_VALUE* cv, void* session, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const D3D12_HEAP_PROPERTIES*, D3D12_HEAP_FLAGS, const D3D12_RESOURCE_DESC*,
                                          D3D12_RESOURCE_STATES, const D3D12_CLEAR_VALUE*, void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateCommittedResource1, F)(self, hp, hf, d, st, cv, session, riid, ppv);
    EmitResource(API_CreateCommittedResource1, t0, Qpc(), hr, hp ? hp->Type : 0, d, hf);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateHeap1(ID3D12Device* self, const D3D12_HEAP_DESC* hd, void* session, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const D3D12_HEAP_DESC*, void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateHeap1, F)(self, hd, session, riid, ppv);
    D3D12_RESOURCE_DESC fake{};
    if (hd) fake.Width = hd->SizeInBytes;
    EmitResource(API_CreateHeap1, t0, Qpc(), hr, hd ? hd->Properties.Type : 0, &fake, hd ? hd->Flags : 0);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateGraphicsPipelineState(ID3D12Device* self, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateGraphicsPipelineState, F)(self, desc, riid, ppv);
    EmitPso(API_CreateGraphicsPipelineState, t0, Qpc(), hr);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateComputePipelineState(ID3D12Device* self, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateComputePipelineState, F)(self, desc, riid, ppv);
    EmitPso(API_CreateComputePipelineState, t0, Qpc(), hr);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreatePipelineState(ID3D12Device* self, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreatePipelineState, F)(self, desc, riid, ppv);
    EmitPso(API_CreatePipelineState, t0, Qpc(), hr);
    return hr;
}

static HRESULT STDMETHODCALLTYPE H_CreateStateObject(ID3D12Device* self, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(ID3D12Device*, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_CreateStateObject, F)(self, desc, riid, ppv);
    EmitPso(API_CreateStateObject, t0, Qpc(), hr);
    return hr;
}

// ---- pipeline library hooks (hr = E_INVALIDARG means "not in cache": the driver will compile) ----
static HRESULT STDMETHODCALLTYPE H_LoadGraphicsPipeline(void* self, LPCWSTR name, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(void*, LPCWSTR, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_LibLoadGraphicsPipeline, F)(self, name, desc, riid, ppv);
    EmitPso(API_LibLoadGraphicsPipeline, t0, Qpc(), hr);
    return hr;
}
static HRESULT STDMETHODCALLTYPE H_LoadComputePipeline(void* self, LPCWSTR name, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(void*, LPCWSTR, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_LibLoadComputePipeline, F)(self, name, desc, riid, ppv);
    EmitPso(API_LibLoadComputePipeline, t0, Qpc(), hr);
    return hr;
}
static HRESULT STDMETHODCALLTYPE H_LoadPipeline(void* self, LPCWSTR name, const void* desc, REFIID riid, void** ppv) {
    using F = HRESULT(STDMETHODCALLTYPE*)(void*, LPCWSTR, const void*, REFIID, void**);
    uint64_t t0 = Qpc();
    HRESULT hr = ORIG(API_LibLoadPipeline, F)(self, name, desc, riid, ppv);
    EmitPso(API_LibLoadPipeline, t0, Qpc(), hr);
    return hr;
}

// ---- patching ---------------------------------------------------------------
static bool Swap(void** vtbl, int slot, void* hook, int api) {
    if (vtbl[slot] == hook) return true;                 // already patched
    DWORD old;
    if (!VirtualProtect(&vtbl[slot], sizeof(void*), PAGE_READWRITE, &old)) return false;
    s_orig[api] = vtbl[slot];
    // an aligned 8-byte store is atomic: concurrent callers see either pointer, both valid
    InterlockedExchangePointer(&vtbl[slot], hook);
    VirtualProtect(&vtbl[slot], sizeof(void*), old, &old);
    return true;
}

void InstallD3D12Hooks() {
    HMODULE d3d = GetModuleHandleW(L"d3d12.dll");
    if (!d3d) { Logf("d3d12: d3d12.dll not loaded (game not using D3D12?)\n"); return; }
    using CreateFn = HRESULT(WINAPI*)(IUnknown*, D3D_FEATURE_LEVEL, REFIID, void**);
    auto create = (CreateFn)GetProcAddress(d3d, "D3D12CreateDevice");
    if (!create) return;
    IUnknown* dev = nullptr;
    HRESULT hr = create(nullptr, D3D_FEATURE_LEVEL_11_0, kIID_Device, (void**)&dev);
    if (FAILED(hr) || !dev) { Logf("d3d12: D3D12CreateDevice failed %lx\n", (unsigned long)hr); return; }

    // All ID3D12DeviceN interfaces of the runtime's device share one vtable (linear
    // inheritance). Use the most-derived one we can get to know how long it is.
    void* most = dev;
    int level = 0;
    const IID* iids[] = {&kIID_Device2, &kIID_Device4, &kIID_Device5};
    for (int i = 0; i < 3; ++i) {
        void* p = nullptr;
        if (SUCCEEDED(dev->QueryInterface(*iids[i], &p)) && p) {
            if (p == (void*)dev) level = i + 1;
            ((IUnknown*)p)->Release();
        }
    }
    void** vt = *(void***)most;
    int n = 0;
    n += Swap(vt, SLOT_CreateGraphicsPipelineState, (void*)&H_CreateGraphicsPipelineState, API_CreateGraphicsPipelineState);
    n += Swap(vt, SLOT_CreateComputePipelineState, (void*)&H_CreateComputePipelineState, API_CreateComputePipelineState);
    n += Swap(vt, SLOT_CreateCommittedResource, (void*)&H_CreateCommittedResource, API_CreateCommittedResource);
    n += Swap(vt, SLOT_CreateHeap, (void*)&H_CreateHeap, API_CreateHeap);
    n += Swap(vt, SLOT_CreatePlacedResource, (void*)&H_CreatePlacedResource, API_CreatePlacedResource);
    n += Swap(vt, SLOT_CreateReservedResource, (void*)&H_CreateReservedResource, API_CreateReservedResource);
    if (level >= 1) n += Swap(vt, SLOT_CreatePipelineState, (void*)&H_CreatePipelineState, API_CreatePipelineState);
    if (level >= 2) {
        n += Swap(vt, SLOT_CreateCommittedResource1, (void*)&H_CreateCommittedResource1, API_CreateCommittedResource1);
        n += Swap(vt, SLOT_CreateHeap1, (void*)&H_CreateHeap1, API_CreateHeap1);
    }
    if (level >= 3) n += Swap(vt, SLOT_CreateStateObject, (void*)&H_CreateStateObject, API_CreateStateObject);

    // pipeline library: create an empty one only to reach its (shared) vtable
    void* dev1 = nullptr;
    int nlib = 0;
    if (SUCCEEDED(dev->QueryInterface(kIID_Device1, &dev1)) && dev1) {
        using CreateLibFn = HRESULT(STDMETHODCALLTYPE*)(void*, const void*, SIZE_T, REFIID, void**);
        auto createLib = (CreateLibFn)(*(void***)dev1)[SLOT_CreatePipelineLibrary];
        IUnknown* lib = nullptr;
        if (SUCCEEDED(createLib(dev1, nullptr, 0, kIID_PipelineLibrary, (void**)&lib)) && lib) {
            void** lvt = *(void***)lib;
            nlib += Swap(lvt, SLOT_LoadGraphicsPipeline, (void*)&H_LoadGraphicsPipeline, API_LibLoadGraphicsPipeline);
            nlib += Swap(lvt, SLOT_LoadComputePipeline, (void*)&H_LoadComputePipeline, API_LibLoadComputePipeline);
            void* lib1 = nullptr;
            if (SUCCEEDED(lib->QueryInterface(kIID_PipelineLibrary1, &lib1)) && lib1) {
                if (lib1 == (void*)lib) nlib += Swap(lvt, SLOT_LoadPipeline, (void*)&H_LoadPipeline, API_LibLoadPipeline);
                ((IUnknown*)lib1)->Release();
            }
            lib->Release();
        }
        ((IUnknown*)dev1)->Release();
    }
    dev->Release();
    Logf("d3d12: device vtable %p (interface level %d): %d hooks; pipeline library: %d hooks; log calls >= %u us\n",
         (void*)vt, level, n, nlib, g_cfg.d3dMinUs);
}

}  // namespace jsfix

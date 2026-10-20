// JSFix — shared declarations.
#pragma once
#include <windows.h>
#include <cstdint>

namespace jsfix {

struct Config {
    bool     profilerEnabled   = true;
    bool     hooksEnabled      = true;
    uint32_t sampleIntervalUs  = 1000;  // stack sample period
    uint32_t hitchThresholdMs  = 25;    // frames slower than this get their stacks dumped
    uint32_t maxStackDepth     = 48;
    uint32_t eventMinUs        = 500;   // game-thread hooked calls shorter than this are not logged
    bool     logAllFrameTimes  = true;
    bool     sampleRenderThreads = true;  // also sample render + RHI threads
    bool     d3d12Hooks        = true;    // time D3D12 resource/PSO creation (device vtable)
    uint32_t d3dMinUs          = 100;     // D3D12 calls shorter than this are only counted
    bool     niagaraHook       = true;    // log Niagara GPU buffer reallocations
    // fixes
    bool     fixAppendTags     = true;  // O(N+M) FGameplayTagContainer::AppendTags
    uint32_t bufferPoolMaxAllocKB = 2048; // D3D12 default-buffer pool max sub-allocation (stock 512); 0 = stock
    uint32_t bufferPoolSizeMB  = 16;      // D3D12 default-buffer pool size (stock 8); 0 = stock
    uint32_t uploadPageSizeMB  = 16;      // D3D12 upload fast-allocator page size (stock 4); 0 = stock
};

extern Config g_cfg;
extern HMODULE g_self;
extern uintptr_t g_exeBase;

// Registers saved by the asm wrapper (layout fixed by asm.S).
struct HookRegs {
    uint64_t rcx, rdx, r8, r9;
    uint8_t xmm[4][16];
};
inline uint64_t RetAddr(const HookRegs* r) { return *(const uint64_t*)((const uint8_t*)r + 0x88); }
inline uint64_t StackArg(const HookRegs* r, int n /*5..12*/) { return *(const uint64_t*)((const uint8_t*)r + 0xB0 + (n - 5) * 8); }

// ---- events (any thread -> sampler thread -> log) -------------------------
enum EventType : uint16_t { EV_HOOK = 1, EV_D3D_RESOURCE = 2, EV_D3D_PSO = 3, EV_NIAGARA = 4 };
enum D3DApi : uint16_t {
    API_CreateCommittedResource, API_CreatePlacedResource, API_CreateHeap,
    API_CreateCommittedResource1, API_CreateHeap1, API_CreateReservedResource,
    API_CreateGraphicsPipelineState, API_CreateComputePipelineState, API_CreatePipelineState,
    API_CreateStateObject, API_LibLoadGraphicsPipeline, API_LibLoadComputePipeline, API_LibLoadPipeline,
    API_Count
};
const char* D3DApiName(int api);

struct EventData {
    uint16_t type = 0, id = 0;
    uint32_t depth = 0;
    int32_t hr = 0;
    uint64_t start = 0, end = 0;
    uint64_t a[10] = {};
    bool captureStack = false;
};
void EmitEvent(const EventData& e);     // lock-free, any thread
void CountD3D(int api, uint64_t qpcTicks);  // per-frame call counters, any thread
uint64_t CurrentFrame();

// log
void LogOpen();
void Logf(const char* fmt, ...);
void LogFlush();

// proxy.cpp
bool LoadRealVersionDll();

// hook.cpp
bool InstallHooks();
bool BuildMatches();   // exe is the analyzed build (timestamp + image size)
const char* HookName(int id);
int HookCount();
int HookId(const char* name);  // -1 if absent

// fixes.cpp
void FixesInit(uintptr_t exeBase);
void ApplyAllocatorFixes(uintptr_t exeBase);   // DllMain, before the game creates its D3D12 device
void* ReplacementFor(const char* hookName);  // nullptr = not replaced / disabled
struct TagStats { uint64_t calls, sumDst, sumSrc, maxDst, qpc; };
void TagStatsTake(TagStats& out);           // read and reset

// d3dhooks.cpp
void InstallD3D12Hooks();                    // call after the game created its device

// profiler.cpp
void ProfilerStart();
void ProfilerStop();

// timing
inline uint64_t Qpc() { LARGE_INTEGER t; QueryPerformanceCounter(&t); return (uint64_t)t.QuadPart; }
extern double g_qpcToUs;

}  // namespace jsfix

// Called from the asm wrappers (C linkage).
extern "C" void jsfix_on_enter(uint32_t id, jsfix::HookRegs* regs);
extern "C" void jsfix_on_exit(uint32_t id, jsfix::HookRegs* regs, uint64_t ret);
extern "C" void* jsfix_trampolines[16];
extern "C" void* jsfix_wrappers[16];

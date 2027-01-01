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
    bool     tickProfile       = false;   // time every object's logic per class (ticks.cpp)
    uint32_t tickReportMs      = 14;      // write the breakdown of frames with at least this much game work
    uint32_t waitSampleMs      = 0;       // log what the render and RHI threads wait for, and sample both once the game thread has waited this long; 0 = off
    bool     niagaraHook       = true;    // log Niagara GPU buffer reallocations
    // fixes
    bool     fixAppendTags     = true;  // O(N+M) FGameplayTagContainer::AppendTags
    bool     fastTagLists      = true;  // the same for filling empty lists, the scripts' copy and FillParentTags (live)
    bool     fixSkinCacheCrash = true;  // take deleted skin cache entries off the waiting list
    uint32_t bufferPoolMaxAllocKB = 2048; // D3D12 default-buffer pool max sub-allocation (stock 512); 0 = stock
    uint32_t bufferPoolSizeMB  = 16;      // D3D12 default-buffer pool size (stock 8); 0 = stock
    uint32_t readbackMaxAllocKB = 256;    // D3D12 readback-buffer pool max sub-allocation (stock 64); 0 = stock
    uint32_t uploadPageSizeMB  = 16;      // D3D12 upload fast-allocator page size (stock 4); 0 = stock
    uint32_t renderTargetPoolMB = 1200;   // keep at least this much in the render target pool; 0 = stock limit
    uint32_t keepUploadMB      = 160;     // empty upload blocks kept for reuse (system memory); 0 = stock
    uint32_t keepBufferMB      = 64;      // same per pool of graphics card / read-back buffers; 0 = stock
    uint32_t keepTextureMB     = 512;     // empty texture blocks kept for reuse (video memory); 0 = stock
    uint32_t gcPrepareMs       = 0;       // prepare unloaded levels before the collection, about this long per frame; 0 = stock
    bool     gcFastForget      = false;   // read ahead while the file loader looks through the dead objects
    uint32_t spawnWaitFrames   = 0;       // AI spawns wait for a calmer frame, at most this many frames per burst; 0 = stock
    uint32_t gcMarkJobs        = 0;       // helper jobs of a garbage collection: 0 = stock, 1 = higher-priority threads only, 2 = the same, at most cores - 1
    // streaming (stream.cpp)
    bool     streamHooks       = true;    // wrap streaming state tables (timing)
    uint32_t stateMinUs        = 250;     // log streaming state calls at least this long
    bool     enforceDeadline   = true;    // defer level steps once the frame deadline passed
    uint32_t maxDeferFrames    = 4;       // never defer a level more than this many frames in a row
    uint32_t maxComponentBatch = 4;       // cap components per IncrementalUpdateComponents call (0 = stock)
    uint32_t pauseBudgetMs     = 6;       // level work per frame while the game pauses itself to load (stock 500); 0 = stock
    uint32_t gcMinPeriodMs     = 0;       // shortest time between garbage collections; level loading waits for them (stock 5000); 0 = stock
    uint32_t gcCalmWaitMs      = 0;       // hold a collection up to this long for a frame with little work; 0 = stock
    bool     freezeLoadFirst   = true;    // while the game is frozen to wait for areas, add those before removing old ones
    uint32_t loadAheadCm       = 1000;    // start loading the area behind a door this much farther away; 0 = stock
    uint32_t endPlayBatch      = 10;      // actors shut down between deadline checks when a level is removed (stock 100); 0 = stock
    bool     abTest            = false;   // alternate the streaming changes on/off in random blocks
    uint32_t abBlockSeconds    = 10;
    uint32_t abStartDelaySeconds = 60;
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
enum EventType : uint16_t { EV_HOOK = 1, EV_D3D_RESOURCE = 2, EV_D3D_PSO = 3, EV_NIAGARA = 4, EV_STREAM = 5, EV_PAUSE = 6, EV_BLOCK = 7, EV_GC = 8, EV_WAITLEVEL = 9, EV_TICKS = 10, EV_DOOR = 11, EV_TIMERS = 12, EV_SPAWNS = 13, EV_TEXBLOCK = 14, EV_GCMARK = 15, EV_FORGET = 16 };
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
uint64_t FrameStart();                  // game thread: when this frame's UGameEngine::Tick began

// log
void LogOpen();
void Logf(const char* fmt, ...);
void LogFlush();

// proxy.cpp
bool LoadRealVersionDll();

// hook.cpp
bool InstallHooks();
uint8_t* AllocNear(uintptr_t target, size_t size);   // RWX memory within +-2 GB, or nullptr
bool BuildMatches();   // exe is the analyzed build (build time + section addresses), from any shop
bool CodeReady();      // every hook target holds the recorded bytes, i.e. the code is readable and not patched yet
void StartWhenReady(void (*start)());   // DllMain: calls start now, or once the code is readable if the copy is encrypted
const char* HookName(int id);
int HookCount();
int HookId(const char* name);  // -1 if absent

// fixes.cpp
void FixesInit(uintptr_t exeBase);
void ApplyAllocatorFixes(uintptr_t exeBase);   // DllMain, before the game creates its D3D12 device
bool PatchPoolLimit(uint8_t* site, uint8_t* stub);  // rendertarget pool; exposed for the test
void ApplyRenderPoolFix(uintptr_t exeBase);
bool RenderPoolPatched();
void SetRenderPoolFloor(uint32_t mb);
void RenderPoolPoll(uint64_t frame);         // apply the live setting and log the pool's size
bool InitLoadLimits(uintptr_t exeBase);       // checks the bytes; false = other build, nothing is touched
bool LoadLimitsReady();
void LoadLimitsPoll();                       // apply PauseBudgetMs, GcMinPeriodMs and EndPlayBatch (live settings)
bool ApplyBlockKeepFix(uintptr_t exeBase);    // DllMain; checks the bytes, false = nothing is touched
bool BlockKeepPatched();
bool ApplyTextureKeepFix(uintptr_t exeBase);  // DllMain; checks the bytes, false = nothing is touched
bool TextureKeepPatched();

// gcmark.cpp
bool ApplyGcMark(uintptr_t exeBase);          // DllMain; checks the bytes, false = nothing is touched
bool GcMarkPatched();

// unload.cpp
bool ApplyUnloadFixes(uintptr_t exeBase);     // DllMain; checks the bytes, false = nothing is touched
bool UnloadPatched();
uint32_t PrepareUnloaded(uint8_t* manager, uint64_t budgetTicks);   // game thread, only while a collection is requested

// fixes.cpp, replaced functions
void* ReplacementFor(const char* hookName);  // nullptr = not replaced / disabled
struct TagStats { uint64_t calls, sumDst, sumSrc, maxDst, qpc; };
void TagStatsTake(TagStats& out);           // read and reset

// stream.cpp
void InstallStreamTableHooks();
bool IsStreamHook(uint32_t id);
const char* StreamHookName(uint32_t id);
bool StreamEnter(uint32_t id, HookRegs* r, uint64_t* scratch);
void StreamExit(uint32_t id, HookRegs* r, uint64_t* scratch, uint64_t start, uint64_t end, uint64_t ret = 1);
void StreamPauseTick();                      // game thread, once per frame
void StreamFrameWork(uint64_t ticks);        // game thread: how long UGameEngine::Tick took this frame
bool CollectionDue();                        // game thread: a garbage collection is expected at the end of this frame
bool StreamPaused();                         // the game froze itself to load
void StreamCountersTake(uint64_t& deferred, uint64_t& forced);

// ticks.cpp
void InstallTickHooks();                     // game thread, first frame
void TickFrameEnd(uint64_t work);            // game thread, end of UGameEngine::Tick
void TickName(uint64_t key, char* out, size_t cap);
void NameText(uint32_t id, char* out, size_t cap);   // FName index -> text, spaces and bars replaced

// doors.cpp: load areas earlier
void DoorsFreeze();                          // game thread: the world was just frozen
bool DoorsReady();                           // LoadAheadCm can work
extern "C" bool jsfix_DoorDistances(uint8_t* door, const uint64_t* area, uint64_t* behind, float* load, float* keep);
extern "C" float jsfix_DoorDistance(uint8_t* door, const float* pos);

// bursts.cpp: log what runs in bursts of game logic
extern "C" void* jsfix_FindFunctionChecked(uint8_t* object, uint64_t name);
extern "C" void jsfix_TimerTick(void* timers, float dt);
extern "C" void jsfix_SpawnQueue(uint8_t* queue, void* director);

// d3dhooks.cpp
void InstallD3D12Hooks();                    // call after the game created its device

// control.cpp
void ControlInit(const wchar_t* dir, const char* logName);  // after LoadConfig + LogOpen
void ControlPoll();                          // sampler thread, a few times per second
bool ControlActive();                        // bench.py is driving: ABTest must not interfere

// profiler.cpp
void ProfilerStart();
void ProfilerStop();

// timing
inline uint64_t Qpc() { LARGE_INTEGER t; QueryPerformanceCounter(&t); return (uint64_t)t.QuadPart; }
extern double g_qpcToUs;

}  // namespace jsfix

// Called from the asm wrappers (C linkage).
constexpr int kMaxWrappers = 64;          // ids 0..19 exe hooks, 20..63 streaming table wrappers
constexpr int kMaxHooks = 20;
extern "C" int jsfix_on_enter(uint32_t id, jsfix::HookRegs* regs);      // nonzero = skip original
extern "C" uint64_t jsfix_on_exit(uint32_t id, jsfix::HookRegs* regs, uint64_t ret);  // returns rax to hand back
extern "C" void* jsfix_trampolines[kMaxWrappers];
extern "C" void* jsfix_wrappers[kMaxWrappers];

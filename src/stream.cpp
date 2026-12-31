// Streaming state-machine instrumentation and scheduling (v0.5).
//
// Respawn's world streaming runs three nested state machines dispatched through
// function-pointer tables in .data (re/notes/09, re/reconstruct/RsStreamingManager.cpp):
//   manager state   0x146A631A0   fn(URsStreamingManager*, float DeltaTime)
//   level step      0x146A62F10   fn(FRsLevelMachine*, double Deadline)
//   activation sub  0x146A63020   fn(FRsLevelMachine*, double Deadline)
// The tables are filled by static initialisers, so we swap entries on the first
// engine tick (game thread — the only thread that uses them). Each entry is routed
// through a generic asm wrapper (ids 20..63) whose "trampoline" is simply the
// original function pointer.
//
// Changes behind JSFix.ini [Streaming]:
//   EnforceDeadline    level steps (except states 9/10, which already check) are deferred
//                      to a later frame when the frame's streaming deadline has passed.
//                      Never deferred: blocking levels, while a streaming pause is active,
//                      or after MaxDeferFrames consecutive deferrals (no starvation).
//   MaxComponentBatch  clamps the component batch used by activation sub-state 4
//                      (ULevel::IncrementalUpdateComponents) so one unit is smaller.
#include "jsfix.h"
#include <algorithm>
#include <cstdio>
#include <cstring>

namespace jsfix {

static constexpr int kFirstId = kMaxHooks;
struct TableSpec { const char* prefix; uint32_t rva; int count; int kind; };
static const TableSpec kTables[] = {
    {"Mgr", 0x6A631A0, 12, 0},   // manager state
    {"Lvl", 0x6A62F10, 20, 1},   // per-level step
    {"Sub", 0x6A63020, 16, 2},   // level activation sub-state
};

struct StreamHook { int8_t kind = -1; int8_t index = 0; };
static StreamHook s_hooks[kMaxWrappers];
static char s_names[kMaxWrappers][12];
static bool s_installed = false;

// URsStreamingManager vtable slot 88: BeginStreamingPause (0x143895570). It is only ever called through this slot.
static constexpr uint32_t kBeginPauseSlot = 0x5A76DB0 + 0x2C0, kBeginPauseFn = 0x3895570;
static constexpr int kPauseKind = 3;

// Slot 108 (0x14389CBE0): "collect garbage now if the minimum period is over". false = not now; the game then asks again
// at the end of the next frame, as it does when the collector is busy. Until it is done, level loading stands still.
static constexpr uint32_t kCollectSlot = 0x5A76DB0 + 0x360, kCollectFn = 0x389CBE0;
static constexpr int kCollectKind = 4;
static const uint8_t* const* s_engine = nullptr;     // GEngine; +0xAB8 = seconds since the last collection
static const float* s_gcPeriod = nullptr;            // rs.Streaming.MinGarbageCollectPeriod
static const uint8_t* s_pauseFlag = nullptr;         // streaming pause active: the period does not apply
static constexpr int kWorkRing = 64;
static uint64_t s_work[kWorkRing];                   // work of the last frames, qpc ticks (game thread only)
static uint32_t s_workNum = 0;
static struct { uint64_t firstAsk, held, heldFrames, lastFrame, asked, work, median; } s_gc;
static struct { uint64_t levels, ticks, holds; } s_prep;    // levels prepared early for the collection being waited for (unload.cpp)
static constexpr float kPrepareLead = 0.1f;          // start this many seconds before the collection is allowed
static constexpr uint64_t kPrepareHolds = 8;         // never hold a collection longer than this many frames for it

void StreamFrameWork(uint64_t ticks) { s_work[s_workNum++ % kWorkRing] = ticks; }

// Prepares unloaded levels for the collection that was requested, within GcPrepareMs. false = nothing (left) to do.
// Not during a streaming pause: then levels do move on, and the game runs the collection at once.
static bool PrepareLevels(uint8_t* mgr) {
    if (!g_cfg.gcPrepareMs || *s_pauseFlag || mgr[0x202] || *(const int32_t*)(mgr + 0xF0) <= 0) return false;
    const uint64_t start = Qpc();
    const uint32_t n = PrepareUnloaded(mgr, (uint64_t)(g_cfg.gcPrepareMs * 1000.0 / g_qpcToUs));
    s_prep.levels += n;
    s_prep.ticks += Qpc() - start;
    return n != 0;
}

// Will a garbage collection run at the end of this frame? Known once it has been asked for in the frame before.
bool CollectionDue() {
    if (!s_gc.firstAsk || s_gc.lastFrame + 1 < CurrentFrame() || !s_engine || !*s_engine) return false;
    return *(const float*)(*s_engine + 0xAB8) + 0.02f >= *s_gcPeriod;   // the engine adds this frame's time later on
}
bool StreamPaused() { return s_pauseFlag && *s_pauseFlag; }

// true = not in this frame
static bool HoldCollection(uint8_t* mgr) {
    if (*(const int32_t*)(mgr + 0x1F8) != 1) return false;           // only the end-of-frame request (GC phase 1)
    const uint64_t frame = CurrentFrame(), now = Qpc();
    if (!s_gc.firstAsk || s_gc.lastFrame + 1 < frame) { s_gc = {now, 0, 0, frame}; s_prep = {}; }   // a new request
    s_gc.lastFrame = frame;
    const uint8_t* engine = *s_engine;
    if (!*s_pauseFlag && engine && *s_gcPeriod > *(const float*)(engine + 0xAB8)) {   // too early: the game says no itself
        if (*s_gcPeriod - *(const float*)(engine + 0xAB8) < kPrepareLead) PrepareLevels(mgr);
        return false;
    }
    if (s_prep.holds < kPrepareHolds && PrepareLevels(mgr)) { ++s_prep.holds; return true; }   // the collection follows in a later frame
    uint64_t work = 0, median = 0;
    if (s_workNum >= kWorkRing) {
        uint64_t sorted[kWorkRing];
        memcpy(sorted, s_work, sizeof sorted);
        std::nth_element(sorted, sorted + kWorkRing / 2, sorted + kWorkRing);
        median = sorted[kWorkRing / 2];
        work = s_work[(s_workNum - 1) % kWorkRing];
    }
    if (!s_gc.held) s_gc.held = now;
    if (g_cfg.gcCalmWaitMs && !*s_pauseFlag && !mgr[0x202] && work > median &&
        (double)(now - s_gc.held) * g_qpcToUs < g_cfg.gcCalmWaitMs * 1000.0) {
        ++s_gc.heldFrames;
        return true;
    }
    s_gc.asked = now; s_gc.work = work; s_gc.median = median;
    return false;
}

static void CollectionAnswer(bool collected) {     // the game can still refuse, then it asks again next frame
    if (!s_gc.asked) return;
    if (collected) {
        EventData d;
        d.type = EV_GC;
        d.start = s_gc.firstAsk;
        d.end = s_gc.asked;
        d.a[0] = s_gc.asked - s_gc.held; d.a[1] = s_gc.work; d.a[2] = s_gc.median; d.a[3] = s_gc.heldFrames;
        d.a[4] = s_prep.levels; d.a[5] = s_prep.ticks; d.a[6] = s_prep.holds;
        EmitEvent(d);
        s_gc.firstAsk = 0;
    }
    s_gc.asked = 0;
}

// While the world is frozen, only areas the game waits for should be worked on, but AlwaysUnloadBeforeLoading=1 lets
// removals go first and use up the time (re/notes/19). The level loop reads the setting for every level, so 0 for the
// length of the freeze is enough. A freeze longer than kFreezeMaxUs goes back to stock, in case an area needs a removal.
static volatile LONG* s_unloadFirst = nullptr;       // rs.streaming.AlwaysUnloadBeforeLoading
static LONG s_unloadFirstStock = 0;
static bool s_unloadFirstOff = false;
static constexpr double kFreezeMaxUs = 5e5;
static void FreezeOrder(bool loadFirst) {
    if (loadFirst == s_unloadFirstOff || !s_unloadFirst) return;
    if (loadFirst) { if (!*s_unloadFirst) return; s_unloadFirstStock = InterlockedExchange(s_unloadFirst, 0); }
    else InterlockedCompareExchange(s_unloadFirst, s_unloadFirstStock, 0);   // unless the game set its own value
    s_unloadFirstOff = loadFirst;
}

// When did a level start loading? Step 1 ("start load") runs every frame until the load is allowed to begin.
struct LoadStart { uint8_t* level; uint64_t first, lastFrame; };
static LoadStart s_loads[1024];
static LoadStart& LoadSlot(uint8_t* level) {
    const uint32_t h = (uint32_t)(((uintptr_t)level >> 4) * 2654435761u) >> 22;
    for (int i = 0; i < 64; ++i) {
        LoadStart& e = s_loads[(h + i) & 1023];
        if (e.level == level) return e;
        if (!e.level) { e = {level, 0, 0}; return e; }
    }
    return s_loads[h] = {level, 0, 0};
}
static void NoteLoadStart(uint8_t* level) {
    LoadStart& e = LoadSlot(level);
    const uint64_t frame = CurrentFrame();
    if (!e.first || e.lastFrame + 1 < frame) e.first = Qpc();
    e.lastFrame = frame;
}

static struct { uint8_t* manager; void* vtable; uint64_t start, frame; } s_pause;   // game thread only

// Areas the game waits for during the freeze: manager +0xD8 array, +0xE0 count; level +0x128 state, +0x290 wanted state.
struct Waiting { uint8_t* level; int32_t state; bool gone; };
static Waiting s_waiting[64];
static int s_numWaiting = 0;
static bool Peek(const void* p, void* out, size_t n) { return ReadProcessMemory(GetCurrentProcess(), p, out, n, nullptr) != 0; }
static void LogWaiting(const Waiting& w, int32_t wanted) {
    EventData d;
    d.type = EV_WAITLEVEL;
    d.start = s_pause.start;
    d.end = Qpc();
    d.a[0] = (uint64_t)w.level; d.a[1] = (uint32_t)w.state; d.a[2] = (uint32_t)wanted;
    d.a[3] = LoadSlot(w.level).first; d.a[4] = w.gone;
    EmitEvent(d);
}
static void PollWaiting(uint8_t* manager) {
    uint8_t* levels[64];
    uint8_t* const* data = nullptr;
    int32_t num = 0;
    if (!Peek(manager + 0xD8, &data, 8) || !Peek(manager + 0xE0, &num, 4)) return;
    if (num < 0 || num > 64 || (num && !Peek(data, levels, 8 * num))) return;
    for (int i = 0; i < num; ++i) {
        int k = 0;
        while (k < s_numWaiting && s_waiting[k].level != levels[i]) ++k;
        if (k == s_numWaiting && k < 64) s_waiting[s_numWaiting++] = {levels[i], -1, false};
    }
    for (int k = 0; k < s_numWaiting; ++k) {
        Waiting& w = s_waiting[k];
        if (w.gone) continue;
        int32_t state = -2, wanted = -2;
        Peek(w.level + 0x128, &state, 4);
        Peek(w.level + 0x290, &wanted, 4);
        const bool gone = std::find(levels, levels + num, w.level) == levels + num;
        if (state == w.state && !gone) continue;
        w.state = state; w.gone = gone;
        LogWaiting(w, wanted);
    }
}

// FPlatformTime::Seconds() as the game computes it (0x1438798D0)
static double* s_secPerCycle = nullptr;
static double* s_startTime = nullptr;
static double s_bias = 16777216.0;
static double GameSeconds() {
    return (double)Qpc() * *s_secPerCycle + s_bias - *s_startTime;
}

// level-machine layout (see RsStreamingManager.cpp)
//   machine+0x10 -> FRsStreamingLevel*;  level->vtable[0x288/8]() -> URsStreamingManager*
//   level+0x28B bIsBlocking;  manager+0x202 bStreamingPaused;  manager+0x1E8 ComponentBatchSize
static uint8_t* LevelOf(const HookRegs* r) { return r->rcx ? *(uint8_t**)((uint8_t*)r->rcx + 0x10) : nullptr; }
static uint8_t* ManagerOf(uint8_t* level) {
    if (!level) return nullptr;
    using GetFn = uint8_t* (*)(void*);
    auto fn = (GetFn)(*(void***)level)[0x288 / 8];
    return fn(level);
}

// starvation guard: consecutive deferrals per level (tiny open-addressing table)
struct DeferEntry { uint8_t* level; uint64_t lastFrame; uint32_t count; };
static DeferEntry s_defer[256];
static DeferEntry& DeferSlot(uint8_t* level) {
    uint32_t h = (uint32_t)(((uintptr_t)level >> 4) * 2654435761u) & 255;
    for (int i = 0; i < 256; ++i) {
        DeferEntry& e = s_defer[(h + i) & 255];
        if (e.level == level || !e.level) { e.level = level; return e; }
    }
    return s_defer[h];
}

static uint64_t s_deferred = 0, s_forced = 0;   // per-frame counters (sampler reads/resets)
void StreamCountersTake(uint64_t& deferred, uint64_t& forced) {
    deferred = s_deferred; forced = s_forced; s_deferred = s_forced = 0;
}

void InstallStreamTableHooks() {
    if (s_installed || !BuildMatches()) return;
    s_installed = true;
    s_secPerCycle = (double*)(g_exeBase + 0x68AC420);
    s_startTime = (double*)(g_exeBase + 0x68DDC90);
    s_bias = *(double*)(g_exeBase + 0x4D2B248);
    auto* dos = (IMAGE_DOS_HEADER*)g_exeBase;
    auto* nt = (IMAGE_NT_HEADERS64*)(g_exeBase + dos->e_lfanew);
    uintptr_t textLo = g_exeBase + 0x1000, textHi = g_exeBase + 0x1000 + 0x4C77000;
    (void)nt;
    int id = kFirstId, n = 0;
    for (const TableSpec& t : kTables) {
        for (int i = 0; i < t.count && id < kMaxWrappers; ++i) {
            void** slot = (void**)(g_exeBase + t.rva + 8 * i);
            uintptr_t fn = (uintptr_t)*slot;
            if (!fn) continue;
            if (fn < textLo || fn >= textHi) { Logf("stream: %s[%d] = %p not in .text, left alone\n", t.prefix, i, (void*)fn); continue; }
            jsfix_trampolines[id] = (void*)fn;
            s_hooks[id] = {(int8_t)t.kind, (int8_t)i};
            snprintf(s_names[id], sizeof s_names[id], "%s%d", t.prefix, i);
            *slot = jsfix_wrappers[id];          // .data is writable; game thread is the only user
            ++id; ++n;
        }
    }
    s_engine = (const uint8_t* const*)(g_exeBase + 0x6A6B6C8);
    s_gcPeriod = (const float*)(g_exeBase + 0x650D350);
    s_pauseFlag = (const uint8_t*)(g_exeBase + 0x6A62E1C);
    s_unloadFirst = (volatile LONG*)(g_exeBase + 0x650D348);
    if (*s_unloadFirst != 0 && *s_unloadFirst != 1) { Logf("stream: FreezeLoadFirst SKIPPED, unexpected value %ld\n", *s_unloadFirst); s_unloadFirst = nullptr; }
    auto wrapSlot = [&](uint32_t slotRva, uint32_t fn, int kind, const char* name) {
        void** slot = (void**)(g_exeBase + slotRva);
        DWORD old;
        if (id >= kMaxWrappers || *slot != (void*)(g_exeBase + fn) || !VirtualProtect(slot, 8, PAGE_READWRITE, &old)) return false;
        jsfix_trampolines[id] = *slot;
        s_hooks[id] = {(int8_t)kind, 0};
        lstrcpynA(s_names[id], name, sizeof s_names[id]);
        *slot = jsfix_wrappers[id];
        VirtualProtect(slot, 8, old, &old);
        ++id;
        return true;
    };
    if (!wrapSlot(kBeginPauseSlot, kBeginPauseFn, kPauseKind, "BeginPause")) Logf("stream: streaming pauses will not be logged\n");
    if (!wrapSlot(kCollectSlot, kCollectFn, kCollectKind, "Collect")) Logf("stream: garbage collections will not be held for a calm frame\n");
    Logf("stream: %d state handlers wrapped (enforce_deadline=%d max_defer_frames=%u max_component_batch=%u state_min_us=%u)\n",
         n, g_cfg.enforceDeadline, g_cfg.maxDeferFrames, g_cfg.maxComponentBatch, g_cfg.stateMinUs);
}

bool IsStreamHook(uint32_t id) { return id < (uint32_t)kMaxWrappers && s_hooks[id].kind >= 0; }
const char* StreamHookName(uint32_t id) { return IsStreamHook(id) ? s_names[id] : nullptr; }

// Called from jsfix_on_enter (game thread). scratch: 10 u64 that come back in StreamExit.
// Returns true to skip (defer) the original step.
bool StreamEnter(uint32_t id, HookRegs* r, uint64_t* scratch) {
    const StreamHook& h = s_hooks[id];
    scratch[0] = 0; scratch[1] = 0; scratch[2] = 0;
    if (h.kind == 0) return false;
    if (h.kind == kPauseKind) { scratch[2] = r->rcx; scratch[3] = ((uint8_t*)r->rcx)[0x202]; return false; }
    if (h.kind == kCollectKind) return HoldCollection((uint8_t*)r->rcx);
    double deadline;
    memcpy(&deadline, r->xmm[1], sizeof deadline);
    uint8_t* level = LevelOf(r);
    scratch[2] = (uint64_t)level;
    if (h.kind == 1 && h.index == 1 && level) NoteLoadStart(level);
    if (h.kind == 1 && g_cfg.enforceDeadline && h.index != 9 && h.index != 10 && deadline > 0 && level) {
        uint8_t* mgr = ManagerOf(level);
        bool paused = mgr && mgr[0x202];
        bool blocking = level[0x28B] != 0;
        if (!paused && !blocking && GameSeconds() >= deadline) {
            DeferEntry& e = DeferSlot(level);
            uint64_t frame = CurrentFrame();
            if (e.lastFrame + 1 != frame && e.lastFrame != frame) e.count = 0;   // not consecutive
            if (e.lastFrame != frame) { e.lastFrame = frame; ++e.count; }
            if (e.count <= g_cfg.maxDeferFrames) { ++s_deferred; return true; }
            e.count = 0;                       // starvation guard: let it run this frame
            ++s_forced;
        }
    }
    if (h.kind == 2 && h.index == 4 && g_cfg.maxComponentBatch && level) {
        // clamp manager->ComponentBatchSize for the duration of this sub-step
        if (uint8_t* mgr = ManagerOf(level)) {
            int32_t* batch = (int32_t*)(mgr + 0x1E8);
            static bool logged = false;
            if (!logged) { logged = true; Logf("stream: stock component batch size = %d\n", *batch); }
            if (*batch > (int32_t)g_cfg.maxComponentBatch) {
                scratch[0] = (uint64_t)batch;
                scratch[1] = (uint32_t)*batch;
                *batch = (int32_t)g_cfg.maxComponentBatch;
            }
        }
    }
    return false;
}

void StreamExit(uint32_t id, HookRegs*, uint64_t* scratch, uint64_t start, uint64_t end, uint64_t ret) {
    if (s_hooks[id].kind == kCollectKind) { CollectionAnswer((ret & 0xFF) != 0); return; }   // bool result
    if (s_hooks[id].kind == kPauseKind) {
        auto* mgr = (uint8_t*)scratch[2];
        if (!scratch[3] && mgr[0x202] && !s_pause.manager) {
            s_pause = {mgr, *(void**)mgr, start, CurrentFrame()};
            s_numWaiting = 0;
            FreezeOrder(g_cfg.freezeLoadFirst);
            DoorsFreeze();
        }
        return;
    }
    if (scratch[0]) *(int32_t*)scratch[0] = (int32_t)scratch[1];   // restore clamped batch size
    if ((end - start) * g_qpcToUs < g_cfg.stateMinUs) return;
    const StreamHook& h = s_hooks[id];
    EventData d;
    d.type = EV_STREAM;
    d.id = (uint16_t)id;
    d.start = start;
    d.end = end;
    d.a[0] = (uint64_t)h.kind;
    d.a[1] = (uint64_t)h.index;
    d.a[2] = scratch[2];                                    // level
    d.a[3] = scratch[2] ? ((uint8_t*)scratch[2])[0x28B] : 0; // blocking
    d.captureStack = false;
    EmitEvent(d);
}

// Notices the end of a pause. The manager could be destroyed while paused (quitting to the menu), so it is read
// with ReadProcessMemory, which fails instead of crashing, and must still have the same vtable.
void StreamPauseTick() {
    if (!s_pause.manager) return;
    void* vtable = nullptr;
    uint8_t paused = 0;
    if ((double)(Qpc() - s_pause.start) * g_qpcToUs > kFreezeMaxUs) FreezeOrder(false);
    const HANDLE self = GetCurrentProcess();
    if (ReadProcessMemory(self, s_pause.manager, &vtable, sizeof vtable, nullptr) && vtable == s_pause.vtable &&
        ReadProcessMemory(self, s_pause.manager + 0x202, &paused, 1, nullptr) && paused) { PollWaiting(s_pause.manager); return; }
    FreezeOrder(false);
    if (vtable == s_pause.vtable) PollWaiting(s_pause.manager);
    EventData d;
    d.type = EV_PAUSE;
    d.start = s_pause.start;
    d.end = Qpc();
    d.a[0] = s_pause.frame;
    EmitEvent(d);
    s_pause.manager = nullptr;
}

#ifdef JSFIX_TEST
void StreamTestFreeze(volatile LONG* unloadFirst) { s_unloadFirst = unloadFirst; }
void StreamTestGc(const uint8_t* const* engine, const float* period, const uint8_t* pauseFlag) {
    s_engine = engine; s_gcPeriod = period; s_pauseFlag = pauseFlag;
}
void StreamTestInit(double* spc, double* start, double bias, uint32_t id, int kind, int index) {
    s_secPerCycle = spc; s_startTime = start; s_bias = bias;
    s_hooks[id] = {(int8_t)kind, (int8_t)index};
    snprintf(s_names[id], sizeof s_names[id], "T%d", index);
}
#endif

}  // namespace jsfix

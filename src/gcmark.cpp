// Garbage collection: how many helper threads mark the objects in use, and what each of them does (re/notes/27).
//
// For every collection the game starts 2 x N jobs, N on its higher-priority helper threads and N on its below-normal
// ones (N = logical processors - 2), and the game thread waits until the last one has finished. Three calls are redirected:
//   0x141EC8A74  the marking itself (CollectReferences): timed
//   0x141ECEF96  the engine's platform hook for the number and kind of jobs, empty on Windows: GcMarkJobs acts here
//   0x141ED8385  the body of one job: timed
// GcMarkJobs (live): 0 = as the game does, 1 = only the N higher-priority jobs, 2 = the same, at most cores - 1.
#include "jsfix.h"
#include <algorithm>
#include <cstring>
#include <intrin.h>

namespace jsfix {

static constexpr struct { uint32_t site, target; } kCalls[3] = {
    {0x1EC8A74, 0x1ECEF00}, {0x1ECEF96, 0x0A4AE40}, {0x1ED8385, 0x1ED5F90}};

struct Job { uint64_t start, end, cycles, tsc; };
static constexpr int kMaxJobs = 64;                     // the game never starts more than 2 x 26
static Job s_jobs[kMaxJobs];
static int32_t s_high = 0, s_normal = 0;                // jobs of the running collection; set before any job starts
static uint32_t s_cores = 0;
static bool s_patched = false;
static void (*s_mark)(void* collector, void* objects) = nullptr;
static void (*s_job)(void* queue, int32_t index) = nullptr;

static uint32_t PhysicalCores() {
    static uint8_t buf[16384];                          // about 48 bytes per core
    DWORD size = sizeof buf;
    if (!GetLogicalProcessorInformationEx(RelationProcessorCore, (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)buf, &size)) return 0;
    uint32_t n = 0;
    for (DWORD at = 0; at < size; at += ((PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)(buf + at))->Size) ++n;
    return n;
}

// The game thread, before the jobs are made. The game reads both numbers again afterwards.
extern "C" void jsfix_MarkJobs(int32_t* high, int32_t* normal, int32_t*, int32_t*) {
    const uint32_t mode = g_cfg.gcMarkJobs;
    if (mode && *high >= 1) {
        *normal = 0;
        if (mode == 2 && s_cores > 2) *high = std::min(*high, (int32_t)s_cores - 1);
    }
    s_high = *high;
    s_normal = *normal;
}

extern "C" void jsfix_MarkJob(void* queue, int32_t index) {     // on a helper thread
    if ((uint32_t)index >= (uint32_t)kMaxJobs) { s_job(queue, index); return; }
    ULONG64 c0 = 0, c1 = 0;
    const uint64_t start = Qpc(), t0 = __rdtsc();
    QueryThreadCycleTime(GetCurrentThread(), &c0);
    s_job(queue, index);
    QueryThreadCycleTime(GetCurrentThread(), &c1);
    s_jobs[index] = {start, Qpc(), c1 - c0, __rdtsc() - t0};
}

extern "C" void jsfix_Mark(uint8_t* collector, uint8_t* objects) {   // game thread
    const uint32_t num = *(const uint32_t*)(objects + 8);
    s_high = s_normal = 0;
    memset(s_jobs, 0, sizeof s_jobs);
    const uint64_t start = Qpc();
    s_mark(collector, objects);                         // returns after every job has finished
    EventData e;
    e.type = EV_GCMARK;
    e.start = start; e.end = Qpc();
    e.a[1] = s_high; e.a[2] = s_normal; e.a[3] = num; e.a[4] = g_cfg.gcMarkJobs;
    EmitEvent(e);
    e.a[0] = 1;
    const uint64_t begin = start;
    for (int i = 0; i < std::min(s_high + s_normal, kMaxJobs); ++i) {
        const Job& j = s_jobs[i];
        if (!j.end) continue;
        e.start = j.start; e.end = j.end;
        e.a[1] = i; e.a[2] = i < s_high; e.a[3] = j.start - begin; e.a[4] = j.tsc ? std::min<uint64_t>(j.cycles * 100 / j.tsc, 100) : 0;
        EmitEvent(e);
    }
}

bool GcMarkPatched() { return s_patched; }

bool ApplyGcMark(uintptr_t exeBase) {
    bool ok = true;
    for (auto& c : kCalls) {
        int32_t rel;
        memcpy(&rel, (void*)(exeBase + c.site + 1), 4);
        ok = ok && *(const uint8_t*)(exeBase + c.site) == 0xE8 && c.site + 5 + rel == c.target;
    }
    uint8_t* stub = ok ? AllocNear(exeBase, 0x1000) : nullptr;
    if (!stub) { Logf("fix: GcMarkJobs SKIPPED\n"); return false; }
    s_mark = (void (*)(void*, void*))(exeBase + kCalls[0].target);
    s_job = (void (*)(void*, int32_t))(exeBase + kCalls[2].target);
    s_cores = PhysicalCores();
    void* const fn[3] = {(void*)&jsfix_Mark, (void*)&jsfix_MarkJobs, (void*)&jsfix_MarkJob};
    DWORD old[3];
    for (int i = 0; i < 3; ++i) if (!VirtualProtect((void*)(exeBase + kCalls[i].site), 5, PAGE_EXECUTE_READWRITE, &old[i])) return false;
    for (int i = 0; i < 3; ++i) {
        auto* site = (uint8_t*)(exeBase + kCalls[i].site);
        uint8_t* to = stub + i * 16;
        const uint8_t jmp[6] = {0xFF, 0x25, 0, 0, 0, 0};            // jmp [rip+0]
        memcpy(to, jmp, 6);
        memcpy(to + 6, &fn[i], 8);
        const int32_t rel = (int32_t)(to - (site + 5));
        memcpy(site + 1, &rel, 4);
        VirtualProtect(site, 5, old[i], &old[i]);
        FlushInstructionCache(GetCurrentProcess(), site, 5);
    }
    s_patched = true;
    Logf("fix: GcMarkJobs           %u (%u cores)\n", g_cfg.gcMarkJobs, s_cores);
    return true;
}

}  // namespace jsfix

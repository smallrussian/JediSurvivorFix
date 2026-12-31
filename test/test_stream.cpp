// Unit test of stream.cpp scheduling decisions against fake objects laid out like
// the game's (machine+0x10 -> level; level vtable[0x288/8] -> manager;
// level+0x28B blocking; manager+0x202 paused; manager+0x1E8 component batch).
#include "../src/jsfix.h"
#include <cstdio>
#include <cstring>

namespace jsfix {
Config g_cfg;
double g_qpcToUs = 1.0;
uintptr_t g_exeBase = 0;
static uint64_t frame = 1;
uint64_t CurrentFrame() { return frame; }
static int events = 0;
static EventData last;
void EmitEvent(const EventData& e) { ++events; last = e; }
void Logf(const char* fmt, ...) { va_list ap; va_start(ap, fmt); vprintf(fmt, ap); va_end(ap); }
bool BuildMatches() { return false; }
void StreamTestInit(double* spc, double* start, double bias, uint32_t id, int kind, int index);
}  // namespace jsfix
extern "C" void* jsfix_trampolines[64] = {};
extern "C" void* jsfix_wrappers[64] = {};
using namespace jsfix;

static uint8_t manager[0x400];
static void* GetManager(void*) { return manager; }
static void* levelVtbl[0x100];
struct alignas(16) Level { void** vtbl; uint8_t pad[0x400]; } level;
static uint8_t machine[0x200];

static double spc = 1.0, startTime = 0.0;   // clock = qpc * spc + bias - start

static bool Enter(uint32_t id, double deadline, uint64_t* scratch) {
    HookRegs r{};
    r.rcx = (uint64_t)machine;
    memcpy(r.xmm[1], &deadline, 8);
    return StreamEnter(id, &r, scratch);
}

int main() {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f);
    spc = 1.0 / (double)f.QuadPart;
    levelVtbl[0x288 / 8] = (void*)&GetManager;
    level.vtbl = levelVtbl;
    *(void**)(machine + 0x10) = &level;
    g_cfg.enforceDeadline = true; g_cfg.maxDeferFrames = 4; g_cfg.maxComponentBatch = 4; g_cfg.stateMinUs = 0;
    StreamTestInit(&spc, &startTime, 0.0, 20, 1, 5);   // level step, state 5
    StreamTestInit(&spc, &startTime, 0.0, 21, 1, 9);   // level step, state 9 (has its own check)
    StreamTestInit(&spc, &startTime, 0.0, 22, 2, 4);   // activation sub-state 4 (components)
    uint64_t sc[10];
    int fails = 0;
    auto check = [&](const char* what, bool ok) { printf("%-58s %s\n", what, ok ? "OK" : "FAIL"); fails += !ok; };
    double past = (double)1e-9, future = 1e12;

    check("future deadline: run", !Enter(20, future, sc));
    check("no deadline (<= 0): run", !Enter(20, -1.0, sc));
    bool deferred[6];
    for (int i = 0; i < 6; ++i) { frame = 10 + i; deferred[i] = Enter(20, past, sc); }
    check("past deadline: deferred on frames 1-4", deferred[0] && deferred[1] && deferred[2] && deferred[3]);
    check("starvation guard: runs on 5th consecutive frame", !deferred[4]);
    check("after forced run: deferred again", deferred[5]);
    uint64_t d, fo; StreamCountersTake(d, fo);
    check("counters: 5 deferred, 1 forced", d == 5 && fo == 1);
    frame = 100;
    level.pad[0x28B - 8] = 1;
    check("blocking level: never deferred", !Enter(20, past, sc));
    level.pad[0x28B - 8] = 0;
    manager[0x202] = 1;
    check("streaming pause active: never deferred", !Enter(20, past, sc));
    manager[0x202] = 0;
    check("state 9 (own deadline check): not deferred by us", !Enter(21, past, sc));
    g_cfg.enforceDeadline = false;
    check("EnforceDeadline=0: run", !Enter(20, past, sc));
    g_cfg.enforceDeadline = true;

    *(int32_t*)(manager + 0x1E8) = 10;
    bool skip = Enter(22, past, sc);
    bool clamped = *(int32_t*)(manager + 0x1E8) == 4;
    HookRegs r{}; StreamExit(22, &r, sc, 0, 1);
    check("sub-state 4: never deferred, batch 10 clamped to 4", !skip && clamped);
    check("sub-state 4: batch restored to 10 on exit", *(int32_t*)(manager + 0x1E8) == 10);
    *(int32_t*)(manager + 0x1E8) = 2;
    Enter(22, past, sc);
    check("batch already below cap: untouched", *(int32_t*)(manager + 0x1E8) == 2);
    StreamExit(22, &r, sc, 0, 1);
    // streaming pause: BeginPause(manager) sets +0x202; the end is noticed at the next frame
    StreamTestInit(&spc, &startTime, 0.0, 23, 3, 0);
    static void* vt[4];
    *(void***)manager = vt;
    HookRegs p{}; p.rcx = (uint64_t)manager;
    events = 0; manager[0x202] = 0; frame = 200;
    check("pause: the original always runs", !StreamEnter(23, &p, sc));
    StreamExit(23, &p, sc, 5, 6); StreamPauseTick();
    check("pause refused by the game: nothing logged", events == 0);
    StreamEnter(23, &p, sc); manager[0x202] = 1; StreamExit(23, &p, sc, 5, 6);
    frame = 201; StreamPauseTick();
    StreamEnter(23, &p, sc); StreamExit(23, &p, sc, 7, 8);      // asked again while already paused
    check("pause running: nothing logged yet", events == 0);
    frame = 230; manager[0x202] = 0; StreamPauseTick(); StreamPauseTick();
    check("pause over: one event with the first start and frame", events == 1 && last.type == EV_PAUSE && last.start == 5 && last.a[0] == 200);
    auto* gone = (uint8_t*)VirtualAlloc(nullptr, 0x1000, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    *(void***)gone = vt; p.rcx = (uint64_t)gone;
    StreamEnter(23, &p, sc); gone[0x202] = 1; StreamExit(23, &p, sc, 9, 10);
    VirtualFree(gone, 0, MEM_RELEASE); StreamPauseTick();
    check("manager destroyed while paused: ends, no crash", events == 2);
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}

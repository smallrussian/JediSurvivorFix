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
uint32_t PrepareUnloaded(uint8_t*, uint64_t) { return 0; }   // tested in test_unload.cpp
static int doorsLogged = 0; void DoorsFreeze() { ++doorsLogged; }
void StreamTestGc(const uint8_t* const* engine, const float* period, const uint8_t* pauseFlag);
void StreamTestFreeze(volatile LONG* unloadFirst);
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
    // garbage collection held for a calm frame: manager+0x1F8 GC phase, engine+0xAB8 seconds since the last one
    StreamTestInit(&spc, &startTime, 0.0, 24, 4, 0);
    static uint8_t engine[0xAC0]; const uint8_t* eng = engine; float period = 5.f; uint8_t flag = 0;
    StreamTestGc(&eng, &period, &flag);
    auto since = [&](float v) { memcpy(engine + 0xAB8, &v, 4); };
    auto phase = [&](int v) { memcpy(manager + 0x1F8, &v, 4); };
    HookRegs g{}; g.rcx = (uint64_t)manager;
    const uint64_t ms = (uint64_t)f.QuadPart / 1000; g_qpcToUs = 1e6 / (double)f.QuadPart;
    auto ask = [&](uint64_t workMs) { ++frame; StreamFrameWork(workMs * ms); if (StreamEnter(24, &g, sc)) return true; StreamExit(24, &g, sc, 0, 0, 1); return false; };
    g_cfg.gcCalmWaitMs = 50; events = 0; frame = 1000; phase(1); since(9.f);
    check("GC: too few frames seen, not held", !ask(30) && events == 1);
    for (int i = 0; i < 64; ++i) StreamFrameWork((5 + i % 8) * ms);          // 5..12 ms, median 9
    frame += 10; events = 0; since(1.f);
    bool early = false; for (int i = 0; i < 3; ++i) { early |= ask(30); Sleep(10); }
    check("GC: before the minimum period the game decides", !early && events == 0);
    since(5.5f);
    check("GC: busy frame, held", ask(20) && ask(15) && events == 0);
    check("GC: calm frame, runs", !ask(6) && events == 1 && last.type == EV_GC && last.a[3] == 2);
    check("GC: logs the wait since the first request", (last.end - last.start) >= 25 * ms && last.a[0] < 25 * ms && last.a[1] == 6 * ms);
    frame += 10; events = 0;
    bool h1 = ask(20); Sleep(70);
    check("GC: always busy, runs after GcCalmWaitMs", h1 && !ask(20) && events == 1);
    frame += 10;
    manager[0x202] = 1; check("GC: never held during a streaming pause", !ask(20)); manager[0x202] = 0;
    frame += 10; flag = 1; check("GC: never held while the pause flag is set", !ask(20)); flag = 0;
    frame += 10; phase(0); check("GC: direct requests are never held", !ask(20)); phase(1);
    frame += 10; g_cfg.gcCalmWaitMs = 0; events = 0; check("GC: GcCalmWaitMs=0 never holds, still logs", !ask(20) && events == 1);
    g_cfg.gcCalmWaitMs = 0; frame += 10; events = 0;
    for (int i = 0; i < 3; ++i) { ++frame; StreamEnter(24, &g, sc); StreamExit(24, &g, sc, 0, 0, 0xFF00); Sleep(5); }
    const int refused = events; ++frame; StreamEnter(24, &g, sc); StreamExit(24, &g, sc, 0, 0, 1);
    check("GC: refused by the game: one line, with the whole wait", refused == 0 && events == 1 && last.end - last.start >= 12 * ms);
    // freeze: areas waited for first
    static volatile LONG unloadFirst = 1; StreamTestFreeze(&unloadFirst);
    static uint8_t lv[2][0x300]; uint8_t* list[2] = {lv[0], lv[1]};
    *(uint8_t***)(manager + 0xD8) = list; auto count = [&](int n) { memcpy(manager + 0xE0, &n, 4); };
    auto st = [&](int i, int s) { memcpy(lv[i] + 0x128, &s, 4); };
    StreamTestInit(&spc, &startTime, 0.0, 25, 1, 1);           // level step 1 = start load
    *(void**)(machine + 0x10) = lv[0]; *(void***)lv[0] = levelVtbl; frame += 10; Enter(25, future, sc); Sleep(20);
    p.rcx = (uint64_t)manager; manager[0x202] = 0; count(2); st(0, 8); st(1, 9); events = 0;
    auto begin = [&] { StreamEnter(23, &p, sc); manager[0x202] = 1; StreamExit(23, &p, sc, Qpc(), Qpc()); };
    g_cfg.freezeLoadFirst = true; begin();
    check("freeze: removing first is switched off at once", unloadFirst == 0);
    StreamPauseTick(); check("freeze: both areas logged with their state", events == 2 && last.type == EV_WAITLEVEL && last.a[1] == 9 && last.a[3] == 0);
    StreamPauseTick(); check("freeze: no change, nothing logged", events == 2);
    st(0, 9); StreamPauseTick();
    check("freeze: new state logged, with the time since loading began", events == 3 && last.a[1] == 9 && last.a[3] && last.end - last.a[3] >= 18 * ms);
    count(1); StreamPauseTick(); check("freeze: finished area logged once", events == 4 && last.a[4] == 1 && unloadFirst == 0);
    manager[0x202] = 0; count(0); StreamPauseTick();
    check("freeze over: game's order back, last area and pause logged", unloadFirst == 1 && events == 6 && last.type == EV_PAUSE);
    begin(); Sleep(400); StreamPauseTick(); const bool still = unloadFirst == 0; Sleep(130); StreamPauseTick();
    check("freeze longer than 0.5 s: game's order back", still && unloadFirst == 1);
    manager[0x202] = 0; StreamPauseTick(); g_cfg.freezeLoadFirst = false; begin();
    check("FreezeLoadFirst=0: untouched", unloadFirst == 1); manager[0x202] = 0; StreamPauseTick();
    check("doors logged at every freeze", doorsLogged > 0);
    g_cfg.freezeLoadFirst = true; begin(); unloadFirst = 5; manager[0x202] = 0; StreamPauseTick();
    check("game set its own value meanwhile: kept", unloadFirst == 5);
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}

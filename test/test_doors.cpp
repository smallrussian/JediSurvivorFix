// doors.cpp and bursts.cpp: the game's own distance code (mapped, unpatched) against the replacement, then the logs.
#include "../src/doors.cpp"
#include "../src/bursts.cpp"
#include <cstdio>
#include <cstdlib>
#include <vector>
void* jsfix_trampolines[kMaxWrappers];
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1.0; uintptr_t g_exeBase = 0;
static uint64_t frame = 10; uint64_t CurrentFrame() { return frame; }
static uint64_t began = 0; uint64_t FrameStart() { return began; }
static bool due = false, paused = false; bool CollectionDue() { return due; } bool StreamPaused() { return paused; }
static std::vector<EventData> ev; void EmitEvent(const EventData& e) { ev.push_back(e); }
static const char* names[] = {"Door_Distances", "Door_Distance", "TimerManager_Tick", "FindFunctionChecked", "AI_SpawnQueue"};
int HookId(const char* n) { for (int i = 0; i < 5; ++i) if (!strcmp(n, names[i])) return i; return -1; }
}
using namespace jsfix;
using Limits = bool (*)(uint8_t*, const uint64_t*, uint64_t*, float*, float*);
static void Spin(double us) { uint64_t t = Qpc(); while ((Qpc() - t) * g_qpcToUs < us) {} }
static float s_dist; static float Dist(uint8_t*, const float*) { return s_dist; }
static void* s_obj; static uint64_t s_name; static void* (*s_lookup)(void*, uint64_t);
static void* Find(uint8_t* o, uint64_t n) { return o + n; }
static bool s_passed = true;
static void Timers(void* m, float dt) {
    s_passed &= m == &s_obj && dt == 0.5f;
    for (int i = 0; i < 3; ++i) { s_passed &= s_lookup(s_obj, i == 1 ? 77 : 55) == (uint8_t*)s_obj + (i == 1 ? 77 : 55); Spin(i == 1 ? 2000 : 1500); }
}
static void Quick(void*, float) {}
static void Queue(uint8_t* q, void* d) { s_passed &= d == &s_obj; Spin(1500); *(int*)(q + 0x50) = 1; }
int main(int, char** argv) {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    auto* m = (uint8_t*)LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES); if (!m) return 1;
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-66s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };

    auto stock = (Limits)(m + 0x38C05B0);
    static uint8_t door[64][0x320];
    auto put = [&](int i, uint64_t a, uint64_t b, float ta, float ka, float tb, float kb) {
        *(uint64_t*)(door[i] + 0x250) = a; *(uint64_t*)(door[i] + 0x258) = b;
        float v[4] = {ta, ka, tb, kb}; memcpy(door[i] + 0x260, v, 16); };
    g_cfg.loadAheadCm = 0; bool same = true; int hits = 0;
    for (int n = 0; n < 200000; ++n) {
        auto r = [] { return (float)(rand() % 9 == 0 ? 0 : rand() - 8000) / 3; };
        put(0, rand() % 4 + 1, rand() % 4 + 1, r(), r(), r(), r());
        uint64_t area = rand() % 5 + 1, x = 9, y = 9; float l1 = -7, k1 = -7, l2 = -7, k2 = -7;
        const bool a = stock(door[0], &area, &x, &l1, &k1), b = jsfix_DoorDistances(door[0], &area, &y, &l2, &k2);
        same &= a == b && x == y && !memcmp(&l1, &l2, 4) && !memcmp(&k1, &k2, 4); hits += a;
    }
    check("0 cm: identical to the game's code on 200000 random doors", same && hits > 50000);

    jsfix_trampolines[0] = jsfix_trampolines[1] = (void*)Dist;
    uint64_t area = 100, behind; float load, keep; ev.clear();
    put(1, 100, 200, 300, 50, 500, 250); put(2, 300, 100, 400, -400, 0, 0);
    g_cfg.loadAheadCm = 1000;
    bool ok = jsfix_DoorDistances(door[1], &area, &behind, &load, &keep) && behind == 200 && load == 1500 && keep == 1750;
    ok &= jsfix_DoorDistances(door[2], &area, &behind, &load, &keep) && behind == 300 && load == 1400 && keep == 0;
    check("1000 cm: both limits moved, 'keep at any distance' stays", ok);
    ev.clear(); frame = 11;
    s_dist = 1400; jsfix_DoorDistances(door[1], &area, &behind, &load, &keep);
    check("the measured distance is passed on unchanged", jsfix_DoorDistance(door[1], nullptr) == 1400);
    jsfix_DoorDistances(door[2], &area, &behind, &load, &keep);      // its condition is not met: no distance asked for
    Spin(3000); DoorsFreeze();
    auto F = [](const EventData& e, int i) { float v; memcpy(&v, &e.a[i], 4); return v; };
    const EventData *near1 = nullptr, *off = nullptr;
    for (auto& e : ev) { if (e.a[2] == 200) near1 = &e; if (e.a[2] == 300) off = &e; }
    check("freeze: both doors of the area logged", ev.size() == 2 && near1 && off && near1->a[0] == 1 && near1->a[1] == 100);
    check("   how long it was in range", near1 && F(*near1, 6) == 1400 && near1->a[7] * g_qpcToUs >= 3000 && near1->a[7] * g_qpcToUs < 50000);
    check("   inactive door marked", off && F(*off, 6) == -1 && off->a[7] == ~0ull);
    ev.clear(); area = 200; frame = 12; jsfix_DoorDistances(door[1], &area, &behind, &load, &keep);
    check("new area: doors of the old one logged with the new name", ev.size() == 2 && ev[0].a[0] == 0 && ev[0].a[1] == 100 && ev[0].a[3] == 200);
    ev.clear(); frame = 20; DoorsFreeze(); check("doors not seen lately are left out", ev.empty());

    // timers: a stub placed so that its call returns to the address the game's timer code would
    const uint8_t* c = m + kLookupReturn - 5; int32_t rel; memcpy(&rel, c + 1, 4);
    check("game: that address follows a call of FindFunctionChecked", *c == 0xE8 && c + 5 + rel == m + 0x1F36840);
    const uint8_t* x = m + 0xA5339C; memcpy(&rel, x + 2, 4);
    check("game: main loop tests the exit flag after each frame", x[0] == 0x80 && x[1] == 0x3D && !x[6] && x + 7 + rel == m + 0x68DD987);
    auto* image = (uint8_t*)VirtualAlloc(nullptr, 0x3A00000, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    g_exeBase = (uintptr_t)image;
    uint8_t* at = image + kLookupReturn - 16; const void* target = (void*)&jsfix_FindFunctionChecked;
    memcpy(at, "\x48\x83\xEC\x28\x48\xB8", 6); memcpy(at + 6, &target, 8); memcpy(at + 14, "\xFF\xD0\x48\x83\xC4\x28\xC3", 7);
    s_lookup = (void* (*)(void*, uint64_t))at;
    static uint8_t cls[0x40], obj[0x40]; *(uint32_t*)(cls + 0x18) = 1234; *(void**)(obj + 0x10) = cls; s_obj = obj;
    jsfix_trampolines[2] = (void*)Timers; jsfix_trampolines[3] = (void*)Find; jsfix_trampolines[4] = (void*)Queue;
    ev.clear(); jsfix_TimerTick(&s_obj, 0.5f);
    auto ms = [](uint64_t t) { return t * g_qpcToUs / 1000; };
    check("timers: arguments and results unchanged", s_passed);
    check("timers: total and two functions, longest first", ev.size() == 3 && ev[0].a[3] == 3 && ev[1].a[0] == 55 && ev[1].a[1] == 1234 && ev[1].a[3] == 2 && ev[2].a[0] == 77);
    check("timers: time belongs to the right function", ev.size() == 3 && ms(ev[1].a[2]) >= 3 && ms(ev[2].a[2]) >= 2 && ms(ev[2].a[2]) < 2.9);
    ev.clear(); s_lookup(obj, 5); jsfix_trampolines[2] = (void*)Quick; jsfix_TimerTick(&s_obj, 0.5f);
    check("look-ups outside and short runs: nothing written", ev.empty());
    static uint8_t q[0x60]; *(int*)(q + 0x50) = 6; s_passed = true; jsfix_SpawnQueue(q, &s_obj);
    check("spawn queue: passed on, 6 before and 1 after", s_passed && ev.size() == 1 && ev[0].a[0] == 6 && ev[0].a[1] == 1);
    // SpawnWaitFrames: did the queue run in a frame that reaches it lateUs after its start?
    jsfix_trampolines[4] = (void*)+[](uint8_t* q, void*) { q[0x54] = 1; };
    auto ran = [&](int queued, double lateUs) { ++frame; *(int*)(q + 0x50) = queued; q[0x54] = 0; began = Qpc() - (uint64_t)(lateUs / g_qpcToUs); jsfix_SpawnQueue(q, &s_obj); return q[0x54] == 1; };
    frame = 1000; g_cfg.spawnWaitFrames = 0; due = true; for (int i = 0; i < 70; ++i) if (!ran(2, 3000 + i % 7 * 100)) s_passed = false;
    check("spawns: 0 never waits", s_passed && ran(2, 20000));
    g_cfg.spawnWaitFrames = 3; due = false;
    check("spawns: usual frame runs, late frame waits", ran(2, 3500) && !ran(2, 6000) && ran(2, 3500));
    check("spawns: waits for a collection, 3 frames per burst in all", (due = true, !ran(2, 3000)) && !ran(2, 3000) && ran(2, 3000) && ran(2, 6000));
    check("spawns: empty queue starts a new burst", ran(0, 3000) && !ran(1, 3000));
    ran(0, 3000); paused = true; check("spawns: never waits while the game loads", ran(1, 9000)); paused = false;
    for (int i = 0; i < 3; ++i) ran(1, 3000);
    const bool used = ran(1, 3000); frame += 130; check("spawns: queue that never empties may wait again later", used && !ran(1, 3000));
    due = false; g_cfg.spawnWaitFrames = 0; jsfix_trampolines[4] = (void*)Queue;

    uint64_t t = Qpc(); for (int i = 0; i < 1000000; ++i) jsfix_FindFunctionChecked(obj, 5);
    printf("cost per look-up: %.1f ns\n", (Qpc() - t) * g_qpcToUs / 1000);
    s_dist = 5; t = Qpc(); area = 100; for (int i = 0; i < 1000000; ++i) { jsfix_DoorDistances(door[1], &area, &behind, &load, &keep); jsfix_DoorDistance(door[1], nullptr); }
    printf("cost per door: %.1f ns\n", (Qpc() - t) * g_qpcToUs / 1000);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

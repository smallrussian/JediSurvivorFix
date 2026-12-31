// ticks.cpp: slots on the real exe (mapped, nothing runs), then the accounting with fake objects and a fake name table.
#include "../src/ticks.cpp"
#include <vector>
#include <string>
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1.0; uintptr_t g_exeBase = 0;
static uint64_t frame = 1; uint64_t CurrentFrame() { return frame; }
static std::vector<EventData> ev; void EmitEvent(const EventData& e) { ev.push_back(e); }
void Logf(const char* f, ...) { va_list a; va_start(a, f); vprintf(f, a); va_end(a); }
bool BuildMatches() { return true; }
}
using namespace jsfix;
static struct { void* self; float dt; int type, thread; const void* ev; } got;
static void Spin(double us) { uint64_t t = Qpc(); while ((Qpc() - t) * g_qpcToUs < us) {} }
static void Slow(void* s, float dt, int t, int th, const void* e) { got = {s, dt, t, th, e}; Spin(2000); }
static void* s_inner;
static void Nested(void*, float dt, int t, int th, const void* e) { Spin(1000); kHooks[2](s_inner, dt, t, th, e); }
int main(int, char** argv) {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    HMODULE m = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES); if (!m) return 1;
    g_exeBase = (uintptr_t)m;
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-60s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    InstallTickHooks();
    bool all = true;
    for (int i = 0; i < kKinds; ++i) all &= *(void**)(g_exeBase + kSlots[i].slot) == (void*)kHooks[i] && s_orig[i] == (ExecuteTick)(g_exeBase + kSlots[i].fn);
    check("all 7 slots swapped, originals kept", all);
    // fake names: block 3, entries "Stormtrooper_C" and "MeshComp"
    static uint8_t block[256]; *(void**)(g_exeBase + kNamePool + 0x10 + 8 * 3) = block;
    auto put = [&](int off, const char* s) { *(uint16_t*)(block + 2 * off) = (uint16_t)(strlen(s) << 6); memcpy(block + 2 * off + 2, s, strlen(s)); return (3u << 16) | off; };
    static uint8_t cls[2][0x40], obj[2][0x40], tick[2][0x40];
    *(uint32_t*)(cls[0] + 0x18) = put(8, "Stormtrooper_C"); *(uint32_t*)(cls[1] + 0x18) = put(40, "MeshComp");
    for (int i = 0; i < 2; ++i) { *(void**)(obj[i] + 0x10) = cls[i]; *(void**)(tick[i] + 0x28) = obj[i]; }
    s_inner = tick[1]; int marker;
    s_orig[0] = Nested; s_orig[2] = Slow;
    g_cfg.tickProfile = false; frame = 7; kHooks[2](tick[1], 0.5f, 2, 3, &marker); TickFrameEnd(f.QuadPart);
    check("off: call passed on, nothing written", got.self == tick[1] && got.dt == 0.5f && got.type == 2 && got.thread == 3 && got.ev == &marker && ev.empty());
    g_cfg.tickProfile = true; g_cfg.tickReportMs = 14; frame = 8; got = {};
    kHooks[0](tick[0], 0.25f, 1, 2, &marker); kHooks[2](tick[1], 0.5f, 2, 3, &marker);
    check("on: arguments arrive unchanged", got.self == tick[1] && got.dt == 0.5f && got.type == 2 && got.thread == 3 && got.ev == &marker);
    TickFrameEnd(f.QuadPart / 1000 * 13); check("frame below TickReportMs: nothing written", ev.empty());
    TickFrameEnd(f.QuadPart / 1000 * 20);
    char a[96] = "", b[96] = ""; bool three = ev.size() == 3;
    if (three) { TickName(ev[1].a[0], a, 96); TickName(ev[2].a[0], b, 96); }
    check("slow frame: total and two classes, longest first", three && !strcmp(a, "Component:MeshComp") && !strcmp(b, "Actor:Stormtrooper_C"));
    auto ms = [](uint64_t t) { return t * g_qpcToUs / 1000; };
    check("time of an inner tick is not counted twice", three && ms(ev[1].a[1]) >= 4 && ev[1].a[2] == 2 && ms(ev[2].a[1]) >= 1 && ms(ev[2].a[1]) < 1.9 && ev[0].a[1] == ev[1].a[1] + ev[2].a[1]);
    ev.clear(); frame = 9; TickFrameEnd(f.QuadPart); check("next frame starts empty", ev.empty());
    frame = 500; kHooks[2](tick[1], 0, 0, 0, nullptr); TickFrameEnd(1); check("every 500th frame is written for comparison", ev.size() == 2);
    *(void**)(tick[1] + 0x28) = nullptr; frame = 501; kHooks[2](tick[1], 0, 0, 0, nullptr); check("tick without an object: no crash", true);
    TickName((1ull << 32) | 0x7FFF0001, a, 96); check("unknown name: number instead", !strcmp(a, "Actor:#7fff0001"));

    HANDLE t = CreateThread(nullptr, 0, [](void* p) -> DWORD { kHooks[2](p, 0, 0, 0, nullptr); return 0; }, tick[1], 0, nullptr);
    uint32_t before = s_nused; WaitForSingleObject(t, INFINITE); check("other threads: passed on, not counted", s_nused == before);
    s_orig[2] = [](void*, float, int, int, const void*) {}; frame = 502; uint64_t q = Qpc();
    for (int i = 0; i < 100000; ++i) kHooks[2](tick[0], 0, 0, 0, nullptr);
    printf("cost per timed tick: %.0f ns\n", (Qpc() - q) * g_qpcToUs / 100);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

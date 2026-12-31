// Helper jobs of a garbage collection: patches the real exe (mapped as an image), then runs the three patched call
// instructions with stand-ins for the marking and the jobs.   usage: test_gcmark JediSurvivor.exe
#include "../src/jsfix.h"
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1; uintptr_t g_exeBase = 0;
void Logf(const char* f, ...) { va_list a; va_start(a, f); vprintf(f, a); va_end(a); }
static std::vector<EventData> s_events;
void EmitEvent(const EventData& e) { s_events.push_back(e); }
uint64_t CurrentFrame() { return 1; }
uint8_t* AllocNear(uintptr_t t, size_t n) {
    for (uintptr_t a = (t & ~0xFFFFull) - 0x10000; a > t - 0x7FF00000ull; a -= 0x10000)
        if (void* p = VirtualAlloc((void*)a, n, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    return nullptr;
}
}
using namespace jsfix;
static int fails = 0;
static void check(const char* w, bool ok) { printf("%-70s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; }
static uint8_t* s_base;
static constexpr uint32_t kSite[3] = {0x1EC8A74, 0x1ECEF96, 0x1ED8385}, kTarget[3] = {0x1ECEF00, 0x0A4AE40, 0x1ED5F90};
static void Write(uint32_t rva, const void* d, size_t n) { DWORD o; VirtualProtect(s_base + rva, n, PAGE_EXECUTE_READWRITE, &o); memcpy(s_base + rva, d, n); FlushInstructionCache(GetCurrentProcess(), s_base + rva, n); }

static int s_n = 14, s_high, s_normal, s_kindH, s_kindN; static LONG s_ran; static void* s_collector; static bool s_argsOk;
static void FakeJob(void* queue, int32_t index) {        // even jobs work, odd ones sleep
    s_argsOk = s_argsOk && queue == s_collector;
    InterlockedIncrement(&s_ran);
    if (index & 1) Sleep(20);
    else { const uint64_t q = Qpc(); LARGE_INTEGER f; QueryPerformanceFrequency(&f); while (Qpc() - q < (uint64_t)f.QuadPart / 200) {} }
}
static void FakeMark(void* collector, void*) {           // what 0x141ECEF00 does with the platform hook and its jobs
    int32_t high = s_n, normal = s_n, kindH = 0x16FF, kindN = 0x6FF;
    ((void (*)(int32_t*, int32_t*, int32_t*, int32_t*))(s_base + kSite[1] - 4))(&high, &normal, &kindH, &kindN);
    s_high = high; s_normal = normal; s_kindH = kindH; s_kindN = kindN; s_collector = collector;
    std::vector<std::thread> t;
    for (int i = 0; i < high + normal; ++i) t.emplace_back([=] { ((void (*)(void*, int32_t))(s_base + kSite[2] - 4))(collector, i); });
    for (auto& x : t) x.join();
}
static void Collect(uint32_t mode, int n = 14) {
    struct { void* data; int32_t num, max; } objects = {nullptr, 4321, 4321};
    int collector; s_ran = 0; s_argsOk = true; s_n = n; s_events.clear(); g_cfg.gcMarkJobs = mode;
    ((void (*)(void*, void*))(s_base + kSite[0] - 4))(&collector, &objects);
    s_argsOk = s_argsOk && s_collector == &collector;
}

int main(int argc, char** argv) {
    setvbuf(stdout, nullptr, _IONBF, 0);
    HMODULE e = argc > 1 ? LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES) : nullptr;
    if (!e) { printf("usage: test_gcmark JediSurvivor.exe\n"); return 1; }
    s_base = (uint8_t*)e;
    const uint8_t hook = s_base[kTarget[1]];
    check("the platform hook is an empty function", hook == 0xC2 || hook == 0xC3);
    std::vector<uint8_t> before[3];
    for (int i = 0; i < 3; ++i) before[i].assign(s_base + kSite[i] - 16, s_base + kSite[i] + 21);
    { uint8_t b = 0x90, c = s_base[kSite[2]]; Write(kSite[2], &b, 1);
      check("other code there: refused, nothing changed", !ApplyGcMark((uintptr_t)e) && !GcMarkPatched() && !memcmp(before[0].data(), s_base + kSite[0] - 16, 37)); Write(kSite[2], &c, 1); }
    check("patched once, refused twice", ApplyGcMark((uintptr_t)e) && GcMarkPatched() && !ApplyGcMark((uintptr_t)e));
    bool same = true;
    for (int i = 0; i < 3; ++i) { auto* p = s_base + kSite[i]; same = same && *p == 0xE8 && !memcmp(p - 16, before[i].data(), 16) && !memcmp(p + 5, before[i].data() + 21, 16); }
    check("only the three call targets changed", same);

    // make each patched call callable on its own, and replace what it leads to
    const uint8_t enter[4] = {0x48, 0x83, 0xEC, 0x28}, leave[5] = {0x48, 0x83, 0xC4, 0x28, 0xC3};
    for (uint32_t s : kSite) { Write(s - 4, enter, 4); Write(s + 5, leave, 5); }
    // after patching site 0 the stand-in for the marking may overwrite its start: site 1 is 0x96 bytes further on
    void* const fake[2] = {(void*)&FakeMark, (void*)&FakeJob}; const uint32_t at[2] = {kTarget[0], kTarget[2]};
    for (int i = 0; i < 2; ++i) { uint8_t j[14] = {0xFF, 0x25}; memcpy(j + 6, &fake[i], 8); Write(at[i], j, 14); }

    Collect(0);
    check("0: as the game does, 14 + 14 jobs, kinds untouched", s_high == 14 && s_normal == 14 && s_kindH == 0x16FF && s_kindN == 0x6FF);
    check("   every job ran once with its arguments", s_ran == 28 && s_argsOk);
    check("   one summary and 28 job lines", s_events.size() == 29 && s_events[0].type == EV_GCMARK && !s_events[0].a[0] && s_events[0].a[1] == 14 && s_events[0].a[2] == 14 && s_events[0].a[3] == 4321);
    int high = 0; bool inside = true;
    for (size_t i = 1; i < s_events.size(); ++i) { const auto& j = s_events[i]; high += (int)j.a[2]; inside = inside && j.start >= s_events[0].start && j.end <= s_events[0].end && j.a[3] == j.start - s_events[0].start; }
    check("   14 of them higher priority, all within the marking", high == 14 && inside);
    Collect(1);
    check("1: only the higher-priority jobs", s_high == 14 && s_normal == 0 && s_ran == 14 && s_argsOk && s_events.size() == 15);
    uint64_t busy = 0, asleep = 0; for (size_t i = 1; i < s_events.size(); ++i) (s_events[i].a[1] & 1 ? asleep : busy) += s_events[i].a[4];
    printf("  share on a processor: working jobs %llu%%, sleeping jobs %llu%%\n", busy / 7, asleep / 7);
    check("   working and sleeping jobs told apart", busy / 7 >= 60 && asleep / 7 <= 10);
    SYSTEM_INFO si; GetSystemInfo(&si);
    Collect(2);
    check("2: fewer than the processors, at least one", s_high >= 1 && s_high <= 14 && s_high < (int)si.dwNumberOfProcessors && !s_normal && s_ran == s_high);
    Collect(2, 2);
    check("   never more than the game wanted", s_high == 2 && !s_normal);
    Collect(1, 1); check("small processor: one job stays", s_high == 1 && s_ran == 1);
    Collect(0, 40); check("more jobs than the table: all run, first 64 logged", s_ran == 80 && s_events.size() == 65);
    Collect(0); check("back to stock", s_high == 14 && s_normal == 14);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

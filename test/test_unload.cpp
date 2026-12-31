// unload.cpp with stream.cpp: patches the real exe (mapped as an image). Preparing levels runs against a stand-in with the
// layout of 0x1438961E0; picking dead objects runs the game's own code, with stand-ins for its two array functions only.
// usage: test_unload JediSurvivor.exe
#include "../src/jsfix.h"
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <immintrin.h>
#include <vector>
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1; uintptr_t g_exeBase = 0;
static uint64_t frame = 1000; uint64_t CurrentFrame() { return frame; }
static std::vector<EventData> ev; void EmitEvent(const EventData& e) { ev.push_back(e); }
void Logf(const char* f, ...) { va_list a; va_start(a, f); vprintf(f, a); va_end(a); }
bool BuildMatches() { return false; }
void DoorsFreeze() {}
void StreamTestGc(const uint8_t* const* engine, const float* period, const uint8_t* pauseFlag);
void StreamTestInit(double* spc, double* start, double bias, uint32_t id, int kind, int index);
uint8_t* AllocNear(uintptr_t t, size_t n) {
    for (uintptr_t a = (t & ~0xFFFFull) - 0x10000; a > t - 0x7FF00000ull; a -= 0x10000)
        if (void* p = VirtualAlloc((void*)a, n, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    return nullptr;
}
}
extern "C" void* jsfix_trampolines[64] = {};
extern "C" void* jsfix_wrappers[64] = {};
using namespace jsfix;
static int fails = 0;
static void check(const char* w, bool ok) { printf("%-74s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; }
static uint8_t* s_base;
static void Write(uint32_t rva, const void* d, size_t n) { DWORD o; VirtualProtect(s_base + rva, n, PAGE_EXECUTE_READWRITE, &o); memcpy(s_base + rva, d, n); FlushInstructionCache(GetCurrentProcess(), s_base + rva, n); }
static void Jump(uint32_t rva, void* to) { uint8_t j[14] = {0xFF, 0x25}; memcpy(j + 6, &to, 8); Write(rva, j, 14); }

struct Arr { uint8_t* data; int32_t num, max; };
static void Reserve(Arr* a, int32_t n, int) { a->data = (uint8_t*)realloc(a->data, (size_t)n * 16); a->max = n; }
static void Grow(Arr* a, int32_t, int) { if (a->num > a->max) Reserve(a, a->num * 2, 0); }

static uint8_t manager[0x400];
static std::vector<uint64_t> s_done; static double s_cost = 0; static bool s_shape = true;
static void Spin(double us) { const uint64_t t = Qpc(); while ((Qpc() - t) * g_qpcToUs < us) {} }
static uint64_t Prepare(uint8_t* m) {               // every entry, 0 = the level is gone already; empties the array
    auto* a = (Arr*)(m + 0xE8); uint64_t r = 0;
    s_shape = s_shape && m == manager && a->max >= 0;
    for (int i = 0; i < a->num; ++i) { const uint64_t v = ((uint64_t*)a->data)[i]; if (v) { s_done.push_back(v); r = 1; Spin(s_cost); } }
    a->num = 0; return r;
}

int main(int argc, char** argv) {
    setvbuf(stdout, nullptr, _IONBF, 0);
    HMODULE e = argc > 1 ? LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES) : nullptr;
    if (!e) { printf("usage: test_unload JediSurvivor.exe\n"); return 1; }
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    s_base = (uint8_t*)e;
    const uint32_t listen = 0x38B8FFE, pick = 0x1DC3392;
    std::vector<uint8_t> b0(s_base + listen - 16, s_base + listen + 21), b1(s_base + pick - 16, s_base + pick + 21);
    { uint8_t nop = 0x90, c = s_base[pick]; Write(pick, &nop, 1); check("other code there: refused, nothing changed", !ApplyUnloadFixes((uintptr_t)e) && !UnloadPatched() && !memcmp(b0.data(), s_base + listen - 16, 37)); Write(pick, &c, 1); }
    check("not patched: nothing is prepared", PrepareUnloaded(manager, 1) == 0);
    check("patched once, refused twice", ApplyUnloadFixes((uintptr_t)e) && UnloadPatched() && !ApplyUnloadFixes((uintptr_t)e));
    auto only = [&](uint32_t at, std::vector<uint8_t>& b) { return s_base[at] == 0xE8 && !memcmp(s_base + at - 16, b.data(), 16) && !memcmp(s_base + at + 5, b.data() + 21, 16); };
    check("only the two call targets changed", only(listen, b0) && only(pick, b1));
    const uint8_t enter[4] = {0x48, 0x83, 0xEC, 0x28}, leave[5] = {0x48, 0x83, 0xC4, 0x28, 0xC3};
    for (uint32_t s : {listen, pick}) { Write(s - 4, enter, 4); Write(s + 5, leave, 5); }
    auto listener = (uint64_t (*)(uint8_t*))(s_base + listen - 4);
    auto picker = (void (*)(const void*, Arr*, Arr*))(s_base + pick - 4);
    Jump(0x38961E0, (void*)&Prepare);
    Jump(0x0A5C200, (void*)&Reserve); Jump(0x0A5BD80, (void*)&Grow);

    // ---- picking dead objects: the game's own code on both sides
    const int N = 60000; auto* heap = (uint8_t*)VirtualAlloc(nullptr, (size_t)N * 2048, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    std::vector<int> order(N); for (int i = 0; i < N; ++i) order[i] = i;
    for (int i = N - 1; i > 0; --i) std::swap(order[i], order[((unsigned)rand() * 32768u + rand()) % (i + 1)]);
    std::vector<uint8_t*> items(N * 3); std::vector<uint8_t**> view(N); int want = 0;
    for (int i = 0; i < N; ++i) {
        uint8_t* o = heap + (size_t)order[i] * 2048 + (rand() % 60) * 16; const int kind = rand() % 40;
        *(uint32_t*)(o + 8) = kind < 3 ? 0x80001 | (rand() & 0xF0) : kind < 20 ? 0x80000 : (kind & 1); want += kind < 3;
        *(int32_t*)(o + 0xC) = i; *(uint64_t*)(o + 0x20) = kind ? 1 : 0; *(uint64_t*)(o + 0x64) = 7000000ull + i;
        items[i * 3] = o; view[i] = &items[i * 3];
    }
    struct { uint8_t*** d; int32_t n, pad; } v = {view.data(), N, 0};
    auto run = [&](bool fast, int n, Arr* out) {
        for (int i = 0; i < n; ++i) { _mm_clflush(*view[i]); _mm_clflush(*view[i] + 0x20); _mm_clflush(*view[i] + 0x68); } _mm_mfence();
        for (int k = 0; k < 2; ++k) { free(out[k].data); out[k] = {}; }
        g_cfg.gcFastForget = fast; ev.clear(); v.n = n; picker(&v, &out[0], &out[1]); return (ev[0].end - ev[0].start) * g_qpcToUs / 1000; };
    Arr a[2] = {}, b[2] = {}; bool same = true;
    for (int n : {0, 1, 15, 16, 17, 33, 1000, 20000, N}) {
        run(false, n, a); run(true, n, b);
        for (int k = 0; k < 2; ++k) for (int i = 0; same && i < a[k].num; ++i) { // exports carry a 4-byte index, packages an 8-byte name; the rest is never written
            const uint8_t *x = a[k].data + i * 16, *y = b[k].data + i * 16; same = !memcmp(x, y, k ? 8 : 4) && !memcmp(x + 8, y + 8, 8); }
        same = same && a[0].num == b[0].num && a[1].num == b[1].num;
    }
    check("fast: both lists identical to the game's, same order, 9 sizes", same && a[0].num && a[1].num && a[0].num + a[1].num == want);
    check("   logged with the number looked at and picked", ev.size() == 1 && ev[0].type == EV_FORGET && ev[0].a[0] == (uint64_t)N && ev[0].a[1] == (uint64_t)want && ev[0].a[2] == 1);
    double s = 1e9, q = 1e9; for (int i = 0; i < 7; ++i) { s = std::min(s, run(false, N, a)); q = std::min(q, run(true, N, b)); }
    printf("  %d objects not in the processor's cache: game %.2f ms, fast %.2f ms\n", N, s, q);
    check("   and faster", q < s * 0.8);

    // ---- preparing levels ahead of the collection
    double spc = 0, st = 0; StreamTestInit(&spc, &st, 0.0, 24, 4, 0);
    static uint8_t engine[0xAC0]; const uint8_t* eng = engine; float period = 5.f; uint8_t flag = 0; StreamTestGc(&eng, &period, &flag);
    auto since = [&](float x) { memcpy(engine + 0xAB8, &x, 4); }; int one = 1; memcpy(manager + 0x1F8, &one, 4);
    static uint64_t levels[20]; auto* list = (Arr*)(manager + 0xE8);
    auto fill = [&](int n) { for (int i = 0; i < 20; ++i) levels[i] = i + 1; *list = {(uint8_t*)levels, n, 20}; s_done.clear(); frame += 10; ev.clear(); };
    HookRegs g{}; g.rcx = (uint64_t)manager; uint64_t sc[10];
    auto ask = [&](bool yes) { ++frame; if (StreamEnter(24, &g, sc)) return true; StreamExit(24, &g, sc, 0, 0, yes); return false; };   // true = held
    auto intact = [&] { return list->data == (uint8_t*)levels && list->max == 20 && s_shape; };
    g_cfg.gcCalmWaitMs = 0; s_cost = 700;
    fill(5); since(4.95f); g_cfg.gcPrepareMs = 0; ask(false); since(6.f);
    check("0: nothing prepared, nothing held", !ask(true) && s_done.empty() && list->num == 5);
    check("   the game's own preparation passes through", listener(manager) == 1 && s_done.size() == 5 && listener(manager) == 0);
    g_cfg.gcPrepareMs = 1; fill(5); since(3.f); ask(false);
    check("collection still far away: levels are left alone", s_done.empty() && list->num == 5);
    since(4.92f); ask(false);
    check("shortly before: about 1 ms of levels, the last ones first, list intact", s_done.size() == 2 && s_done[0] == 5 && s_done[1] == 4 && list->num == 3 && intact());
    ask(false); ask(false);
    check("   the rest in the next frames, each level once", s_done.size() == 5 && list->num == 0 && intact());
    since(5.f); const bool held = ask(true);
    check("   the collection then runs in time; log: 5 levels, not held", !held && ev.size() == 1 && ev[0].a[4] == 5 && ev[0].a[6] == 0 && ev[0].a[5] * g_qpcToUs > 3000);
    check("   the game is told that levels were prepared, once", listener(manager) == 1 && listener(manager) == 0);
    fill(3); since(9.f); int holds = 0; while (ask(true)) ++holds;
    check("asked for late: held 2 frames for 3 levels, then runs", holds == 2 && s_done.size() == 3 && ev.size() == 1 && ev[0].a[6] == 2 && listener(manager) == 1);
    s_cost = 1500; fill(20); holds = 0; while (ask(true) && holds < 50) ++holds;
    check("very many: held at most 8 frames, the game does the rest", holds == 8 && s_done.size() == 8 && list->num == 12 && listener(manager) == 1 && s_done.size() == 20);
    s_cost = 0; fill(4); levels[1] = levels[2] = levels[3] = 0; levels[0] = 0; since(4.95f); ask(false);
    check("levels gone already: the game is not told anything", list->num == 0 && listener(manager) == 0);
    fill(4); manager[0x202] = 1; since(9.f); check("streaming pause: untouched, not held", !ask(true) && s_done.empty()); manager[0x202] = 0;
    fill(4); flag = 1; check("   the same with the pause flag", !ask(true) && s_done.empty()); flag = 0;
    fill(4); int zero = 0; memcpy(manager + 0x1F8, &zero, 4); check("no collection requested at the end of the frame: untouched", !ask(true) && s_done.empty()); memcpy(manager + 0x1F8, &one, 4);
    fill(0); since(4.985f); ask(false);
    ++frame; check("collection due: known in the next frame", CollectionDue());
    since(3.f); check("   not when the period is not over", !CollectionDue());
    since(9.f); frame += 5; check("   not when nobody asks any more", !CollectionDue());
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

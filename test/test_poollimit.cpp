// Memory pool limits. Render target pool: runs the patched instructions, then checks the patch on the real exe
// (mapped as an image, nothing in it runs).  usage: test_poollimit [JediSurvivor.exe]
#include "../src/jsfix.h"
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>
void* jsfix_trampolines[kMaxWrappers];
namespace jsfix { int HookId(const char*) { return 0; } uint64_t CurrentFrame(); }
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1; uintptr_t g_exeBase = 0;
void Logf(const char* f, ...) { va_list a; va_start(a, f); vprintf(f, a); va_end(a); }
static EventData s_event; static int s_events = 0;
void EmitEvent(const EventData& e) { s_event = e; ++s_events; }
uint8_t* AllocNear(uintptr_t t, size_t n) {
    for (uintptr_t a = (t & ~0xFFFFull) - 0x10000; a > t - 0x7FF00000ull; a -= 0x10000)
        if (void* p = VirtualAlloc((void*)a, n, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    return nullptr;
}
}
extern "C" bool jsfix_DoorDistances(uint8_t*, const uint64_t*, uint64_t*, float*, float*) { return false; }
extern "C" float jsfix_DoorDistance(uint8_t*, const float*) { return 0; }
extern "C" void* jsfix_FindFunctionChecked(uint8_t*, uint64_t) { return nullptr; }
extern "C" void jsfix_TimerTick(void*, float) {}
extern "C" void jsfix_SpawnQueue(uint8_t*, void*) {}
extern "C" void jsfix_MeasureAreas(uint8_t*, uint8_t*, uint64_t, const void*, const float*, char, void*) {}
extern "C" bool jsfix_Unpack(void*, void*, int32_t*, const void*, int32_t) { return false; }
using namespace jsfix;
static uint64_t Now();
namespace jsfix { uint64_t CurrentFrame() { return Now(); } }

// ---- the game's own clean-up loop (0x142205ED0) on made-up blocks; only its callees are replaced
struct FakePool {
    std::vector<uint8_t> pool = std::vector<uint8_t>(0x100), device = pool, adapter = std::vector<uint8_t>(0x600), fence = pool, core = pool;
    std::vector<uint8_t*> blocks;
    void* vt[16] = {};
    void** com = vt;
    static uint64_t Completed() { return 1000; }
    template <class T> static void Set(uint8_t* p, int off, T v) { memcpy(p + off, &v, sizeof v); }
    explicit FakePool(int heap) {
        vt[8] = (void*)&Completed;
        Set(pool.data(), 0, device.data()); Set(device.data(), 0x20, adapter.data()); Set(adapter.data(), 0x500, fence.data());
        Set(fence.data(), 0x18, 1); Set(fence.data(), 0x68, core.data()); Set(core.data(), 0x18, &com);
        Set(pool.data(), 0x10, heap);
        InitializeCriticalSection((CRITICAL_SECTION*)(pool.data() + 0x38));
    }
    uint8_t* Add(bool empty, uint64_t lastUsed, uint32_t mb = 16) {
        auto* b = (uint8_t*)calloc(1, 0xB8); auto* lists = (uint8_t*)calloc(4, 0x50);
        Set(b, 0x90, lists); Set(b, 0xA8, 3); Set(b, 0xA0, lastUsed); Set(b, 0x60, mb << 20);
        Set(lists + 3 * 0x50, 8, 5); Set(lists + 3 * 0x50, 0x34, empty ? 4 : 5);
        blocks.push_back(b);
        return b;
    }
    void Publish() { Set(pool.data(), 0x70, blocks.data()); Set(pool.data(), 0x78, (int)blocks.size()); }
    int Num() { int n; memcpy(&n, pool.data() + 0x78, 4); return n; }
};
static std::vector<uint8_t*> s_destroyed;
static void Destroyed(uint8_t* b) { s_destroyed.push_back(b); }

static void PrepareLoop(uint8_t* base) {
    auto write = [&](uint32_t rva, const void* d, size_t n) {
        DWORD o; VirtualProtect(base + rva, n, PAGE_EXECUTE_READWRITE, &o); memcpy(base + rva, d, n);
    };
    auto jump = [&](uint32_t rva, void* to) { uint8_t c[12] = {0x48, 0xB8}; memcpy(c + 2, &to, 8); c[10] = 0xFF; c[11] = 0xE0; write(rva, c, 12); };
    void* enter = (void*)&EnterCriticalSection; void* leave = (void*)&LeaveCriticalSection;
    write(0x4C78900, &enter, 8); write(0x4C78908, &leave, 8);
    const uint8_t ret = 0xC3;
    write(0x2205D50, &ret, 1);                       // each block's own clean-up
    write(0xAF46A0, &ret, 1);                        // TArray shrink
    jump(0x4BAACE7, (void*)&memmove);
    // destroying a block: report it, then go on with the game's code that removes it from the list
    uint8_t c[17] = {0x48, 0xB8}; void* f = (void*)&Destroyed; memcpy(c + 2, &f, 8); c[10] = 0xFF; c[11] = 0xD0; c[12] = 0xE9;
    const int32_t rel = 0x220607A - (0x2205FDF + 17); memcpy(c + 13, &rel, 4);
    write(0x2205FDF, c, 17);
}
static int CleanUp(uint8_t* base, FakePool& p, uint64_t lag) {   // returns blocks destroyed
    s_destroyed.clear(); s_events = 0;
    ((void (*)(void*, uint64_t))(base + 0x2205ED0))(p.pool.data(), lag);
    return (int)s_destroyed.size();
}
// ---- texture blocks: the game's own "return slots" (0x1421F8810) and "take a slot" (0x1422049A0) on made-up blocks
struct TexL { uint8_t** blocks; int num, max; CRITICAL_SECTION cs; int slot, block; };
static uint8_t* s_exe; static std::vector<uint8_t*> s_released; static int s_made = 0; static bool s_lockedAtRelease = false;
static uint64_t s_now = 100;
static std::vector<std::pair<uint8_t*, int>> s_returns;
static TexL* ListOf(uint8_t* b) { TexL* l; memcpy(&l, b + 0x98, 8); return l; }
static int I32(uint8_t* b, int o) { int v; memcpy(&v, b + o, 4); return v; }
static void TexRelease(uint8_t* b, int) { s_released.push_back(b); if (ListOf(b)->cs.RecursionCount) s_lockedAtRelease = true; }
static void* s_texVt[1] = {(void*)&TexRelease};
static uint8_t* TexNew(TexL* l, void*, int, int, int) {     // stands in for 0x142207E30 (CreateHeap)
    auto* b = (uint8_t*)calloc(1, 0xA8); void* vt = s_texVt; memcpy(b, &vt, 8);
    *(int*)(b + 8) = 1; *(int**)(b + 0x88) = (int*)calloc(64, 4); *(int*)(b + 0x94) = 64; memcpy(b + 0x98, &l, 8);
    *(int*)(b + 0xA0) = l->num; l->blocks[l->num++] = b; ++s_made; return b;
}
static void TexCleanUpBody(void* pool) {                     // the rest of 0x142206110: hand one batch to the game's code
    struct Tex { void* vt; int refs, pad; uint8_t fill[0x18]; uint8_t* block; };
    struct Slot { Tex* t; int offset, pad; };
    std::vector<Tex> t(s_returns.size()); std::vector<Slot> s(s_returns.size());
    for (size_t i = 0; i < t.size(); ++i) { t[i].refs = 2; t[i].block = s_returns[i].first; s[i] = {&t[i], s_returns[i].second, 0}; }
    struct { Slot* data; int num, max; } batch = {s.data(), (int)s.size(), (int)s.size()};
    uint8_t arg[0x20] = {}; void* d = &batch; int one = 1; memcpy(arg + 0x10, &d, 8); memcpy(arg + 0x18, &one, 4);
    for (auto& r : s_returns) --*(int*)(r.first + 8);        // the texture's own reference to its block
    s_returns.clear();
    ((void (*)(void*, void*))(s_exe + 0x21F8810))(pool, arg);
}
static std::pair<uint8_t*, int> Take(TexL& l) {
    uint8_t* b = nullptr;
    const int off = ((int (*)(TexL*, void*, int, int, int, uint8_t**))(s_exe + 0x22049A0))(&l, nullptr, 0, 0, 0, &b);
    return {b, off};
}
// Calls through the two patched call instructions, as the game's callers do.
static void CallSite(uint32_t rva) { int32_t rel; memcpy(&rel, s_exe + rva + 1, 4); s_released.clear(); ((void (*)(void*))(s_exe + rva + 5 + rel))(nullptr); }
static uint64_t Now() { return s_now; }
static void Frame() { ++s_now; CallSite(0x2215A90); }
static void InitList(TexL& l, int slotMB, int slots) { memset(&l, 0, sizeof l); l.blocks = (uint8_t**)calloc(64, 8); l.max = 64; InitializeCriticalSection(&l.cs); l.slot = slotMB << 20; l.block = l.slot * slots; }
static void PrepareTex(uint8_t* base) {
    s_exe = base;
    auto write = [&](uint32_t rva, const void* d, size_t n) { DWORD o; VirtualProtect(base + rva, n, PAGE_EXECUTE_READWRITE, &o); memcpy(base + rva, d, n); };
    auto jump = [&](uint32_t rva, void* to) { uint8_t c[12] = {0x48, 0xB8}; memcpy(c + 2, &to, 8); c[10] = 0xFF; c[11] = 0xE0; write(rva, c, 12); };
    const uint8_t ret = 0xC3;
    write(0xAF47E0, &ret, 1);
    jump(0x4BAACE1, (void*)&memcpy); jump(0x2207E30, (void*)&TexNew); jump(0x2206110, (void*)&TexCleanUpBody);
}
int main(int argc, char** argv) {
    int fails = 0;
    auto check = [&](const char* w, bool ok) { printf("%-52s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    // int f(int ecx) { r12 = <site>; return r12; }
    const uint8_t code[] = {0x41, 0x54, 0x41, 0xBC, 0xD0, 7, 0, 0, 0x41, 0x3B, 0xCC, 0x44, 0x0F, 0x4C, 0xE1,
                            0x44, 0x89, 0xE0, 0x41, 0x5C, 0xC3};
    auto* m = (uint8_t*)VirtualAlloc(nullptr, 0x1000, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    memcpy(m, code, sizeof code);
    auto f = (int (*)(int))m;
    check("original: 400 / 5000 -> 400 / 2000", f(400) == 400 && f(5000) == 2000);
    check("patch applied", PatchPoolLimit(m + 2, AllocNear((uintptr_t)m, 0x1000)));
    check("floor 0 = stock", f(400) == 400 && f(5000) == 2000 && f(0) == 0);
    SetRenderPoolFloor(1200);
    check("floor 1200 raises 400, keeps 1500 and 2000", f(400) == 1200 && f(1500) == 1500 && f(5000) == 2000);
    SetRenderPoolFloor(3000);
    check("floor above the game's own 2000 cap", f(400) == 3000);
    SetRenderPoolFloor(0);
    check("back to stock while running", f(400) == 400);
    check("already patched code is refused", !PatchPoolLimit(m + 2, m + 0x800));
    if (argc > 1) {
        HMODULE e = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
        check("exe mapped", e != nullptr);
        if (e) {
            ApplyRenderPoolFix((uintptr_t)e);
            auto* s = (uint8_t*)e + 0x2E0AE83;
            check("exe site patched, next instruction intact", s[0] == 0xE9 && s[12] == 0x90 && s[13] == 0x8B && s[14] == 0x73 && s[15] == 0x28);
            // D3D12 pool limits: immediates in the pool constructor
            auto rb = [&] { uint32_t v; memcpy(&v, (uint8_t*)e + 0x2208189, 4); return v; };
            check("readback limit starts at 64 KB", rb() == 0x10000);
            g_cfg.readbackMaxAllocKB = 100;
            g_cfg.bufferPoolMaxAllocKB = 3000;                     // both invalid: not powers of two
            ApplyAllocatorFixes((uintptr_t)e);
            check("invalid sizes change nothing", rb() == 0x10000);
            g_cfg.readbackMaxAllocKB = 0;
            ApplyAllocatorFixes((uintptr_t)e);
            check("0 = stock", rb() == 0x10000);
            g_cfg = Config();
            ApplyAllocatorFixes((uintptr_t)e);
            // mov ecx, 0x40000; cmp r14d, 3; cmove eax, ecx
            const uint8_t want[] = {0xB9, 0, 0, 4, 0, 0x41, 0x83, 0xFE, 3, 0x0F, 0x44, 0xC1};
            check("readback limit is 256 KB, code around it intact", !memcmp((uint8_t*)e + 0x2208188, want, sizeof want));
            // buffer blocks: 10 empty, 2 in use, 1 empty but used one frame ago
            {
                auto* base = (uint8_t*)e;
                auto fill = [](FakePool& p) { for (int i = 0; i < 12; ++i) p.Add(i % 6 != 0, 10); p.Add(true, 999); p.Publish(); };
                const uint8_t site[] = {0x49, 0x3B, 0xD5, 0x0F, 0x87, 0xCE, 0, 0, 0};
                check("block loop: stock bytes where expected", !memcmp(base + 0x2205FD6, site, sizeof site));
                g_cfg = Config();
                const bool ok = ApplyBlockKeepFix((uintptr_t)e);
                check("block loop patched once, refused twice", ok && BlockKeepPatched() && !ApplyBlockKeepFix((uintptr_t)e));
                PrepareLoop(base);
                g_cfg.keepUploadMB = g_cfg.keepBufferMB = 0;
                { FakePool p(2); fill(p); check("0 = stock: all 10 go, the recent one stays", CleanUp(base, p, 2) == 10 && p.Num() == 3 && s_events == 10); }
                g_cfg.keepUploadMB = 160; g_cfg.keepBufferMB = 64;
                { FakePool p(2); fill(p); auto* last = p.blocks[11]; auto* first = p.blocks[1];
                  check("upload: 11 empty, 10 kept, the last one goes", CleanUp(base, p, 2) == 1 && s_destroyed[0] == last && p.Num() == 12 && p.blocks[1] == first);
                  check("logged: heap 2, 16 MB, 160 MB left, lag 2", s_events == 1 && s_event.a[0] == 2 && s_event.a[1] == 16384 && s_event.a[2] == 163840 && s_event.a[3] == 2);
                  check("next frames: nothing more to do", CleanUp(base, p, 2) == 0 && CleanUp(base, p, 0) == 0 && p.Num() == 12);
                  g_cfg.keepUploadMB = 32;
                  check("limit lowered while running", CleanUp(base, p, 2) == 8 && p.Num() == 4); g_cfg.keepUploadMB = 160; }
                { FakePool p(1); fill(p); check("card buffers: 4 kept (64 MB)", CleanUp(base, p, 2) == 7 && p.Num() == 6); }
                { FakePool p(1); fill(p); check("device shutting down: nothing is held back", CleanUp(base, p, 0) == 11 && p.Num() == 2); }
                { FakePool p(3); p.Add(true, 10, 128); p.Publish(); check("a block above the limit is not kept", CleanUp(base, p, 2) == 1); }
                { FakePool p(2); p.Publish(); check("empty pool", CleanUp(base, p, 2) == 0); }
            }
            {   // texture blocks
                auto* base = (uint8_t*)e;
                g_cfg = Config();
                PrepareTex(base);
                const uint8_t next[] = {0x48, 0x63, 0xB6, 0xA0, 0, 0, 0};
                auto fresh = [](TexL& l, int blocks) { std::vector<std::pair<uint8_t*, int>> v; for (int i = 0; i < blocks * (l.block / l.slot); ++i) v.push_back(Take(l)); return v; };
                { TexL l; InitList(l, 4, 4); auto v = fresh(l, 1); s_returns = v; Frame();
                  check("textures, unpatched: empty block goes at once", s_released.size() == 1 && l.num == 0); }
                const bool ok = ApplyTextureKeepFix((uintptr_t)e);
                check("texture blocks patched once, refused twice", ok && TextureKeepPatched() && !ApplyTextureKeepFix((uintptr_t)e));
                check("code after the site intact", !memcmp(base + 0x21F896E, next, sizeof next) && base[0x21F896D] == 0x90);
                g_cfg.keepTextureMB = 0;
                { TexL l; InitList(l, 4, 4); auto v = fresh(l, 3); s_returns = v; s_events = 0; Frame();
                  check("0 = stock: 3 empty blocks, 3 released", s_released.size() == 3 && l.num == 0 && s_events == 3 && s_event.type == EV_TEXBLOCK && s_event.a[0] == 2); }
                g_cfg.keepTextureMB = 64;
                { TexL l, m; InitList(l, 4, 4); InitList(m, 2, 8);
                  auto v = fresh(l, 2); auto w = fresh(m, 1);
                  s_returns.assign(v.begin(), v.begin() + 3); Frame();
                  check("block with one texture left stays as before", s_released.empty() && l.num == 1 && s_event.a[4] == 0);
                  s_returns.assign(v.begin() + 3, v.end()); Frame();
                  check("2 empty blocks kept", s_released.empty() && l.num == 2 && s_event.a[0] == 0 && s_event.a[1] == 16384 && s_event.a[2] == 4096 && s_event.a[4] == 2 && s_event.a[5] == 32);
                  s_made = 0; auto a = Take(l);
                  check("next texture reuses one, nothing is made", s_made == 0 && a.first == l.blocks[1]);
                  s_events = 0; Frame();
                  check("reuse is noticed and logged", s_events == 1 && s_event.a[0] == 1 && s_event.a[3] == 1 && s_event.a[4] == 1 && s_event.a[5] == 16);
                  s_returns = {a}; Frame(); Frame();
                  check("empty again: kept again, counted once", s_released.empty() && s_event.a[4] == 2 && s_event.a[5] == 32);
                  s_returns = w; Frame();                          // 48 MB in two lists
                  auto x = fresh(m, 0); (void)x;
                  s_lockedAtRelease = false; g_cfg.keepTextureMB = 32; auto* oldest = l.blocks[0]; Frame();
                  check("limit lowered: the oldest goes, in any list", s_released.size() == 1 && s_released[0] == oldest && l.num == 1 && m.num == 1 && I32(l.blocks[0], 0xA0) == 0);
                  check("released outside the list's lock", !s_lockedAtRelease);
                  EnterCriticalSection(&l.cs); g_cfg.keepTextureMB = 0;
                  std::thread([] { Frame(); }).join();
                  check("busy list: skipped without waiting", s_released.size() == 1 && l.num == 1 && m.num == 0);
                  LeaveCriticalSection(&l.cs); Frame();
                  check("and released in the next frame", s_released.size() == 1 && l.num == 0 && s_event.a[4] == 0 && s_event.a[5] == 0);
                  g_cfg.keepTextureMB = 64; auto y = fresh(l, 2); s_returns = y; Frame();
                  auto z = fresh(m, 1); s_returns = z; s_events = 0; CallSite(0x2201BEC);
                  check("device shutting down: everything is released", s_released.size() == 3 && l.num == 0 && m.num == 0 && s_event.a[4] == 0); }
                { TexL l; InitList(l, 32, 4); auto v = fresh(l, 1); s_returns = v; Frame();
                  check("a texture block above the limit is not kept", s_released.size() == 1); }
                {   // random use: the game's lists stay consistent, no slot is handed out twice
                    TexL l[3]; InitList(l[0], 4, 4); InitList(l[1], 2, 8); InitList(l[2], 8, 2);
                    std::vector<std::pair<uint8_t*, int>> live; bool good = true; uint32_t r = 1; s_made = 0;
                    for (int n = 0; n < 20000 && good; ++n) {
                        auto rnd = [&](int k) { r = r * 1664525 + 1013904223; return (int)((r >> 16) % k); };
                        if (n % 200 < 100 ? rnd(3) : !rnd(3)) { if (live.size() < 150) { auto t = Take(l[rnd(3)]); for (auto& o : live) good = good && o != t; live.push_back(t); } }
                        else if (!live.empty()) { const int i = rnd((int)live.size()); s_returns.push_back(live[i]); live[i] = live.back(); live.pop_back(); }
                        if (n % 5 == 0) { Frame(); for (auto* b : s_released) for (auto& o : live) good = good && o.first != b;
                            uint64_t empty = 0; for (auto& q : l) for (int i = 0; i < q.num; ++i) { auto* b = q.blocks[i]; good = good && I32(b, 0xA0) == i; if (I32(b, 0x90) * q.slot == I32(b, 0xA4)) empty += q.block; }
                            good = good && empty <= 64ull << 20; }
                    }
                    check("20000 random steps: lists consistent, limit held", good); printf("  blocks made: %d\n", s_made);
                    g_cfg.keepTextureMB = 0; s_returns.insert(s_returns.end(), live.begin(), live.end()); Frame();
                    check("all returned, all released", !l[0].num && !l[1].num && !l[2].num);
                }
                g_cfg = Config();
            }
            // level loading limits: a float in .data and one byte of code
            auto* base = (uint8_t*)e;
            auto budget = [&] { float v; memcpy(&v, base + 0x650D358, 4); return v; };
            auto setBudget = [&](float v) { memcpy(base + 0x650D358, &v, 4); };
            // sbb r12d,r12d; and r12d,<n>; nop
            auto batch = [&](uint8_t n) { const uint8_t w[] = {0x45, 0x1B, 0xE4, 0x41, 0x83, 0xE4, n, 0x0F, 0x1F}; return !memcmp(base + 0x389DEE4, w, sizeof w); };
            check("stock: 500 ms pause budget, 100 actors", budget() == 500.f && batch(100));
            LoadLimitsPoll();
            check("nothing changes before the bytes are checked", budget() == 500.f && batch(100) && !LoadLimitsReady());
            check("site accepted", InitLoadLimits((uintptr_t)e) && LoadLimitsReady());
            LoadLimitsPoll();
            check("defaults: 6 ms, 10 actors", budget() == 6.f && batch(10));
            auto period = [&] { float v; memcpy(&v, base + 0x650D350, 4); return v; };
            check("GC period is stock by default", period() == 5.f);
            g_cfg.gcMinPeriodMs = 1000; LoadLimitsPoll();
            check("GC period 5 s -> 1 s", period() == 1.f);
            g_cfg.gcMinPeriodMs = 9000; LoadLimitsPoll();
            check("GC period is never raised", period() == 5.f);
            g_cfg.pauseBudgetMs = g_cfg.endPlayBatch = g_cfg.gcMinPeriodMs = 0;
            LoadLimitsPoll();
            check("GC period 0 = stock", period() == 5.f);
            check("0 = stock again, while running", budget() == 500.f && batch(100));
            g_cfg = Config();
            LoadLimitsPoll(); setBudget(300.f); LoadLimitsPoll();
            check("game writes its own value: capped again", budget() == 6.f);
            g_cfg.pauseBudgetMs = 0; LoadLimitsPoll();
            check("and that value is what stock means now", budget() == 300.f);
            setBudget(4.f); g_cfg.pauseBudgetMs = 6; LoadLimitsPoll();
            check("never raises a lower game value", budget() == 4.f);
            g_cfg.endPlayBatch = 5000; LoadLimitsPoll();
            check("batch above 100 = stock", batch(100));
            DWORD o; VirtualProtect(base + 0x389DEE7, 1, PAGE_EXECUTE_READWRITE, &o); base[0x389DEE7] = 0x90;
            check("different build is refused", !InitLoadLimits((uintptr_t)e));
        }
    }
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}

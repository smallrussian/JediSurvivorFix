// The tag list replacements against the game's own code (loaded, never started), on random lists.
#include "../src/jsfix.h"
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <random>
#include <vector>
using namespace jsfix;
namespace jsfix { void FixesInit(uintptr_t); }
struct Arr { uint64_t* data; int32_t num, max; };
struct Tags { Arr tags, parents; };
extern "C" { void jsfix_AppendTags(Tags*, const Tags*); void jsfix_AppendTagsScript(Tags*, const Tags*); void jsfix_FillParentTags(Tags*); }
struct Slot { uint64_t tag; uint8_t* node; void* refs; int32_t next, bucket; };
static std::mt19937_64 rng(7);
static Arr Make(int n, int room, uint64_t range) {
    Arr a{(uint64_t*)calloc(room + 1, 8), n, room};
    for (int i = 0; i < n; ++i) { uint64_t v = rng() % range + 1; a.data[i] = v * 2654435761u % 0xFFFFFFF | (v % 5 == 0 ? v % 3 << 32 : 0); }
    return a;
}
static Arr Copy(const Arr& a) { Arr r = a; r.data = (uint64_t*)malloc((a.max + 1) * 8); memcpy(r.data, a.data, a.max * 8); return r; }
static bool Same(const Arr& a, const Arr& b) { return a.num == b.num && !memcmp(a.data, b.data, a.num * 8); }
static double Ms(uint64_t t) { return (Qpc() - t) * g_qpcToUs / 1000; }
int main(int, char** argv) {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    auto* m = (uint8_t*)LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES); if (!m) return 1;
    g_exeBase = (uintptr_t)m; FixesInit(g_exeBase);
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-72s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    auto append1 = (void (*)(Tags*, const Tags*))(m + 0x2F80710), append2 = (void (*)(Tags*, const Tags*))(m + 0x2F80650);
    auto fill = (void (*)(Tags*))(m + 0x2F82CA0);

    bool same = true; int cases = 0;
    for (int d : {0, 1, 7, 60, 400, 2500}) for (int s : {0, 1, 9, 70, 500, 2500}) for (uint64_t range : {4, 300, 1000000}) for (int rep = 0; rep < 3; ++rep) {
        Tags a{Make(d, d + s, range), Make(d / 2, d + s, range)}, b{Make(s, s, range), Make(s / 3, s, range)};
        // the game's lists never hold a tag twice, but the result must match even then
        for (auto stock : {append1, append2}) for (int fast : {0, 1}) {
            Tags x{Copy(a.tags), Copy(a.parents)}, y{Copy(a.tags), Copy(a.parents)};
            stock(&x, &b); g_cfg.fastTagLists = fast; jsfix_AppendTags(&y, &b); same &= Same(x.tags, y.tags) && Same(x.parents, y.parents); ++cases;
            for (auto* p : {&x, &y}) { free(p->tags.data); free(p->parents.data); }
        }
    }
    printf("%d merges\n", cases); check("merging: identical to both of the game's functions", same);

    // a tag manager with 6000 tags, up to 6 parents each, hashed like the game does
    std::vector<uint8_t> mgr(0x100); const int N = 6000, B = 4096;
    std::vector<int32_t> buckets(B, -1); std::vector<Slot> slots(N); std::vector<uint8_t*> nodes;
    auto hash = (uint32_t (*)(uint32_t))(m + 0x1D4F650);
    std::vector<uint64_t> ids;
    for (int i = 0; i < N; ++i) {
        uint64_t tag = (uint64_t)(i * 37 + 5) | (i % 11 == 0 ? (uint64_t)3 << 32 : 0) | (uint64_t)(i % 7) << 17; ids.push_back(tag);
        auto* node = (uint8_t*)calloc(1, 0x40); auto* p = (Arr*)(node + 0x18);
        *p = Make(rng() % 7, 8, 900);
        static uint64_t ctrlVt[4]; auto* ctrl = (uint64_t*)calloc(1, 32); ctrl[0] = (uint64_t)ctrlVt; ((int32_t*)ctrl)[2] = 1000; ((int32_t*)ctrl)[3] = 1000;
        const int b = (int)((hash((uint32_t)tag) + (uint32_t)(tag >> 32)) & (B - 1));
        slots[i] = {tag, i % 97 == 0 ? nullptr : node, i % 97 == 0 ? nullptr : (void*)ctrl, buckets[b], b}; buckets[b] = i;
    }
    *(Slot**)(mgr.data() + 0x60) = slots.data(); *(int32_t*)(mgr.data() + 0x68) = N; *(int32_t*)(mgr.data() + 0x94) = 0;
    *(int32_t**)(mgr.data() + 0xA0) = buckets.data(); *(int32_t*)(mgr.data() + 0xA8) = B;
    *(uint8_t**)(m + 0x6A321C8) = mgr.data();
    for (auto& t : jsfix_trampolines) t = (void*)fill;
    same = true; g_cfg.fastTagLists = true; cases = 0; int64_t parents = 0;
    for (int n : {0, 1, 7, 8, 50, 700, 1800, 5000}) for (int rep = 0; rep < 12; ++rep) {
        Tags a{Make(n, n, 9), Make(5, 40000, 9)};
        for (int i = 0; i < n; ++i) a.tags.data[i] = rng() % 20 == 0 ? 0xABCDEF : ids[rng() % N];        // some unknown tags
        Tags x{Copy(a.tags), Copy(a.parents)}, y{Copy(a.tags), Copy(a.parents)};
        fill(&x); jsfix_FillParentTags(&y); same &= Same(x.tags, y.tags) && Same(x.parents, y.parents) && y.parents.max == 40000; ++cases; parents += x.parents.num;
    }
    printf("%d lists, %lld parents\n", cases, (long long)parents); check("collecting parents: identical to the game's function", same && parents > 1000);

    Tags src{Make(1800, 1800, 1u << 30), Make(1800, 1800, 1u << 30)};
    auto best = [&](auto fn) { double b = 1e9; for (int i = 0; i < 20; ++i) { Tags x{Make(0, 4000, 9), Make(0, 4000, 9)}; uint64_t t = Qpc(); fn(&x); b = std::min(b, Ms(t)); } return b; };
    g_cfg.fastTagLists = false; double o = best([&](Tags* x) { jsfix_AppendTags(x, &src); });
    g_cfg.fastTagLists = true; double n = best([&](Tags* x) { jsfix_AppendTags(x, &src); });
    double s = best([&](Tags* x) { append1(x, &src); });
    printf("1800+1800 tags into an empty list: game %.3f ms, 0.7.6 %.3f ms, now %.3f ms\n", s, o, n); check("filling an empty list is at least 5 times faster", n * 5 < o);
    Tags big{Make(1800, 1800, 9), Make(0, 40000, 9)}; for (int i = 0; i < 1800; ++i) big.tags.data[i] = ids[i * 3];
    uint64_t t = Qpc(); for (int i = 0; i < 20; ++i) fill(&big); double a = Ms(t) / 20; t = Qpc(); for (int i = 0; i < 20; ++i) jsfix_FillParentTags(&big); double b = Ms(t) / 20;
    printf("parents of 1800 tags: game %.3f ms, now %.3f ms\n", a, b);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

// The skin cache crash fix: deleted entries leave the waiting list, the rest keeps its order.
#include "../src/jsfix.h"
#include <cstdio>
#include <cstring>
#include <vector>
using namespace jsfix;
struct D { uint8_t* entry; void* lod; uint32_t rev, section; };
extern "C" void jsfix_ReleaseSkinCacheEntry(uint8_t*);
static std::vector<uint8_t> cache(0x200), pool(0xA0 * 64); static int calls, numAtCall; static uint8_t* last;
static void Original(uint8_t* e) { ++calls; last = e; numAtCall = *(int*)(cache.data() + 0xD0); memset(e, 0xDD, 0xA0); }
int main() {
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-66s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    for (auto& t : jsfix_trampolines) t = (void*)&Original;
    auto e = [&](int i) { return pool.data() + 0xA0 * i; };
    auto fresh = [&] { for (int i = 0; i < 64; ++i) *(uint8_t**)(e(i) + 0x20) = cache.data(); };
    bool ok = true; uint32_t seed = 1; auto rnd = [&](uint32_t n) { seed = seed * 1664525 + 1013904223; return (seed >> 8) % n; };
    for (int round = 0; round < 5000; ++round) {
        fresh(); std::vector<D> l(rnd(40)), want; for (auto& d : l) d = {e(rnd(12)), nullptr, seed, rnd(9)};
        uint8_t* victim = e(rnd(14)); for (auto& d : l) if (d.entry != victim) want.push_back(d);
        *(D**)(cache.data() + 0xC8) = l.data(); *(int*)(cache.data() + 0xD0) = (int)l.size(); *(int*)(cache.data() + 0xD4) = 77; calls = 0;
        jsfix_ReleaseSkinCacheEntry(victim);
        ok &= calls == 1 && last == victim && numAtCall == (int)want.size() && *(int*)(cache.data() + 0xD0) == (int)want.size() && *(int*)(cache.data() + 0xD4) == 77
              && *(D**)(cache.data() + 0xC8) == l.data() && (want.empty() || !memcmp(l.data(), want.data(), want.size() * sizeof(D)));
        for (int i = 0; i < *(int*)(cache.data() + 0xD0); ++i) ok &= *(uint8_t**)(l[i].entry + 0x20) == cache.data();   // nothing left is deleted
    }
    check("5000 random lists: only the deleted entry leaves, order kept", ok);
    fresh(); *(D**)(cache.data() + 0xC8) = nullptr; *(int*)(cache.data() + 0xD0) = 0; calls = 0; jsfix_ReleaseSkinCacheEntry(e(1)); check("empty list", calls == 1);
    memset(e(2), 0, 0xA0); jsfix_ReleaseSkinCacheEntry(e(2)); check("entry without a cache is passed on", calls == 2);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

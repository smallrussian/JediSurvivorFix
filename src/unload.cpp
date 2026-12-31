// Work of a garbage collection that follows from unloaded levels (re/notes/29). Two calls are redirected:
//   0x1438B8FFE  the listener at the start of a collection asks the streaming manager to prepare its unloaded levels
//   0x141DC3392  the file loader picks the objects it has to forget out of all dead ones
// GcPrepareMs (live, 0 = stock): stream.cpp has levels prepared in the frames before the collection, about this long per frame.
//   Preparing clears the level's root flag and marks everything in it for deletion. It cannot be undone, so it is only done
//   once a collection is requested: from then on the game does not advance any level until the collection is over.
// GcFastForget (live, 0 = stock): the same objects are picked, but memory is read ahead instead of one object at a time.
#include "jsfix.h"
#include <cstring>
#include <xmmintrin.h>

namespace jsfix {

static constexpr struct { uint32_t site, target; } kCalls[2] = {{0x38B8FFE, 0x38961E0}, {0x1DC3392, 0x1DBD3B0}};
static bool s_patched = false;
static uint64_t (*s_prepare)(uint8_t* manager) = nullptr;                 // bool: at least one level was still there
static void (*s_pick)(const void* view, void* exports, void* packages) = nullptr;
static uint8_t* s_prepared = nullptr;                                      // manager with levels prepared early, until the collection

// manager +0xE8: TArray of weak pointers to unloaded levels (data, +0xF0 count, +0xF4 capacity). The game's function works
// through the whole array and empties it, so it is shown the last entry only, one at a time. Returns the number done.
uint32_t PrepareUnloaded(uint8_t* manager, uint64_t budgetTicks) {
    if (!s_patched) return 0;
    uint8_t*& data = *(uint8_t**)(manager + 0xE8);
    int32_t& num = *(int32_t*)(manager + 0xF0);
    const uint64_t start = Qpc();
    uint32_t done = 0;
    while (num > 0) {
        uint8_t* const all = data;
        const int32_t left = num - 1;
        data = all + 8 * (size_t)left;
        num = 1;
        if (s_prepare(manager) & 0xFF) s_prepared = manager;
        data = all;
        num = left;
        ++done;
        if (Qpc() - start >= budgetTicks) break;
    }
    return done;
}

// The answer decides whether the game tells its other listeners that levels were prepared.
extern "C" uint64_t jsfix_PrepareLevels(uint8_t* manager) {
    uint64_t r = s_prepare(manager);
    if (s_prepared == manager) { r = 1; s_prepared = nullptr; }
    return r;
}

struct ItemView { uint8_t** const* data; int32_t num; };                   // pointers to object table entries; entry +0 = object
static uint8_t*** s_kept = nullptr;
static int32_t s_keptMax = 0;
static constexpr uint32_t kFlags = 0x80001;                                // public and loaded from a file, what the game tests

extern "C" void jsfix_PickUnreachable(const ItemView* view, void* exports, void* packages) {   // game thread
    const uint64_t start = Qpc();
    const int32_t n = view->num;
    int32_t kept = 0;
    bool fast = g_cfg.gcFastForget && n > 0;
    if (fast && n > s_keptMax) {
        if (s_kept) VirtualFree(s_kept, 0, MEM_RELEASE);
        const int32_t want = n + n / 2;
        s_kept = (uint8_t***)VirtualAlloc(nullptr, (size_t)want * 8, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
        s_keptMax = s_kept ? want : 0;
        fast = s_kept != nullptr;
    }
    if (fast) {
        uint8_t** const* const d = view->data;
        for (int32_t i = 0; i < n; ++i) {
            if (i + 32 < n) _mm_prefetch((const char*)d[i + 32], _MM_HINT_T0);
            if (i + 16 < n) {
                const char* o = (const char*)*d[i + 16];
                _mm_prefetch(o + 8, _MM_HINT_T0);
                _mm_prefetch(o + 0x20, _MM_HINT_T0);
            }
            if ((*(const uint32_t*)(*d[i] + 8) & kFlags) == kFlags) s_kept[kept++] = (uint8_t**)d[i];
        }
        const ItemView few = {s_kept, kept};
        s_pick(&few, exports, packages);                                   // tests them again and fills both lists in the same order
    } else {
        s_pick(view, exports, packages);
    }
    EventData e;
    e.type = EV_FORGET;
    e.start = start; e.end = Qpc();
    e.a[0] = (uint32_t)n; e.a[1] = (uint32_t)kept; e.a[2] = fast;
    EmitEvent(e);
}

bool UnloadPatched() { return s_patched; }

bool ApplyUnloadFixes(uintptr_t exeBase) {
    bool ok = true;
    for (auto& c : kCalls) {
        int32_t rel;
        memcpy(&rel, (void*)(exeBase + c.site + 1), 4);
        ok = ok && *(const uint8_t*)(exeBase + c.site) == 0xE8 && c.site + 5 + rel == c.target;
    }
    uint8_t* stub = ok ? AllocNear(exeBase, 0x1000) : nullptr;
    if (!stub) { Logf("fix: GcPrepareMs, GcFastForget SKIPPED\n"); return false; }
    s_prepare = (uint64_t (*)(uint8_t*))(exeBase + kCalls[0].target);
    s_pick = (void (*)(const void*, void*, void*))(exeBase + kCalls[1].target);
    void* const fn[2] = {(void*)&jsfix_PrepareLevels, (void*)&jsfix_PickUnreachable};
    DWORD old[2];
    for (int i = 0; i < 2; ++i) if (!VirtualProtect((void*)(exeBase + kCalls[i].site), 5, PAGE_EXECUTE_READWRITE, &old[i])) return false;
    for (int i = 0; i < 2; ++i) {
        auto* site = (uint8_t*)(exeBase + kCalls[i].site);
        uint8_t* to = stub + i * 16;
        const uint8_t jmp[6] = {0xFF, 0x25, 0, 0, 0, 0};                   // jmp [rip+0]
        memcpy(to, jmp, 6);
        memcpy(to + 6, &fn[i], 8);
        const int32_t rel = (int32_t)(to - (site + 5));
        memcpy(site + 1, &rel, 4);
        VirtualProtect(site, 5, old[i], &old[i]);
        FlushInstructionCache(GetCurrentProcess(), site, 5);
    }
    s_patched = true;
    Logf("fix: GcPrepareMs %u, GcFastForget %d\n", g_cfg.gcPrepareMs, g_cfg.gcFastForget);
    return true;
}

}  // namespace jsfix

// Engine fixes that replace whole functions.
//
// FIX 1: FGameplayTagContainer::AppendTags (exe 0x142F80710)
// ------------------------------------------------------------
// Stock UE 4.26:
//     GameplayTags.Reserve(GameplayTags.Num() + Other.GameplayTags.Num());
//     ParentTags.Reserve(ParentTags.Num() + Other.ParentTags.Num());
//     for (tag : Other.GameplayTags) GameplayTags.AddUnique(tag);   // linear scan each
//     for (tag : Other.ParentTags)   ParentTags.AddUnique(tag);
// That is O(N*M). Jedi: Survivor merges very large world-state tag containers
// while restoring level state (URsSaveGameManager path) and rebuilds the merged
// cache once per world-state definition, which measured 1.1 s of a 1.6 s hitch.
//
// Replacement: identical result (same order, same 8-byte equality as
// TArray<FGameplayTag>::AddUnique on an 8-byte FName) in O(N+M) using a
// temporary open-addressing hash set. Small merges keep the linear path.
//
// v0.7.7 (FastTagLists, re/notes/22): the choice between the two now also counts the list growing while it is filled.
// Before, filling an empty list was always done the slow way, and the game does that in every rebuild of its level tags.
// Two more functions with the same problem are replaced:
//   0x142F80650  a second copy of AppendTags, called by scripts
//   0x142F82CA0  FillParentTags: collects the parents of every tag again after one was removed
#include "jsfix.h"
#include <cstring>
#include <initializer_list>

namespace jsfix {

struct TagArray {          // TArray<FGameplayTag>; FGameplayTag == FName == 8 bytes in this build
    uint64_t* data;
    int32_t num;
    int32_t max;
};
struct TagContainer {      // FGameplayTagContainer
    TagArray tags;         // GameplayTags
    TagArray parents;      // ParentTags
};

// exe 0x140ABA260: TArray<8-byte>::ResizeTo(int32 NewMax, bool bAllowQuantize) (FMemory::Realloc)
using ResizeToFn = void (*)(TagArray*, int32_t, bool);
static ResizeToFn s_resizeTo = nullptr;

static constexpr uint64_t kEmpty = 0xFFFFFFFFFFFFFFFFull;   // FName {0xFFFFFFFF,0xFFFFFFFF} never occurs
static constexpr int64_t kLinearLimit = 4096;               // N*M below this: linear is faster

static inline uint64_t Mix(uint64_t x) {
    x ^= x >> 33; x *= 0xff51afd7ed558ccdull; x ^= x >> 33;
    return x;
}

// Append every element of src not already present in dst, preserving order.
// dst must already have capacity for dst->num + src->num.
static void AppendUnique(TagArray* dst, const uint64_t* src, int32_t srcNum) {
    if (srcNum <= 0) return;
    const int64_t work = (int64_t)(g_cfg.fastTagLists ? dst->num + srcNum : dst->num > 0 ? dst->num : 1) * srcNum;
    if (work <= kLinearLimit) {
        for (int32_t i = 0; i < srcNum; ++i) {
            uint64_t v = src[i];
            bool found = false;
            for (int32_t j = 0; j < dst->num; ++j)
                if (dst->data[j] == v) { found = true; break; }
            if (!found) dst->data[dst->num++] = v;
        }
        return;
    }
    uint32_t cap = 16;
    while (cap < (uint32_t)(dst->num + srcNum) * 2u) cap <<= 1;
    auto* set = (uint64_t*)HeapAlloc(GetProcessHeap(), 0, cap * sizeof(uint64_t));
    if (!set) {  // out of memory: fall back to the stock algorithm
        for (int32_t i = 0; i < srcNum; ++i) {
            uint64_t v = src[i]; bool found = false;
            for (int32_t j = 0; j < dst->num; ++j) if (dst->data[j] == v) { found = true; break; }
            if (!found) dst->data[dst->num++] = v;
        }
        return;
    }
    for (uint32_t i = 0; i < cap; ++i) set[i] = kEmpty;
    const uint32_t mask = cap - 1;
    auto insert = [&](uint64_t v) -> bool {  // true if newly inserted
        uint32_t h = (uint32_t)Mix(v) & mask;
        while (set[h] != kEmpty) {
            if (set[h] == v) return false;
            h = (h + 1) & mask;
        }
        set[h] = v;
        return true;
    };
    for (int32_t j = 0; j < dst->num; ++j) insert(dst->data[j]);
    for (int32_t i = 0; i < srcNum; ++i)
        if (insert(src[i])) dst->data[dst->num++] = src[i];
    HeapFree(GetProcessHeap(), 0, set);
}

static void Reserve(TagArray* a, int32_t n) {
    if (n > a->max) s_resizeTo(a, n, false);   // exactly what the original does
}

// call statistics (read by the profiler once per frame)
static volatile LONG64 s_calls, s_sumDst, s_sumSrc, s_maxDst, s_qpc;

void TagStatsTake(TagStats& o) {
    o.calls = (uint64_t)InterlockedExchange64(&s_calls, 0);
    o.sumDst = (uint64_t)InterlockedExchange64(&s_sumDst, 0);
    o.sumSrc = (uint64_t)InterlockedExchange64(&s_sumSrc, 0);
    o.maxDst = (uint64_t)InterlockedExchange64(&s_maxDst, 0);
    o.qpc = (uint64_t)InterlockedExchange64(&s_qpc, 0);
}

static void AppendTagsImpl(TagContainer* self, const TagContainer* other);

// Replacement for exe 0x142F80710 (MS x64 ABI: rcx = this, rdx = &Other).
extern "C" void jsfix_AppendTags(TagContainer* self, const TagContainer* other) {
    LARGE_INTEGER t0, t1;
    QueryPerformanceCounter(&t0);
    const LONG64 dst = self->tags.num + self->parents.num, src = other->tags.num + other->parents.num;
    AppendTagsImpl(self, other);
    QueryPerformanceCounter(&t1);
    InterlockedIncrement64(&s_calls);
    InterlockedAdd64(&s_sumDst, dst);
    InterlockedAdd64(&s_sumSrc, src);
    InterlockedAdd64(&s_qpc, t1.QuadPart - t0.QuadPart);
    LONG64 m = s_maxDst;
    while (dst > m && InterlockedCompareExchange64(&s_maxDst, dst, m) != m) m = s_maxDst;
}

static void AppendTagsImpl(TagContainer* self, const TagContainer* other) {
    Reserve(&self->tags, self->tags.num + other->tags.num);
    Reserve(&self->parents, self->parents.num + other->parents.num);
    // Read other's pointers after Reserve: if self == other, Reserve may have moved the data.
    AppendUnique(&self->tags, other->tags.data, other->tags.num);
    AppendUnique(&self->parents, other->parents.data, other->parents.num);
}

extern "C" void jsfix_AppendTagsScript(TagContainer* self, const TagContainer* other) {
    static const int id = HookId("GameplayTags_AppendTags2");
    if (g_cfg.fastTagLists) jsfix_AppendTags(self, other);
    else ((void (*)(TagContainer*, const TagContainer*))jsfix_trampolines[id])(self, other);
}

// The tag manager's map: tag -> node with the tag's parents.
struct TagNodeSlot { uint64_t tag; uint8_t* node; void* refs; int32_t next, bucket; };
static constexpr uint32_t kTagManager = 0x6A321C8;

static const TagArray* ParentsOf(const uint8_t* mgr, uint64_t tag) {
    if (*(const int32_t*)(mgr + 0x68) == *(const int32_t*)(mgr + 0x94)) return nullptr;      // map is empty
    const uint32_t i = (uint32_t)tag, hash = (i >> 16) * 0x80001u + (i & 0xFFFF) + ((i & 0xFFFF) << 16) + ((i & 0xFFFF) >> 4) + (uint32_t)(tag >> 32);
    auto* buckets = *(const int32_t* const*)(mgr + 0xA0);
    if (!buckets) buckets = (const int32_t*)(mgr + 0x98);
    auto* slots = *(const TagNodeSlot* const*)(mgr + 0x60);
    for (int32_t k = buckets[(int64_t)(int32_t)hash & ((int64_t)*(const int32_t*)(mgr + 0xA8) - 1)]; k != -1; k = slots[k].next)
        if (slots[k].tag == tag) return slots[k].node ? (const TagArray*)(slots[k].node + 0x18) : nullptr;
    return nullptr;
}

extern "C" void jsfix_FillParentTags(TagContainer* self) {
    static const int id = HookId("GameplayTags_FillParents");
    const uint8_t* mgr = *(const uint8_t* const*)(g_exeBase + kTagManager);
    if (!g_cfg.fastTagLists || !mgr || self->tags.num < 8) { ((void (*)(TagContainer*))jsfix_trampolines[id])(self); return; }
    // gather all parents first, then add them once: same order and same result as adding them tag by tag
    int64_t total = 0;
    for (int32_t i = 0; i < self->tags.num; ++i) if (auto* p = ParentsOf(mgr, self->tags.data[i])) total += p->num;
    auto* all = total && total < (1 << 26) ? (uint64_t*)HeapAlloc(GetProcessHeap(), 0, total * 2 * sizeof(uint64_t)) : nullptr;
    if (total && !all) { ((void (*)(TagContainer*))jsfix_trampolines[id])(self); return; }
    int32_t n = 0;
    for (int32_t i = 0; i < self->tags.num; ++i)
        if (auto* p = ParentsOf(mgr, self->tags.data[i])) { memcpy(all + n, p->data, p->num * sizeof(uint64_t)); n += p->num; }
    TagArray unique = {all + total, 0, (int32_t)total};
    AppendUnique(&unique, all, n);
    self->parents.num = 0;
    if (self->parents.max < 0) s_resizeTo(&self->parents, 0, false);
    Reserve(&self->parents, unique.num);
    if (unique.num) memcpy(self->parents.data, unique.data, unique.num * sizeof(uint64_t));
    self->parents.num = unique.num;
    if (all) HeapFree(GetProcessHeap(), 0, all);
}

// CRASH FIX: the skin cache deletes an entry that is still waiting to be processed (re/notes/23).
// The game collects the characters whose skin the graphics card must compute in FGPUSkinCache+0xC8 and works through
// them later in the frame. 0x1435C0430 deletes an entry (character gone, or other detail level) without taking it off
// that list, so the render thread then reads freed memory (exe+0x35a818d, exe+0x35a8d95). Take it off first.
struct SkinDispatch { uint8_t* entry; void* lod; uint32_t revision, section; };
static_assert(sizeof(SkinDispatch) == 0x18);

extern "C" void jsfix_ReleaseSkinCacheEntry(uint8_t* entry) {
    static const int id = HookId("SkinCache_Release");
    if (uint8_t* cache = *(uint8_t**)(entry + 0x20)) {
        auto* list = *(SkinDispatch**)(cache + 0xC8);
        int32_t& num = *(int32_t*)(cache + 0xD0);
        int32_t kept = 0;
        for (int32_t i = 0; i < num; ++i)
            if (list[i].entry != entry) { if (kept != i) list[kept] = list[i]; ++kept; }
        if (kept != num) {
            Logf("X %llu %d of %d waiting skin cache entries were about to be deleted\n", (unsigned long long)CurrentFrame(), num - kept, num);
            num = kept;
        }
    }
    ((void (*)(uint8_t*))jsfix_trampolines[id])(entry);
}

// FIX 2 + 3: D3D12 allocator size limits (re/notes/07)
// ------------------------------------------------------------
// UE 4.26's D3D12 RHI sub-allocates buffers from pooled heaps (CreatePlacedResource,
// ~12 µs) unless they exceed a size limit, in which case each gets its own
// committed resource (~3–5 ms in this game, blocking the render thread). Two
// per-frame buffers sit just above the limits and pay that every frame:
//   - 544–760 KB structured buffer  vs  default-buffer pool MaxAllocationSize 512 KB
//   - 4.5–4.9 MB upload buffer        vs  upload fast-allocator page size 4 MB
// The limits are immediates in the pool/device constructors; everything else reads
// them from the pool/page-pool fields, so raising them is consistent.
struct ImmPatch {
    const char* name;
    uint32_t insnRva;      // instruction start
    uint8_t insnLen;
    uint8_t immOff;        // offset of the imm32 inside the instruction
    uint8_t bytes[11];     // expected original instruction bytes
    uint32_t stock;        // original immediate
};
static const ImmPatch kBufferPoolMaxAlloc = {"BufferPoolMaxAlloc", 0x220817F, 5, 1, {0xB8, 0x00, 0x00, 0x08, 0x00}, 0x80000};
static const ImmPatch kBufferPoolSize = {"BufferPoolSize", 0x22081C0, 5, 1, {0xB8, 0x00, 0x00, 0x80, 0x00}, 0x800000};
// Readback pool (heap type 3), same constructor: mov ecx, 0x10000 / cmp r14d, 3 / cmove eax, ecx. Its pools are 4 MB.
// "StagedRead" copies of ~90 KB just missed 64 KB: up to 23 ms each on the RHI thread (re/notes/15).
static const ImmPatch kReadbackMaxAlloc = {"ReadbackMaxAlloc", 0x2208188, 5, 1, {0xB9, 0x00, 0x00, 0x01, 0x00}, 0x10000};
static const ImmPatch kUploadPageSize = {"UploadPageSize", 0x22000D9, 11, 7,
                                         {0x41, 0xC7, 0x86, 0xA8, 0x07, 0x00, 0x00, 0x00, 0x00, 0x40, 0x00}, 0x400000};

static bool ApplyImm(uintptr_t exeBase, const ImmPatch& p, uint32_t value) {
    auto* at = (uint8_t*)(exeBase + p.insnRva);
    if (memcmp(at, p.bytes, p.insnLen) != 0) { Logf("fix: %s SKIPPED (bytes differ)\n", p.name); return false; }
    DWORD old;
    if (!VirtualProtect(at, p.insnLen, PAGE_EXECUTE_READWRITE, &old)) return false;
    memcpy(at + p.immOff, &value, 4);
    VirtualProtect(at, p.insnLen, old, &old);
    FlushInstructionCache(GetCurrentProcess(), at, p.insnLen);
    Logf("fix: %-20s 0x%x -> 0x%x (%u KB)\n", p.name, p.stock, value, value / 1024);
    return true;
}

static bool IsPow2(uint32_t v) { return v && !(v & (v - 1)); }

void ApplyAllocatorFixes(uintptr_t exeBase) {
    uint32_t maxAlloc = g_cfg.bufferPoolMaxAllocKB * 1024u;
    uint32_t poolSize = g_cfg.bufferPoolSizeMB * 1024u * 1024u;
    uint32_t pageSize = g_cfg.uploadPageSizeMB * 1024u * 1024u;
    if (!poolSize) poolSize = kBufferPoolSize.stock;
    if (maxAlloc || g_cfg.bufferPoolSizeMB) {
        if (!maxAlloc) maxAlloc = kBufferPoolMaxAlloc.stock;
        // buddy allocator: both powers of two, an allocation must fit in a pool
        if (!IsPow2(maxAlloc) || !IsPow2(poolSize) || maxAlloc > poolSize || poolSize > (256u << 20)) {
            Logf("fix: buffer pool sizes rejected (max alloc %u KB, pool %u MB): need powers of two, max <= pool <= 256 MB\n",
                 maxAlloc / 1024, poolSize >> 20);
        } else {
            if (maxAlloc != kBufferPoolMaxAlloc.stock) ApplyImm(exeBase, kBufferPoolMaxAlloc, maxAlloc);
            if (poolSize != kBufferPoolSize.stock) ApplyImm(exeBase, kBufferPoolSize, poolSize);
        }
    }
    const uint32_t readback = g_cfg.readbackMaxAllocKB * 1024u;
    if (readback && readback != kReadbackMaxAlloc.stock) {
        if (!IsPow2(readback) || g_cfg.readbackMaxAllocKB > 4096) Logf("fix: ReadbackMaxAllocKB rejected (power of two, <= 4096)\n");
        else ApplyImm(exeBase, kReadbackMaxAlloc, readback);
    }
    if (pageSize && pageSize != kUploadPageSize.stock) {
        if (!IsPow2(pageSize) || pageSize > (64u << 20)) Logf("fix: UploadPageSizeMB rejected (power of two, <= 64)\n");
        else ApplyImm(exeBase, kUploadPageSize, pageSize);
    }
}

// FIX 4: render target pool limit (re/notes/14)
// ------------------------------------------------------------
// FRenderTargetPool::TickPoolElements (exe 0x142E0AE20) deletes any target unused for 3 frames
// while the pool holds more than r.RenderTargetPoolMin MB. Shadow maps come and go, so the same
// few sizes are deleted and re-created (~3 ms each, on the render thread) all the time.
//     r12d = min(cvar, 2000)            // 13 bytes at 0x142E0AE83
// becomes a jump to a stub computing
//     r12d = max(min(cvar, 2000), floor)
// `floor` lives next to the stub, so it can change while the game runs (0 = stock).
static constexpr uint32_t kPoolLimitSite = 0x2E0AE83;
static constexpr uint32_t kPoolObject = 0x64DDED0;      // GRenderTargetPool
static constexpr uint32_t kPoolCvarPtr = 0x6A251A8;     // cached r.RenderTargetPoolMin data (int at +4 on the render thread)
static const uint8_t kPoolLimitBytes[13] = {0x41, 0xBC, 0xD0, 0x07, 0x00, 0x00,   // mov r12d, 2000
                                            0x41, 0x3B, 0xCC,                     // cmp ecx, r12d
                                            0x44, 0x0F, 0x4C, 0xE1};              // cmovl r12d, ecx
static constexpr int kFloorOffset = 64;                 // in the stub block, 4-byte aligned
static volatile LONG* s_poolFloor = nullptr;
static uintptr_t s_poolExe = 0;

bool PatchPoolLimit(uint8_t* site, uint8_t* stub) {
    if (memcmp(site, kPoolLimitBytes, sizeof kPoolLimitBytes) != 0) return false;
    const intptr_t rel = (intptr_t)stub - (intptr_t)(site + 5);
    if (rel != (int32_t)rel) return false;
    uint8_t* p = stub;
    auto ripOp = [&](std::initializer_list<uint8_t> op) {   // instruction whose last field is disp32 -> floor
        for (uint8_t b : op) *p++ = b;
        const int32_t d = (int32_t)(stub + kFloorOffset - (p + 4));
        memcpy(p, &d, 4);
        p += 4;
    };
    memcpy(p, kPoolLimitBytes, sizeof kPoolLimitBytes);
    p += sizeof kPoolLimitBytes;
    ripOp({0x44, 0x3B, 0x25});               // cmp   r12d, [floor]
    ripOp({0x44, 0x0F, 0x4C, 0x25});         // cmovl r12d, [floor]
    *p++ = 0xFF; *p++ = 0x25;                // jmp   qword ptr [rip+0]
    memset(p, 0, 4); p += 4;
    const uint64_t back = (uint64_t)(site + sizeof kPoolLimitBytes);
    memcpy(p, &back, 8);
    s_poolFloor = (volatile LONG*)(stub + kFloorOffset);
    *s_poolFloor = 0;

    DWORD old;
    if (!VirtualProtect(site, sizeof kPoolLimitBytes, PAGE_EXECUTE_READWRITE, &old)) { s_poolFloor = nullptr; return false; }
    uint8_t patch[sizeof kPoolLimitBytes];
    memset(patch, 0x90, sizeof patch);
    patch[0] = 0xE9;
    const int32_t rel32 = (int32_t)rel;
    memcpy(patch + 1, &rel32, 4);
    memcpy(site, patch, sizeof patch);
    VirtualProtect(site, sizeof kPoolLimitBytes, old, &old);
    FlushInstructionCache(GetCurrentProcess(), site, sizeof patch);
    return true;
}

bool RenderPoolPatched() { return s_poolFloor != nullptr; }
void SetRenderPoolFloor(uint32_t mb) { if (s_poolFloor) InterlockedExchange(s_poolFloor, (LONG)(mb > 4000 ? 4000 : mb)); }

void ApplyRenderPoolFix(uintptr_t exeBase) {
    s_poolExe = exeBase;
    uint8_t* stub = AllocNear(exeBase, 0x1000);
    if (!stub || !PatchPoolLimit((uint8_t*)(exeBase + kPoolLimitSite), stub)) { Logf("fix: RenderTargetPool SKIPPED\n"); return; }
    SetRenderPoolFloor(g_cfg.renderTargetPoolMB);
    Logf("fix: RenderTargetPool     at least %u MB%s\n", g_cfg.renderTargetPoolMB, g_cfg.renderTargetPoolMB ? "" : " (stock)");
}

// "G <frame> <targets> <pool MB> <game's limit MB> <our minimum MB>". Plain ints owned by the render thread.
void RenderPoolPoll(uint64_t frame) {
    if (!s_poolFloor) return;
    SetRenderPoolFloor(g_cfg.renderTargetPoolMB);
    auto* cvar = *(const volatile int32_t* const volatile*)(s_poolExe + kPoolCvarPtr);
    if (!cvar) return;                                  // pool has not ticked yet
    auto* pool = (const volatile uint8_t*)(s_poolExe + kPoolObject);
    Logf("G %llu %d %u %d %ld\n", (unsigned long long)frame, *(const volatile int32_t*)(pool + 0x28),
         *(const volatile uint32_t*)(pool + 0x50) / 1024, cvar[1], (long)*s_poolFloor);
}

// FIX 5: level loading limits (re/notes/16)
// ------------------------------------------------------------
// a) While the game pauses the world to wait for a level, URsStreamingManager::Tick gives level work
//    rs.streaming.WorldStreamingBudgetInLevelLoad = 500 ms per frame, so everything lands in one or two frames.
//    The setter only ever raises the budget, so a small value cannot go below the normal one.
// c) rs.Streaming.MinGarbageCollectPeriod = 5 s. Removing a level requests a garbage collection, and while one is
//    pending no level step runs (UpdateStreamingInternal 0x14389F0D0) and no load starts (0x14389ECC0), so loading
//    can stand still for seconds until the period is over (re/notes/18).
// b) Removing a level shuts down 100 actors between two deadline checks: `and r12d, 100` at 0x14389DEE7.
static constexpr uint32_t kPauseBudget = 0x650D358;     // float, ms
static constexpr uint32_t kGcPeriod = 0x650D350;        // float, s
static constexpr uint32_t kEndPlaySite = 0x389DEE7;
static constexpr uint8_t kEndPlayStock = 100;
static uint8_t* s_endPlayImm = nullptr;

static LONG FloatBits(float f) { LONG v; memcpy(&v, &f, 4); return v; }
static float BitsFloat(LONG v) { float f; memcpy(&f, &v, 4); return f; }

// A float setting of the game that we only ever lower. 0 = the game's own value, also if the game changes it later.
struct CappedFloat {
    const char* name; const char* unit;
    volatile LONG* at; LONG stock, written;              // the float's bits
    void Init(uintptr_t p) { at = (volatile LONG*)p; stock = written = *at; }
    void Poll(float cap) {
        const LONG cur = *at;
        if (cur != written) stock = cur;                 // the game set its own value: keep that as stock
        const LONG want = cap > 0 && cap < BitsFloat(stock) ? FloatBits(cap) : stock;
        written = want;
        if (cur == want) return;
        InterlockedExchange(at, want);
        Logf("fix: %-20s %g -> %g %s\n", name, BitsFloat(cur), BitsFloat(want), unit);
    }
};
static CappedFloat s_pauseBudget = {"PauseBudget", "ms"}, s_gcPeriod = {"GcMinPeriod", "s"};

bool InitLoadLimits(uintptr_t exeBase) {
    static const uint8_t want[4] = {0x41, 0x83, 0xE4, kEndPlayStock};
    auto* site = (uint8_t*)(exeBase + kEndPlaySite);
    if (memcmp(site, want, sizeof want) != 0) { Logf("fix: level loading limits SKIPPED (bytes differ)\n"); return false; }
    s_endPlayImm = site + 3;
    s_pauseBudget.Init(exeBase + kPauseBudget);
    s_gcPeriod.Init(exeBase + kGcPeriod);
    return true;
}

bool LoadLimitsReady() { return s_endPlayImm != nullptr; }

void LoadLimitsPoll() {
    if (!s_endPlayImm) return;
    s_pauseBudget.Poll((float)g_cfg.pauseBudgetMs);
    s_gcPeriod.Poll((float)g_cfg.gcMinPeriodMs / 1000.f);
    const uint8_t batch = g_cfg.endPlayBatch && g_cfg.endPlayBatch < kEndPlayStock ? (uint8_t)g_cfg.endPlayBatch : kEndPlayStock;
    const uint8_t was = *s_endPlayImm;
    if (was != batch) {                                  // one byte, so the game thread sees either the old or the new number
        DWORD old;
        if (!VirtualProtect(s_endPlayImm, 1, PAGE_EXECUTE_READWRITE, &old)) return;
        *(volatile uint8_t*)s_endPlayImm = batch;
        VirtualProtect(s_endPlayImm, 1, old, &old);
        FlushInstructionCache(GetCurrentProcess(), s_endPlayImm, 1);
        Logf("fix: EndPlayBatch         %u -> %u actors\n", was, batch);
    }
}

// FIX 6: keep empty buffer blocks for reuse (re/notes/17)
// ------------------------------------------------------------
// The D3D12 buffer pools hand out pieces of 16 MB blocks. FD3D12MultiBuddyAllocator::CleanUpAllocations (exe
// 0x142205ED0, end of every frame) destroys any block that has been empty for 2 frames, and the next burst of loading
// makes it again, up to 15 ms each. Its loop holds the pool's lock and ends, per empty block, with
//     cmp rdx, r13        // last used + lag  vs  last finished frame
//     ja  next            // too recent: leave it
// which becomes a jump to a stub that also asks jsfix_KeepBlock. Limits are MB of empty blocks per pool, 0 = stock.
static constexpr uint32_t kBlockLoop = 0x2205FC3;       // cmp eax, 1 (block is empty?): start of the checked bytes
static constexpr uint32_t kBlockSite = 0x2205FD6;       // the 9 bytes that are replaced
static constexpr uint32_t kBlockDestroy = 0x2205FDF;    // expects rcx = block
static constexpr uint32_t kBlockNext = 0x22060AD;
static const uint8_t kBlockBytes[28] = {0x83, 0xF8, 0x01, 0x0F, 0x85, 0xE1, 0, 0, 0,       // cmp eax,1 / jne next
                                        0x48, 0x8B, 0x91, 0xA0, 0, 0, 0, 0x48, 0x03, 0xD3,  // rdx = block->LastUsed + lag
                                        0x49, 0x3B, 0xD5, 0x0F, 0x87, 0xCE, 0, 0, 0};       // cmp rdx,r13 / ja next
static bool s_blocksPatched = false;

static bool BlockIsEmpty(const uint8_t* b) {            // the game's own test: one free piece of the largest size
    const uint8_t* top = *(uint8_t* const*)(b + 0x90) + (intptr_t)*(const int32_t*)(b + 0xA8) * 0x50;
    return *(const int32_t*)(top + 8) - *(const int32_t*)(top + 0x34) == 1;
}

// Called with the pool's lock held, for a block the game is about to destroy. Nonzero = keep it.
extern "C" int jsfix_KeepBlock(const uint8_t* block, const uint8_t* pool, uint64_t lag) {
    const int32_t heap = *(const int32_t*)(pool + 0x10);          // D3D12_HEAP_TYPE
    const bool upload = heap == 2;
    const uint64_t limit = (uint64_t)(upload ? g_cfg.keepUploadMB : g_cfg.keepBufferMB) << 20;
    auto* const* blocks = *(const uint8_t* const* const*)(pool + 0x70);
    const int32_t num = *(const int32_t*)(pool + 0x78);
    uint64_t empty = 0;                                           // bytes, this block included
    for (int32_t i = 0; i < num; ++i)
        if (BlockIsEmpty(blocks[i])) empty += *(const uint32_t*)(blocks[i] + 0x60);
    // Lag 0 on other pools is the device shutting down; on the upload pool it is only a busy moment.
    if (empty <= limit && (lag || upload)) return 1;
    const uint32_t size = *(const uint32_t*)(block + 0x60);
    EventData e;
    e.type = EV_BLOCK;
    e.start = e.end = Qpc();
    e.a[0] = (uint64_t)heap; e.a[1] = size >> 10; e.a[2] = (empty - size) >> 10; e.a[3] = lag;
    EmitEvent(e);
    return 0;
}

bool BlockKeepPatched() { return s_blocksPatched; }

bool ApplyBlockKeepFix(uintptr_t exeBase) {
    auto* site = (uint8_t*)(exeBase + kBlockSite);
    uint8_t* stub = memcmp((void*)(exeBase + kBlockLoop), kBlockBytes, sizeof kBlockBytes) ? nullptr : AllocNear(exeBase, 0x1000);
    if (!stub) { Logf("fix: KeepBlocks SKIPPED\n"); return false; }
    uint8_t* p = stub;
    auto put = [&](std::initializer_list<uint8_t> op) { for (uint8_t b : op) *p++ = b; };
    auto put64 = [&](uint64_t v) { memcpy(p, &v, 8); p += 8; };
    put({0x49, 0x3B, 0xD5, 0x77, 0});                             // cmp rdx, r13 / ja skip
    uint8_t* ja = p - 1;
    put({0x48, 0x8D, 0x56, 0x90, 0x49, 0x89, 0xD8, 0x48, 0xB8});  // lea rdx,[rsi-70h] (pool) / mov r8,rbx (lag) / mov rax,imm64
    put64((uint64_t)&jsfix_KeepBlock);
    put({0xFF, 0xD0, 0x85, 0xC0, 0x75, 0});                       // call rax / test eax,eax / jnz skip
    uint8_t* jnz = p - 1;
    put({0x48, 0x8B, 0x06, 0x49, 0x8B, 0x0C, 0x06});              // rcx = pool->blocks[i], as the loop loaded it
    put({0xFF, 0x25, 0, 0, 0, 0});                                // jmp destroy
    put64(exeBase + kBlockDestroy);
    *ja = (uint8_t)(p - (ja + 1));
    *jnz = (uint8_t)(p - (jnz + 1));
    put({0xFF, 0x25, 0, 0, 0, 0});                                // skip: jmp next
    put64(exeBase + kBlockNext);

    DWORD old;
    if (!VirtualProtect(site, 9, PAGE_EXECUTE_READWRITE, &old)) return false;
    uint8_t patch[9] = {0xE9, 0, 0, 0, 0, 0x90, 0x90, 0x90, 0x90};
    const int32_t rel = (int32_t)(stub - (site + 5));
    memcpy(patch + 1, &rel, 4);
    memcpy(site, patch, sizeof patch);
    VirtualProtect(site, 9, old, &old);
    FlushInstructionCache(GetCurrentProcess(), site, sizeof patch);
    s_blocksPatched = true;
    Logf("fix: KeepBlocks           upload %u MB, buffers %u MB per pool\n", g_cfg.keepUploadMB, g_cfg.keepBufferMB);
    return true;
}

// FIX 8: keep empty texture blocks for reuse (re/notes/24)
// ------------------------------------------------------------
// Plain textures are slots in blocks of about 16 MB, one list of blocks per slot size. When the last slot of a block
// comes back (exe 0x1421F8810, end of every frame), the game destroys the block at once, and makes it again, holding the
// list's lock, when the next texture of that size arrives. Here the block stays in its list, where the game finds it by
// itself. After each frame's clean-up the oldest empty blocks are released until the rest fits KeepTextureMB.
// The kept table is only used by the thread that is inside the clean-up. While the graphics device is being destroyed
// nothing is kept, and what was kept is released first, so the game finds its lists as it expects them.
static constexpr uint32_t kTexSite = 0x21F8962;         // cmp eax,[rsi+A4h] (all slots free?) / jne next
static constexpr uint32_t kTexDestroy = 0x21F896E;
static constexpr uint32_t kTexNext = 0x21F89FC;
static constexpr uint32_t kTexCleanUp = 0x2206110;      // pool->CleanUpAllocations()
static constexpr uint32_t kTexFrameCall = 0x2215A90;    // its two callers: end of frame
static constexpr uint32_t kTexShutdownCall = 0x2201BEC; // and the device's destructor
static const uint8_t kTexBytes[12] = {0x3B, 0x86, 0xA4, 0, 0, 0, 0x0F, 0x85, 0x8E, 0, 0, 0};

struct TexList { uint8_t** blocks; int32_t num, max; CRITICAL_SECTION lock; int32_t slotSize, blockSize; };
static_assert(offsetof(TexList, lock) == 0x10 && offsetof(TexList, slotSize) == 0x38 && offsetof(TexList, blockSize) == 0x3C, "layout");
struct KeptTex { uint8_t* block; uint64_t frame; };
static KeptTex s_tex[1024];                             // oldest first
static int s_texNum = 0;
static uint64_t s_texBytes = 0;
static DWORD s_texThread = 0;                           // thread inside the end-of-frame clean-up
static bool s_texPatched = false;
static void (*s_texCleanUp)(void* pool) = nullptr;

static TexList* TexListOf(const uint8_t* b) { return *(TexList* const*)(b + 0x98); }

static void TexEvent(int what, const TexList* l, uint64_t since) {
    EventData e;
    e.type = EV_TEXBLOCK;
    e.start = e.end = Qpc();
    e.a[0] = what; e.a[1] = (uint32_t)l->blockSize >> 10; e.a[2] = (uint32_t)l->slotSize >> 10; e.a[3] = CurrentFrame() - since;
    e.a[4] = s_texNum; e.a[5] = s_texBytes >> 20;
    EmitEvent(e);
}

static void TexForget(int i) {
    s_texBytes -= (uint32_t)TexListOf(s_tex[i].block)->blockSize;
    --s_texNum;
    memmove(s_tex + i, s_tex + i + 1, (s_texNum - i) * sizeof s_tex[0]);
}

// Called with the list's lock held, for a block the game is about to destroy. Nonzero = keep it.
extern "C" int jsfix_KeepTexture(uint8_t* block) {
    const TexList* l = TexListOf(block);
    const uint64_t now = CurrentFrame();
    uint64_t since = now;
    const bool ours = s_texThread == GetCurrentThreadId();
    if (ours) for (int i = 0; i < s_texNum; ++i) if (s_tex[i].block == block) { since = s_tex[i].frame; TexForget(i); break; }
    const uint64_t limit = (uint64_t)g_cfg.keepTextureMB << 20;
    if (!ours || (uint32_t)l->blockSize > limit || s_texNum == (int)(sizeof s_tex / sizeof s_tex[0])) {
        TexEvent(2, l, since);
        return 0;
    }
    s_tex[s_texNum++] = {block, now};
    s_texBytes += (uint32_t)l->blockSize;
    TexEvent(0, l, since);
    return 1;
}

// Forget the blocks that are in use again, then release the oldest until the rest fits the limit.
static void TexTrim(uint64_t limit, bool wait) {
    for (int pass = 0; pass < 2; ++pass) {
        for (int i = 0; i < s_texNum;) {
            if (pass && s_texBytes <= limit) return;
            uint8_t* b = s_tex[i].block;
            TexList* l = TexListOf(b);
            // A busy list may be making a block, which takes many ms: look again next frame instead of waiting.
            if (wait) EnterCriticalSection(&l->lock);
            else if (!TryEnterCriticalSection(&l->lock)) { ++i; continue; }
            const int32_t at = *(const int32_t*)(b + 0xA0);
            const bool empty = *(const int32_t*)(b + 0x90) * l->slotSize == *(const int32_t*)(b + 0xA4) &&
                               at >= 0 && at < l->num && l->blocks[at] == b;
            if (empty && !pass) { LeaveCriticalSection(&l->lock); ++i; continue; }
            if (empty) {                                 // take it out as the game does: the last block fills the gap
                l->blocks[at] = l->blocks[--l->num];
                if (at != l->num) *(int32_t*)(l->blocks[at] + 0xA0) = at;
            }
            LeaveCriticalSection(&l->lock);
            const uint64_t since = s_tex[i].frame;
            TexForget(i);
            TexEvent(empty ? 2 : 1, l, since);
            if (empty && InterlockedDecrement((volatile LONG*)(b + 8)) == 0) (**(void (***)(void*, int))b)(b, 1);
        }
    }
}

extern "C" void jsfix_TextureCleanUp(void* pool) {       // end of frame
    s_texThread = GetCurrentThreadId();
    s_texCleanUp(pool);
    if (s_texNum) TexTrim((uint64_t)g_cfg.keepTextureMB << 20, false);
    s_texThread = 0;
}

extern "C" void jsfix_TextureShutdown(void* pool) {      // the device is being destroyed
    TexTrim(0, true);
    s_texCleanUp(pool);
}

bool TextureKeepPatched() { return s_texPatched; }

bool ApplyTextureKeepFix(uintptr_t exeBase) {
    auto* site = (uint8_t*)(exeBase + kTexSite);
    const uint32_t calls[2] = {kTexFrameCall, kTexShutdownCall};
    bool ok = !memcmp(site, kTexBytes, sizeof kTexBytes);
    for (uint32_t c : calls) {
        int32_t rel;
        memcpy(&rel, (void*)(exeBase + c + 1), 4);
        ok = ok && *(const uint8_t*)(exeBase + c) == 0xE8 && c + 5 + rel == kTexCleanUp;
    }
    uint8_t* stub = ok ? AllocNear(exeBase, 0x1000) : nullptr;
    if (!stub) { Logf("fix: KeepTextures SKIPPED\n"); return false; }
    s_texCleanUp = (void (*)(void*))(exeBase + kTexCleanUp);
    uint8_t* p = stub;
    auto put = [&](std::initializer_list<uint8_t> op) { for (uint8_t b : op) *p++ = b; };
    auto put64 = [&](uint64_t v) { memcpy(p, &v, 8); p += 8; };
    put({0x75, 0, 0x48, 0x89, 0xF1, 0x48, 0xB8});                 // jne skip / mov rcx, rsi (block) / mov rax, imm64
    uint8_t* jne = stub + 1;
    put64((uint64_t)&jsfix_KeepTexture);
    put({0xFF, 0xD0, 0x85, 0xC0, 0x75, 0});                       // call rax / test eax,eax / jnz skip
    uint8_t* jnz = p - 1;
    put({0xFF, 0x25, 0, 0, 0, 0});                                // jmp destroy
    put64(exeBase + kTexDestroy);
    *jne = (uint8_t)(p - (jne + 1));
    *jnz = (uint8_t)(p - (jnz + 1));
    put({0xFF, 0x25, 0, 0, 0, 0});                                // skip: jmp next
    put64(exeBase + kTexNext);
    uint8_t* to[2];
    void* const fn[2] = {(void*)&jsfix_TextureCleanUp, (void*)&jsfix_TextureShutdown};
    for (int i = 0; i < 2; ++i) { to[i] = p; put({0xFF, 0x25, 0, 0, 0, 0}); put64((uint64_t)fn[i]); }

    // the 6 bytes of "jne next" become "jmp stub; nop" (the flags of the cmp before it are still set there)
    uint8_t* const at[3] = {site + 6, (uint8_t*)exeBase + kTexFrameCall, (uint8_t*)exeBase + kTexShutdownCall};
    const uint8_t size[3] = {6, 5, 5};
    DWORD old[3];
    for (int i = 0; i < 3; ++i) if (!VirtualProtect(at[i], size[i], PAGE_EXECUTE_READWRITE, &old[i])) return false;
    for (int i = 2; i >= 0; --i) {
        uint8_t code[6] = {(uint8_t)(i ? 0xE8 : 0xE9), 0, 0, 0, 0, 0x90};
        const int32_t rel = (int32_t)((i ? to[i - 1] : stub) - (at[i] + 5));
        memcpy(code + 1, &rel, 4);
        memcpy(at[i], code, size[i]);
        VirtualProtect(at[i], size[i], old[i], &old[i]);
        FlushInstructionCache(GetCurrentProcess(), at[i], size[i]);
    }
    s_texPatched = true;
    Logf("fix: KeepTextures         up to %u MB of empty blocks\n", g_cfg.keepTextureMB);
    return true;
}

void FixesInit(uintptr_t exeBase) {
    s_resizeTo = (ResizeToFn)(exeBase + 0xABA260);
}

void* ReplacementFor(const char* hookName) {
    if (!lstrcmpA(hookName, "GameplayTags_AppendTags")) return g_cfg.fixAppendTags ? (void*)&jsfix_AppendTags : nullptr;
    if (!lstrcmpA(hookName, "GameplayTags_AppendTags2")) return g_cfg.fixAppendTags ? (void*)&jsfix_AppendTagsScript : nullptr;
    if (!lstrcmpA(hookName, "GameplayTags_FillParents")) return g_cfg.fixAppendTags ? (void*)&jsfix_FillParentTags : nullptr;
    if (!lstrcmpA(hookName, "SkinCache_Release")) return g_cfg.fixSkinCacheCrash ? (void*)&jsfix_ReleaseSkinCacheEntry : nullptr;
    if (!lstrcmpA(hookName, "Door_Distances")) return (void*)&jsfix_DoorDistances;
    if (!lstrcmpA(hookName, "Door_Distance")) return (void*)&jsfix_DoorDistance;
    if (!lstrcmpA(hookName, "MeasureAreas")) return (void*)&jsfix_MeasureAreas;
    if (!g_cfg.profilerEnabled) return nullptr;            // the rest only writes log lines
    if (!lstrcmpA(hookName, "TimerManager_Tick")) return (void*)&jsfix_TimerTick;
    if (!lstrcmpA(hookName, "FindFunctionChecked")) return (void*)&jsfix_FindFunctionChecked;
    if (!lstrcmpA(hookName, "AI_SpawnQueue")) return (void*)&jsfix_SpawnQueue;
    if (!lstrcmpA(hookName, "Oodle_Uncompress")) return (void*)&jsfix_Unpack;
    return nullptr;
}

}  // namespace jsfix

// Slow game logic breakdown (v0.7.5): how long each class of object ticks per frame.
//
// Unreal runs all per-object logic through FTickFunction::ExecuteTick, a virtual function with one override per kind
// of tick. We swap those vtable slots (re/notes/20) and add up the time per class. Only frames whose game work
// (UGameEngine::Tick) took TickReportMs or longer are written, plus every 500th frame for comparison.
// TickProfile=0 (live) passes every call straight through.
#include "jsfix.h"
#include <algorithm>
#include <cstdio>
#include <cstring>

namespace jsfix {

using ExecuteTick = void (*)(void* self, float dt, int tickType, int thread, const void* event);
struct TickSlot { const char* kind; uint32_t slot, fn; };
static const TickSlot kSlots[] = {
    {"Actor",        0x57AADE0, 0x32CE150},
    {"ActorB",       0x4E90BE8, 0x1134490},   // second actor tick class, skips actors with a flag set
    {"Component",    0x4D38D20, 0x3410FC0},
    {"MeshPhysics",  0x57EE470, 0x38EC9B0},   // skeletal mesh, after physics
    {"MeshCloth",    0x57EE498, 0x38EC890},
    {"PhysicsStart", 0x58D9350, 0x37DB500},   // the world's physics step
    {"PhysicsEnd",   0x58D9378, 0x37DB240},
};
static constexpr int kKinds = (int)(sizeof kSlots / sizeof kSlots[0]);
static constexpr uint32_t kNamePool = 0x68FD780;   // FNamePool; block pointers at +0x10
static ExecuteTick s_orig[kKinds];
static DWORD s_gameThread = 0;

struct Entry { uint64_t key, frame, ticks, max; uint32_t calls; };
static constexpr uint32_t kTable = 2048;           // power of two; a few hundred classes tick
static Entry s_table[kTable];
static uint16_t s_used[kTable];
static uint32_t s_nused = 0;
static uint64_t s_tableFrame = 0, s_child = 0;

static Entry* Find(uint64_t key, uint64_t frame) {
    uint32_t h = (uint32_t)((key * 0x9E3779B97F4A7C15ull) >> 53) & (kTable - 1);
    for (uint32_t i = 0; i < 32; ++i) {
        const uint32_t at = (h + i) & (kTable - 1);
        Entry& e = s_table[at];
        if (e.frame == frame && e.key == key) return &e;
        if (e.frame != frame) { e = {key, frame, 0, 0, 0}; s_used[s_nused++] = (uint16_t)at; return &e; }
    }
    return nullptr;
}

template <int K> static void Hook(void* self, float dt, int tickType, int thread, const void* event) {
    if (!g_cfg.tickProfile || GetCurrentThreadId() != s_gameThread) { s_orig[K](self, dt, tickType, thread, event); return; }
    // the class is read before the call: the object may be gone afterwards
    uint64_t key = (uint64_t)(K + 1) << 32;
    if (K < 5) {                                    // +0x28 target object; object +0x10 class; class +0x18 name
        if (auto* target = *(uint8_t* const*)((uint8_t*)self + 0x28))
            if (auto* cls = *(uint8_t* const*)(target + 0x10)) key |= *(const uint32_t*)(cls + 0x18);
    }
    const uint64_t outer = s_child, start = Qpc();
    s_child = 0;
    s_orig[K](self, dt, tickType, thread, event);
    const uint64_t total = Qpc() - start, own = total > s_child ? total - s_child : 0;
    s_child = outer + total;
    const uint64_t frame = CurrentFrame();
    if (frame != s_tableFrame) { s_tableFrame = frame; s_nused = 0; }
    if (Entry* e = Find(key, frame)) { e->ticks += own; e->max = std::max(e->max, own); ++e->calls; }
}
static const ExecuteTick kHooks[kKinds] = {Hook<0>, Hook<1>, Hook<2>, Hook<3>, Hook<4>, Hook<5>, Hook<6>};

void InstallTickHooks() {                           // game thread, first frame
    if (s_gameThread || !BuildMatches()) return;
    s_gameThread = GetCurrentThreadId();
    int n = 0;
    for (int i = 0; i < kKinds; ++i) {
        void** slot = (void**)(g_exeBase + kSlots[i].slot);
        DWORD old;
        if (*slot != (void*)(g_exeBase + kSlots[i].fn) || !VirtualProtect(slot, 8, PAGE_READWRITE, &old)) {
            Logf("ticks: %s not timed, unexpected function\n", kSlots[i].kind);
            continue;
        }
        s_orig[i] = (ExecuteTick)*slot;
        InterlockedExchangePointer(slot, (void*)kHooks[i]);   // workers may be reading it
        VirtualProtect(slot, 8, old, &old);
        ++n;
    }
    Logf("ticks: %d of %d kinds of tick can be timed (on=%u report_ms=%u)\n", n, kKinds, g_cfg.tickProfile, g_cfg.tickReportMs);
}

// End of UGameEngine::Tick: write this frame's most expensive classes if it was slow.
void TickFrameEnd(uint64_t work) {
    const uint64_t frame = CurrentFrame();
    s_child = 0;
    if (!g_cfg.tickProfile || s_tableFrame != frame || !s_nused) return;
    const bool slow = work * g_qpcToUs >= g_cfg.tickReportMs * 1000.0;
    if (!slow && frame % 500) return;
    uint64_t sum = 0, calls = 0;
    for (uint32_t i = 0; i < s_nused; ++i) { sum += s_table[s_used[i]].ticks; calls += s_table[s_used[i]].calls; }
    EventData d;
    d.type = EV_TICKS;
    d.a[0] = 0; d.a[1] = sum; d.a[2] = calls; d.a[3] = work;
    EmitEvent(d);
    const uint32_t top = std::min<uint32_t>(s_nused, 10);
    std::partial_sort(s_used, s_used + top, s_used + s_nused, [](uint16_t a, uint16_t b) { return s_table[a].ticks > s_table[b].ticks; });
    for (uint32_t i = 0; i < top; ++i) {
        const Entry& e = s_table[s_used[i]];
        d.a[0] = e.key; d.a[1] = e.ticks; d.a[2] = e.calls; d.a[3] = e.max;
        EmitEvent(d);
    }
}

// Name table entry: 16-bit header (bit 0 = wide, length from bit 6), then the characters. Entries are never freed.
// Read with ReadProcessMemory so a wrong number cannot crash the game.
void NameText(uint32_t id, char* out, size_t cap) {
    const HANDLE self = GetCurrentProcess();
    uint8_t* block = nullptr;
    uint16_t head = 0;
    char name[64] = "";
    if (ReadProcessMemory(self, (void*)(g_exeBase + kNamePool + 0x10 + 8ull * (id >> 16)), &block, 8, nullptr) && block &&
        ReadProcessMemory(self, block + 2 * (id & 0xFFFF), &head, 2, nullptr) && !(head & 1)) {
        const size_t len = std::min<size_t>(head >> 6, sizeof name - 1);
        if (!ReadProcessMemory(self, block + 2 * (id & 0xFFFF) + 2, name, len, nullptr)) name[0] = 0;
    }
    for (char* c = name; *c; ++c) if (*c <= ' ' || *c > '~' || *c == '|') *c = '_';
    if (name[0]) snprintf(out, cap, "%s", name);
    else snprintf(out, cap, "#%x", id);
}

void TickName(uint64_t key, char* out, size_t cap) {
    const uint32_t kind = (uint32_t)(key >> 32), id = (uint32_t)key;
    int n = snprintf(out, cap, "%s%s", kind >= 1 && kind <= (uint32_t)kKinds ? kSlots[kind - 1].kind : "?", id ? ":" : "");
    if (id && n > 0 && (size_t)n < cap) NameText(id, out + n, cap - n);
}

}  // namespace jsfix

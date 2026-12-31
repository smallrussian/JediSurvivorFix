// Naming the two bursts of slow game logic (v0.7.6, re/notes/21), and SpawnWaitFrames (v0.7.12).
//
//   J  the world's timers (0x1439EDD90): which script functions ran and how long. The game looks a timer's function up by
//      name (UObject::FindFunctionChecked, 0x141F36840) right before it calls it, so the time until the next look-up
//      belongs to it. Timers bound to C++ code have no name and count towards the one before them.
//   Y  the AI spawner's queue (0x140FDA270): requests done in one frame. Each single spawn is an "E ... AI_Spawn" line.
#include "jsfix.h"
#include <algorithm>
#include <cstring>

namespace jsfix {

static constexpr double kMinUs = 1000;             // only runs at least this long are written
static constexpr uint32_t kLookupReturn = 0x39EE116;   // return address of the look-up inside the timer function

struct TimerFn { uint64_t name; uint32_t cls, calls; uint64_t ticks, max; };
static TimerFn s_fns[128];
static uint32_t s_nfns = 0;
static bool s_inTimers = false;
static TimerFn* s_cur = nullptr;
static uint64_t s_curStart = 0;

static void CloseTimer(uint64_t now) {
    if (!s_cur) return;
    const uint64_t t = now - s_curStart;
    s_cur->ticks += t; s_cur->max = std::max(s_cur->max, t); ++s_cur->calls;
    s_cur = nullptr;
}

extern "C" void* jsfix_FindFunctionChecked(uint8_t* object, uint64_t name) {
    static const int id = HookId("FindFunctionChecked");
    // the timer function only runs on the game thread, so the return address is enough of a check
    if ((uintptr_t)__builtin_return_address(0) == g_exeBase + kLookupReturn && s_inTimers) {
        const uint64_t now = Qpc();
        CloseTimer(now);
        const uint8_t* c = *(uint8_t* const*)(object + 0x10);          // object +0x10 class; class +0x18 name
        const uint32_t cls = c ? *(const uint32_t*)(c + 0x18) : 0;
        uint32_t i = 0;
        while (i < s_nfns && (s_fns[i].name != name || s_fns[i].cls != cls)) ++i;
        if (i < 128) {
            if (i == s_nfns) { s_fns[i] = {name, cls, 0, 0, 0}; ++s_nfns; }
            s_cur = &s_fns[i];
            s_curStart = now;
        }
    }
    return ((void* (*)(uint8_t*, uint64_t))jsfix_trampolines[id])(object, name);
}

extern "C" void jsfix_TimerTick(void* timers, float dt) {
    static const int id = HookId("TimerManager_Tick");
    const auto original = (void (*)(void*, float))jsfix_trampolines[id];
    if (s_inTimers) { original(timers, dt); return; }
    s_nfns = 0; s_cur = nullptr; s_inTimers = true;
    const uint64_t start = Qpc();
    original(timers, dt);
    const uint64_t end = Qpc();
    CloseTimer(end);
    s_inTimers = false;
    if ((end - start) * g_qpcToUs < kMinUs) return;
    EventData d;
    d.type = EV_TIMERS;
    d.start = start; d.end = end;
    uint64_t named = 0, calls = 0;
    for (uint32_t i = 0; i < s_nfns; ++i) { named += s_fns[i].ticks; calls += s_fns[i].calls; }
    d.a[0] = 0; d.a[2] = named; d.a[3] = calls;
    EmitEvent(d);
    std::sort(s_fns, s_fns + s_nfns, [](const TimerFn& a, const TimerFn& b) { return a.ticks > b.ticks; });
    for (uint32_t i = 0; i < std::min<uint32_t>(s_nfns, 5); ++i) {
        const TimerFn& f = s_fns[i];
        d.a[0] = f.name; d.a[1] = f.cls; d.a[2] = f.ticks; d.a[3] = f.calls; d.a[4] = f.max;
        EmitEvent(d);
    }
}

// SpawnWaitFrames: a queue that is not run keeps its requests, the game runs it again in the next frame (re/notes/28).
// Held when a garbage collection is due at the end of this frame, or when the frame got here kLateUs later than usual.
static constexpr double kLateUs = 1500;
static constexpr uint32_t kReach = 64;             // frames the usual time is taken from
static constexpr uint64_t kNewBurst = 120;         // a queue that never empties may be held again after this many frames
static uint64_t s_reach[kReach];                   // how long after the start of the frame the queue was reached
static uint32_t s_reachNum = 0;
static struct { uint32_t frames; uint64_t last; } s_held;

static bool HoldSpawns(int32_t queued, uint64_t now) {
    const uint64_t frame = CurrentFrame(), began = FrameStart(), reached = now > began ? now - began : 0;
    uint64_t usual = ~0ull;
    if (queued > 0 && s_reachNum >= kReach) {
        uint64_t sorted[kReach];
        memcpy(sorted, s_reach, sizeof sorted);
        std::nth_element(sorted, sorted + kReach / 2, sorted + kReach);
        usual = sorted[kReach / 2];
    }
    s_reach[s_reachNum++ % kReach] = reached;
    if (queued <= 0 || frame - s_held.last > kNewBurst) s_held.frames = 0;
    if (queued <= 0 || s_held.frames >= g_cfg.spawnWaitFrames || StreamPaused()) return false;
    if (!CollectionDue() && (usual == ~0ull || (reached - (double)usual) * g_qpcToUs < kLateUs)) return false;
    ++s_held.frames;
    s_held.last = frame;
    return true;
}

extern "C" void jsfix_SpawnQueue(uint8_t* queue, void* director) {
    static const int id = HookId("AI_SpawnQueue");
    const int32_t before = *(const int32_t*)(queue + 0x50);
    if (HoldSpawns(before, Qpc())) return;
    const uint64_t start = Qpc();
    ((void (*)(uint8_t*, void*))jsfix_trampolines[id])(queue, director);
    const uint64_t end = Qpc();
    if ((end - start) * g_qpcToUs < kMinUs) return;
    EventData d;
    d.type = EV_SPAWNS;
    d.start = start; d.end = end;
    d.a[0] = (uint32_t)before; d.a[1] = *(const uint32_t*)(queue + 0x50); d.a[2] = s_held.frames;
    EmitEvent(d);
}

}  // namespace jsfix

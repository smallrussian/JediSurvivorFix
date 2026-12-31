// Loading areas by distance (v0.8.0, plan part A, re/notes/29).
//
// Every frame the game measures how far the player is from the doors OF THE CURRENT AREA and loads what is behind them
// (0x1438912B0, "MeasureAreas"). Doors of other areas are ignored, although the game knows them: each door adds itself to
// the manager's list when its level is set up. If the current area is wrong or changes late, the area is asked for too late
// and the world freezes. Here all doors of the list are measured, and areas close behind any of them are asked for too:
//   - result entry +0x14 = 1 means "load", +0x15 = 1 "show". Only +0x14 is set, so the game decides when to show an area.
//   - the distance at +0x10 orders the loading, one area at a time. Ours get a large offset: the game's own come first.
//     An entry with a distance but without "load" is kept if it is loaded; that is the game's own rule, used here as well.
//   - doors whose condition is not met (story) are left alone.
// With AreaAheadCm=0 nothing is changed; what would have been asked for is still logged ("AR" lines).
#include "jsfix.h"
#include <dxgi1_4.h>
#include <atomic>
#include <cmath>
#include <cstring>

namespace jsfix {

struct AreaResult { uint8_t* def; uint64_t name; float dist; uint8_t load, show; uint8_t pad[2]; };
static_assert(sizeof(AreaResult) == 0x18, "layout");
struct AreaResults { AreaResult* data; int32_t num, max; };

static constexpr float kFar = 3.4028235e+38f;
static constexpr float kMargin = 1000;            // kept until this much farther away than the distance it was asked for at
static constexpr float kAfterStock = 1e6f;        // order: behind everything the game wants itself
static constexpr float kLogReach = 4000;          // distance used for the log while the setting is 0
static constexpr float kJump = 5000;              // moved farther than this in one step: fast travel, respawn
static constexpr int kMaxExtra = 3;               // areas asked for on top of the game's own
static constexpr int kMaxAreas = 1024;

enum Why { ASK, FAR_AWAY, STOCK, ENTER, MEMORY, SETTLED, JUMP };
struct Extra { uint64_t area, since; float order; bool stock; };
static Extra s_extra[16];
static int s_num = 0;
static uint64_t s_stockSince[kMaxAreas];          // by position in the world's area table
static struct { void* world; uint64_t area, last, idleSince, coolUntil; float pos[3], vel[3]; bool settled, live; } s_st;
static uint64_t s_cost = 0;

static std::atomic<int> s_memory{0};              // 0 room, 1 ask for nothing new, 2 let the extra areas go

static bool DefaultMatches(const void* query, const void* tags) {
    return *(const int32_t*)((const uint8_t*)query + 0x20) == 0 ||
           ((bool (*)(const void*, const void*))(g_exeBase + 0x2F861B0))(query, tags);
}
static bool DefaultHasPawn(uint8_t* mgr) {        // as 0x14389F8F0 does it: world -> first player controller -> pawn
    auto* world = ((uint8_t* (*)(void*))(*(void***)mgr)[0x160 / 8])(mgr);
    auto* pc = world ? ((uint8_t* (*)(void*))(g_exeBase + 0x3A34410))(world) : nullptr;
    return pc && *(void**)(pc + 0x280);
}
static bool (*s_matches)(const void*, const void*) = DefaultMatches;
static bool (*s_hasPawn)(uint8_t*) = DefaultHasPawn;

static void Log(Why why, uint64_t area, float dist, uint64_t ours, uint64_t stock, uint64_t now) {
    EventData d;
    d.type = EV_AREA;
    d.start = d.end = now;
    d.a[0] = why; d.a[1] = area; memcpy(&d.a[2], &dist, 4);
    d.a[3] = ours ? now - ours : ~0ull;
    d.a[4] = stock ? now - stock : ~0ull;
    d.a[5] = (uint64_t)s_num; d.a[6] = s_cost; d.a[7] = s_st.live;
    EmitEvent(d);
}

static void DropAll(Why why, uint64_t now) {
    for (int i = 0; i < s_num; ++i) Log(why, s_extra[i].area, -1, s_extra[i].since, 0, now);
    s_num = 0;
}

struct Cand { uint64_t area; float order, dist; bool reach, keep; };

static void Extend(uint8_t* mgr, uint8_t* world, uint64_t area, const void* tags, const float* pos, AreaResults* out) {
    const uint64_t now = Qpc();
    const float setting = (float)g_cfg.areaAheadCm;
    const bool live = setting > 0;
    if (live != s_st.live) { s_num = 0; s_st.live = live; }
    const float limit = live ? setting : kLogReach;

    // where the player is going
    float moved[3], len = 0, ahead[3];
    for (int i = 0; i < 3; ++i) { moved[i] = pos[i] - s_st.pos[i]; len += moved[i] * moved[i]; }
    const double dt = (double)(now - s_st.last) * g_qpcToUs / 1e6;
    if (s_st.world != world || len > kJump * kJump || !s_hasPawn(mgr)) {
        if (s_st.world != world) memset(s_stockSince, 0, sizeof s_stockSince);
        if (s_st.settled) Log(JUMP, area, sqrtf(len), 0, 0, now);
        DropAll(JUMP, now);
        s_st.world = world; s_st.settled = false; s_st.idleSince = 0;
        memset(s_st.vel, 0, sizeof s_st.vel);
        memcpy(s_st.pos, pos, 12); s_st.last = now;
    } else if (dt >= 0.001) {
        const float k = dt < 0.2 ? (float)dt * 5 : 1.0f;
        for (int i = 0; i < 3; ++i) s_st.vel[i] += (moved[i] / (float)dt - s_st.vel[i]) * k;
        memcpy(s_st.pos, pos, 12); s_st.last = now;
    }
    float speed = sqrtf(s_st.vel[0] * s_st.vel[0] + s_st.vel[1] * s_st.vel[1] + s_st.vel[2] * s_st.vel[2]);
    const float scale = speed > 1500 ? 1500 / speed : 1.0f;             // one second ahead, at most 15 m
    for (int i = 0; i < 3; ++i) ahead[i] = pos[i] + s_st.vel[i] * scale;

    // Loading screens end when the game has nothing left to load (+0x20B). Stay out of the way until that was so for 1 s.
    if (!s_st.settled) {
        if (mgr[0x20B]) s_st.idleSince = 0;
        else if (!s_st.idleSince) s_st.idleSince = now;
        else if ((double)(now - s_st.idleSince) * g_qpcToUs >= 1e6) { s_st.settled = true; Log(SETTLED, area, 0, 0, 0, now); }
    }

    // all doors, both sides
    static const int id = HookId("Door_Distance");
    const auto distance = (float (*)(uint8_t*, const float*))jsfix_trampolines[id];
    static Cand cand[64];
    int nc = 0;
    if (s_st.settled) {
        uint8_t* const* door = *(uint8_t***)(mgr + 0x1D0);
        for (int n = *(const int32_t*)(mgr + 0x1D8); n > 0; --n, ++door) {
            uint8_t* const d = *door;
            if (!d || !s_matches(d + 0x278, tags)) continue;
            const float next = distance(d, ahead), dist = fminf(distance(d, pos), next);
            for (int side = 0; side < 2; ++side) {
                const uint64_t behind = *(const uint64_t*)(d + (side ? 0x258 : 0x250));
                const float stock = *(const float*)(d + (side ? 0x268 : 0x260));      // the level designers' own distance
                if (!behind || behind == area || stock <= 0) continue;
                const float reach = fminf(stock, limit);
                if (dist >= reach + kMargin) continue;
                int c = 0;
                while (c < nc && cand[c].area != behind) ++c;
                if (c == nc) { if (nc == 64) continue; cand[nc++] = {behind, next, dist, false, true}; }
                cand[c].order = fminf(cand[c].order, next);
                cand[c].dist = fminf(cand[c].dist, dist);
                cand[c].reach |= dist < reach;
            }
        }
    }

    // what the game wants itself
    const int num = out->num < kMaxAreas ? out->num : kMaxAreas;
    AreaResult* const res = out->data;
    auto find = [&](uint64_t name) { for (int i = 0; i < num; ++i) if (res[i].name == name) return i; return -1; };
    for (int i = 0; i < num; ++i) {
        if (!res[i].load) s_stockSince[i] = 0;
        else if (!s_stockSince[i]) s_stockSince[i] = now;
    }
    const uint64_t entered = s_st.area != area ? area : 0;

    const int memory = s_memory.load(std::memory_order_relaxed);
    if (memory == 2 && live && s_num) {
        DropAll(MEMORY, now);
        s_st.coolUntil = now + (uint64_t)(1e7 / g_qpcToUs);             // 10 s
    }
    if (entered) {
        uint64_t ours = 0;
        for (int i = 0; i < s_num; ++i) if (s_extra[i].area == entered) ours = s_extra[i].since;
        const int r = find(entered);
        Log(ENTER, entered, 0, ours, r >= 0 ? s_stockSince[r] : 0, now);
        s_st.area = area;
    }
    int own = 0;                                                        // ours that the game does not want itself
    for (int i = 0; i < s_num;) {
        Extra& e = s_extra[i];
        int c = 0;
        while (c < nc && cand[c].area != e.area) ++c;
        const int r = find(e.area);
        if (e.area == area || c == nc || r < 0) {
            if (e.area != area) Log(FAR_AWAY, e.area, -1, e.since, 0, now);
            e = s_extra[--s_num];
            continue;
        }
        const bool stock = res[r].load != 0;
        if (stock && !e.stock) Log(STOCK, e.area, cand[c].dist, e.since, 0, now);
        e.stock = stock; e.order = cand[c].order;
        own += !stock;
        ++i;
    }
    const bool blocking = ((bool (*)(void*))(*(void***)mgr)[0x410 / 8])(mgr);   // every wanted area would freeze the world
    if (s_st.settled && !blocking && !mgr[0x202] && !mgr[0x20A] && (!live || (!memory && now >= s_st.coolUntil)))
        while (own < kMaxExtra && s_num < 16) {
            int best = -1;
            for (int c = 0; c < nc; ++c) {
                if (!cand[c].reach || (best >= 0 && cand[c].order >= cand[best].order)) continue;
                const int r = find(cand[c].area);
                if (r < 0 || res[r].load) continue;
                int i = 0;
                while (i < s_num && s_extra[i].area != cand[c].area) ++i;
                if (i == s_num) best = c;
            }
            if (best < 0) break;
            s_extra[s_num++] = {cand[best].area, now, cand[best].order, false};
            ++own;
            Log(ASK, cand[best].area, cand[best].dist, now, 0, now);
        }
    if (live && !blocking)
        for (int i = 0; i < s_num; ++i) {
            if (s_extra[i].stock) continue;
            AreaResult& r = res[find(s_extra[i].area)];
            r.load = 1;
            r.dist = fminf(r.dist, kAfterStock + s_extra[i].order);
        }
    s_cost = Qpc() - now;
}

extern "C" void jsfix_MeasureAreas(uint8_t* mgr, uint8_t* world, uint64_t area, const void* tags, const float* pos, char keepCheck, void* results) {
    static const int id = HookId("MeasureAreas");
    ((void (*)(uint8_t*, uint8_t*, uint64_t, const void*, const float*, char, void*))jsfix_trampolines[id])(mgr, world, area, tags, pos, keepCheck, results);
    if (DoorsReady()) Extend(mgr, world, area, tags, pos, (AreaResults*)results);
}

bool AreasReady() { const int id = HookId("MeasureAreas"); return id >= 0 && jsfix_trampolines[id] && DoorsReady(); }

// 0 / 1 / 2 as in s_memory. Between the limits it stays as it is.
int MemoryState(int before, uint64_t used, uint64_t budget, uint64_t ramFree, uint64_t ramTotal) {
    const double v = budget ? (double)used / (double)budget : 0, r = ramTotal ? (double)ramFree / (double)ramTotal : 1;
    if (v > 0.95 || r < 0.08) return 2;
    if (v > 0.85 || r < 0.15) return before == 2 ? 2 : 1;
    return 0;
}

// Sampler thread, a few times per second. The budget is what Windows grants the game on this card, so the limit follows the card.
void AreasMemoryPoll() {
    static IDXGIAdapter3* adapter = nullptr;
    static uint64_t next = 0;
    if (!AreasReady() || Qpc() < next) return;
    next = Qpc() + (uint64_t)(1e6 / g_qpcToUs);
    DXGI_QUERY_VIDEO_MEMORY_INFO vm{};
    if (!adapter) {                                // the one the game uses: it has memory on it
        const HMODULE dll = GetModuleHandleA("dxgi.dll");
        const auto create = dll ? (HRESULT (WINAPI*)(REFIID, void**))GetProcAddress(dll, "CreateDXGIFactory1") : nullptr;
        IDXGIFactory1* factory = nullptr;
        if (!create || FAILED(create(__uuidof(IDXGIFactory1), (void**)&factory))) return;
        IDXGIAdapter1* a = nullptr;
        for (UINT i = 0; !adapter && factory->EnumAdapters1(i, &a) == S_OK; ++i) {
            IDXGIAdapter3* a3 = nullptr;
            if (SUCCEEDED(a->QueryInterface(__uuidof(IDXGIAdapter3), (void**)&a3))) {
                if (SUCCEEDED(a3->QueryVideoMemoryInfo(0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &vm)) && vm.CurrentUsage > (256ull << 20)) adapter = a3;
                else a3->Release();
            }
            a->Release();
        }
        factory->Release();
        if (!adapter) return;
    }
    if (FAILED(adapter->QueryVideoMemoryInfo(0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &vm))) return;
    MEMORYSTATUSEX ram{};
    ram.dwLength = sizeof ram;
    GlobalMemoryStatusEx(&ram);
    const int before = s_memory.load(), state = MemoryState(before, vm.CurrentUsage, vm.Budget, ram.ullAvailPhys, ram.ullTotalPhys);
    static bool first = true;
    if (state != before || first)
        Logf("AM %llu %d %llu %llu %llu\n", (unsigned long long)CurrentFrame(), state, (unsigned long long)(vm.CurrentUsage >> 20),
             (unsigned long long)(vm.Budget >> 20), (unsigned long long)(ram.ullAvailPhys >> 20));
    first = false;
    s_memory.store(state);
}

}  // namespace jsfix

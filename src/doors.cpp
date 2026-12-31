// Loading areas earlier (v0.7.6, re/notes/21).
//
// Areas are joined by "doors" (box volumes). Each door stores, for both directions, how close the player must be before
// the area behind it is loaded, and how much farther away it is kept. If the player enters an area that is not loaded
// yet, the game freezes the world. LoadAheadCm adds a fixed distance to both limits, so loading starts earlier.
//
// Two small functions are replaced:
//   0x1438C05B0  door + current area -> area behind it, load distance, keep distance (no .pdata: a leaf function)
//   0x1438AD7F0  distance from the player to the door's box; called as is, the result is only remembered for the log
// When the current area changes and when the world freezes, the doors of the area are written to the log ("O" lines).
#include "jsfix.h"
#include <cstring>

namespace jsfix {

struct Door { uint8_t* door; uint64_t area, behind, frame, distFrame, since; float load, keep, dist; };
static constexpr uint32_t kDoors = 512;            // power of two
static Door s_doors[kDoors];
static uint64_t s_area = 0;
static DWORD s_thread = 0;

static Door* Slot(uint8_t* door, bool add) {
    const uint32_t h = (uint32_t)(((uintptr_t)door >> 4) * 2654435761u) >> 23;
    for (uint32_t i = 0; i < 32; ++i) {
        Door& e = s_doors[(h + i) & (kDoors - 1)];
        if (e.door == door) return &e;
        if (!e.door) { if (!add) return nullptr; e = {}; e.door = door; return &e; }
    }
    if (!add) return nullptr;
    s_doors[h] = {};                                // crowded (many levels visited): reuse one, only log data is lost
    s_doors[h].door = door;
    return &s_doors[h];
}

static void LogDoors(int why, uint64_t next) {
    const uint64_t now = Qpc(), frame = CurrentFrame();
    int left = 24;
    for (const Door& e : s_doors) {
        if (!e.door || e.area != s_area || e.frame + 2 < frame || !left) continue;
        --left;
        EventData d;
        d.type = EV_DOOR;
        d.start = d.end = now;
        d.a[0] = (uint64_t)why; d.a[1] = e.area; d.a[2] = e.behind; d.a[3] = next;
        const float dist = e.distFrame + 2 < frame ? -1.0f : e.dist;   // not measured: the door's condition is not met
        memcpy(&d.a[4], &e.load, 4); memcpy(&d.a[5], &e.keep, 4); memcpy(&d.a[6], &dist, 4);
        d.a[7] = dist >= 0 && e.since ? now - e.since : ~0ull;
        EmitEvent(d);
    }
}

void DoorsFreeze() { LogDoors(1, s_area); }
bool DoorsReady() { const int id = HookId("Door_Distances"); return id >= 0 && jsfix_trampolines[id]; }

extern "C" bool jsfix_DoorDistances(uint8_t* door, const uint64_t* area, uint64_t* behind, float* load, float* keep) {
    const uint64_t a = *(const uint64_t*)(door + 0x250), b = *(const uint64_t*)(door + 0x258);
    const float* limits;
    if (*area == a) { *behind = b; limits = (const float*)(door + 0x268); }
    else if (*area == b) { *behind = a; limits = (const float*)(door + 0x260); }
    else return false;
    const float stockKeep = limits[1] + limits[0];
    const float ahead = (float)g_cfg.loadAheadCm;
    *load = limits[0] + ahead;
    *keep = stockKeep > 0 ? stockKeep + ahead : stockKeep;       // 0 or less = keep at any distance

    const DWORD tid = GetCurrentThreadId();
    if (!s_thread) s_thread = tid;
    if (tid != s_thread) return true;
    if (*area != s_area) { LogDoors(0, *area); s_area = *area; }
    Door* e = Slot(door, true);
    if (e->area != *area) { e->area = *area; e->since = 0; e->distFrame = 0; }
    e->behind = *behind; e->load = *load; e->keep = *keep; e->frame = CurrentFrame();
    return true;
}

extern "C" float jsfix_DoorDistance(uint8_t* door, const float* pos) {
    static const int id = HookId("Door_Distance");
    const float dist = ((float (*)(uint8_t*, const float*))jsfix_trampolines[id])(door, pos);
    if (GetCurrentThreadId() == s_thread)
        if (Door* e = Slot(door, false)) {
            e->dist = dist;
            e->distFrame = CurrentFrame();
            if (dist >= e->load) e->since = 0;
            else if (!e->since) e->since = Qpc();
        }
    return dist;
}

}  // namespace jsfix

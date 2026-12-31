// areas.cpp on top of the game's own MeasureAreas (mapped exe; only its two leaf calls that need live objects are replaced).
#include "../src/areas.cpp"
#include <cstdio>
#include <string>
#include <vector>
void* jsfix_trampolines[kMaxWrappers];
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1.0; uintptr_t g_exeBase = 0;
uint64_t CurrentFrame() { return 1; } void Logf(const char*, ...) {} bool DoorsReady() { return true; }
static std::vector<EventData> ev; void EmitEvent(const EventData& e) { ev.push_back(e); }
int HookId(const char* n) { return strcmp(n, "MeasureAreas") ? 1 : 0; }
}
using namespace jsfix;
static float Dist(uint8_t* door, const float* p) {       // the test's doors have their place at +0x10
    const float* d = (const float*)(door + 0x10); return sqrtf((p[0] - d[0]) * (p[0] - d[0]) + (p[1] - d[1]) * (p[1] - d[1]) + (p[2] - d[2]) * (p[2] - d[2])); }
static bool Match(const void* q, const void*) { return ((const int32_t*)q)[9] != 0; }   // query +0x24: test's "condition met"
static bool s_pawn = true; static bool Pawn(uint8_t*) { return s_pawn; }
static bool s_block = false; static bool Block(void*) { return s_block; }
static void Patch(uint8_t* at, void* to) { DWORD o; VirtualProtect(at, 14, PAGE_EXECUTE_READWRITE, &o); memcpy(at, "\xFF\x25\0\0\0\0", 6); memcpy(at + 6, &to, 8); }

static constexpr int kAreas = 12, kDoors = 16;
static uint8_t mgr[0x500], world[0x100], table[kAreas][0x58], doors[kDoors][0x320]; static uint8_t* list[kDoors];
static AreaResult buf[kAreas + 1], stockBuf[kAreas + 1]; static AreaResults out{buf, 0, kAreas + 1}, stock{stockBuf, 0, kAreas + 1};
static int ndoors = 0; static float pos[3];
static void Door(uint64_t a, uint64_t b, float x, float load = 7000, int open = 1, float y = 0) {
    uint8_t* d = doors[ndoors]; memset(d, 0, 0x320); list[ndoors++] = d;
    *(uint64_t*)(d + 0x250) = a; *(uint64_t*)(d + 0x258) = b; float v[4] = {load, 500, load, 500}; memcpy(d + 0x260, v, 16);
    float p[3] = {x, y, 0}; memcpy(d + 0x10, p, 12);
    if (!open) *(int32_t*)(d + 0x278 + 0x20) = 1;           // has a condition; +0x24 = 0: not met
    *(int32_t*)(mgr + 0x1D8) = ndoors; }
using Fn = void (*)(uint8_t*, uint8_t*, uint64_t, const void*, const float*, char, void*); static Fn game;
static void Run(uint64_t area) { game(mgr, world, area, nullptr, pos, 1, &stock); jsfix_MeasureAreas(mgr, world, area, nullptr, pos, 1, &out); }
static void Settle(uint64_t area) { Run(area); Run(area); s_st.idleSince = Qpc() - (uint64_t)(1.1e6 / g_qpcToUs); Run(area); }
static bool Same() { return out.num == stock.num && !memcmp(buf, stockBuf, sizeof(AreaResult) * out.num); }
static bool Asked(uint64_t a) { return buf[a - 1].load && !stockBuf[a - 1].load && !buf[a - 1].show && buf[a - 1].dist >= kAfterStock && buf[a - 1].dist < kFar; }
static int Count(Why w) { int n = 0; for (auto& e : ev) n += e.a[0] == w; return n; }
static void Reset() { ndoors = 0; s_num = 0; s_st = {}; s_memory = 0; ev.clear(); mgr[0x20B] = mgr[0x202] = mgr[0x20A] = 0; s_block = false; s_pawn = true; pos[0] = pos[1] = pos[2] = 0; g_cfg.areaAheadCm = 4000; }

int main(int, char** argv) {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    auto* m = (uint8_t*)LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES); if (!m) return 1;
    int fails = 0; auto check = [&](const std::string& w, bool ok) { printf("%-72s %s\n", w.c_str(), ok ? "OK" : "FAIL"); fails += !ok; };
    g_exeBase = (uintptr_t)m; Patch(m + 0x38AD7F0, (void*)Dist); Patch(m + 0x2F861B0, (void*)Match);
    game = (Fn)(m + 0x38912B0); jsfix_trampolines[0] = (void*)game; jsfix_trampolines[1] = (void*)Dist; s_hasPawn = Pawn;
    static void* vt[0x420 / 8]; vt[0x410 / 8] = (void*)Block; *(void**)mgr = vt; *(uint8_t***)(mgr + 0x1D0) = list;
    for (int i = 0; i < kAreas; ++i) *(uint64_t*)table[i] = i + 1;
    *(void**)(world + 0x50) = table; *(int32_t*)(world + 0x58) = kAreas;

    // the freeze of the test route: current area still 1, player walks through area 2 towards its door to 3
    Reset(); g_cfg.areaAheadCm = 0; Door(1, 2, -9000); Door(2, 3, 3000); Door(2, 4, 50000); Settle(1);
    check("setting 0: result identical to the game's", Same() && stock.num == kAreas);
    check("setting 0: would-be request is logged, marked as not real", Count(ASK) == 2 && ev.back().a[7] == 0);
    Reset(); Door(1, 2, -9000); Door(2, 3, 3000); Door(2, 4, 50000); Settle(1);
    check("game alone does not ask for area 3", !stockBuf[2].load && stockBuf[2].dist == kFar);
    check("area 3 is asked for: load, not shown, after the game's own", Asked(3) && Asked(2) && Count(ASK) == 2);   // both sides of the door
    check("far area untouched", !memcmp(&buf[3], &stockBuf[3], sizeof(AreaResult)));
    pos[0] = -1500; s_st.last = 0; Run(1); check("4500 cm: kept (margin)", Asked(3));
    pos[0] = -2100; s_st.last = 0; Run(1); check("5100 cm: let go", Same() && Count(FAR_AWAY) == 2);
    pos[0] = 0; s_st.last = 0; memset(s_st.vel, 0, 12); Run(1); Run(1); check("back: asked for again", Asked(3)); ev.clear(); Run(2);
    check("area becomes current: logged with how long ago we asked", Count(ENTER) == 1 && Count(STOCK) + Count(ENTER) == (int)ev.size() && ev[0].a[3] != ~0ull);
    check("then the game's own request is used unchanged", Same() && stockBuf[2].load);

    Reset(); Door(1, 2, -9000); Door(2, 3, 3000, 7000, 0); Settle(1); check("closed (story) door: left alone", Same());
    Reset(); Door(1, 2, -9000); Door(2, 3, 3000, 2000); Settle(1); check("door with a short distance of its own: respected", Same());
    Reset(); Door(2, 3, 900); Door(2, 4, 800); Door(2, 5, 700); Door(2, 6, 600); Settle(1);
    int n = 0; for (int a = 2; a <= 6; ++a) n += Asked(a);
    check("at most 3, nearest first", n == 3 && Asked(6) && Asked(2));
    Reset(); Door(8, 3, 1000); Door(8, 4, -1000); Settle(1); s_num = 0; s_st.vel[0] = -600; s_st.last = Qpc(); s_st.vel[1] = 0; Run(1);
    check("walking direction decides the order", s_num == 3 && buf[3].dist < buf[2].dist);

    Reset(); Door(2, 3, 1000); Run(1); Run(1); check("loading screen: nothing until it was idle for 1 s", Same()); mgr[0x20B] = 1; s_st.idleSince = 1; Run(1); Run(1); check("   still loading: waits", Same() && !s_st.settled);
    for (int k = 0; k < 4; ++k) { Reset(); Door(2, 3, 1000); if (k == 0) mgr[0x202] = 1; if (k == 1) mgr[0x20A] = 1; if (k == 2) s_block = true; if (k == 3) s_memory = 1; Settle(1);
        const char* w[] = {"world frozen", "game flushes loading", "every request would freeze", "memory nearly full"}; check(std::string(w[k]) + ": nothing new", Same() && !Count(ASK)); }
    Reset(); Door(2, 3, 1000); Settle(1); bool had = Asked(3); s_block = true; Run(1); check("requests turn into freezes: ours are withheld", had && Same());
    Reset(); Door(2, 3, 1000); Settle(1); s_memory = 1; Run(1); had = Asked(3); s_memory = 2; Run(1); check("memory: kept at 1, let go at 2", had && Same() && Count(MEMORY) == 2);
    s_memory = 0; Run(1); check("   and not asked for again at once", Same());
    Reset(); Door(2, 3, 1000); Settle(1); pos[0] = 9000; Run(1); check("fast travel: all dropped, waits again", Same() && Count(JUMP) >= 2 && !s_st.settled);
    Reset(); Door(2, 3, 1000); Settle(1); s_pawn = false; Run(1); check("no player character: same", Same() && !s_num);
    Reset(); Door(2, 3, 1000); Door(2, 77, 500); Settle(1);
    check("unknown area ignored by our part", Asked(3) && s_num == 2);

    const uint64_t G = 1ull << 30;
    check("memory limits follow the card", MemoryState(0, 6 * G, 8 * G, 16 * G, 32 * G) == 0 && MemoryState(0, 7 * G, 8 * G, 16 * G, 32 * G) == 1 && MemoryState(0, 78 * G / 10, 8 * G, 16 * G, 32 * G) == 2
          && MemoryState(0, 7 * G, 15 * G, 16 * G, 32 * G) == 0 && MemoryState(0, G, 8 * G, 4 * G, 32 * G) == 1 && MemoryState(0, G, 8 * G, 2 * G, 32 * G) == 2 && MemoryState(2, 7 * G, 8 * G, 16 * G, 32 * G) == 2);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

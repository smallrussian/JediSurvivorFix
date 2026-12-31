// The wait log (WaitSampleMs): stand-ins for the game, render and RHI threads and the real hook callbacks, sampler and log.
// Compile with -DPROFILER="<path of profiler.cpp>" and the other sources.   usage: test_waits (writes JSFix/ beside itself)
#define STR2(x) #x
#define STR(x) STR2(x)
#include STR(PROFILER)
#include <string>
#include <vector>
using namespace jsfix;
static int fails = 0;
static void check(const char* w, bool ok) { printf("%-66s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; }
static HANDLE s_go2, s_done;
static volatile bool s_stop = false; static volatile int s_ms = 0;
static uint64_t __attribute__((noinline)) Hooked(int id, int ms) {      // what the asm wrapper does
    HookRegs r{};
    if (jsfix_on_enter(id, &r)) return 0;
    if (ms) Sleep(ms);
    return jsfix_on_exit(id, &r, 77);
}
static DWORD WINAPI Render(void*) {
    for (;;) { WaitForSingleObject(s_go2, INFINITE); if (s_stop) return 0; const bool ok = Hooked(s_idFence, s_ms) == 77; Hooked(s_idEvent, 0); if (!ok) ++fails; SetEvent(s_done); }
}
static void Frame(int ms) {                       // game thread: one engine tick, then wait for the render thread
    Hooked(s_idTick, 1);
    HookRegs r{}; s_ms = ms;
    jsfix_on_enter(s_idSync, &r); SetEvent(s_go2); WaitForSingleObject(s_done, INFINITE); jsfix_on_exit(s_idSync, &r, 0);
}
static int Count(const std::string& log, const char* start) { int n = 0; for (size_t p = 0; (p = log.find(start, p)) != std::string::npos; ++p) n += p == 0 || log[p - 1] == '\n'; return n; }
static std::string ReadNew(const char* path, long& at) {
    Sleep(1300);                                  // the sampler flushes once a second
    std::string s; FILE* f = fopen(path, "rb"); if (!f) return s;
    fseek(f, at, SEEK_SET); char b[4096]; size_t n; while ((n = fread(b, 1, sizeof b, f)) > 0) s.append(b, n); at = ftell(f); fclose(f); return s;
}
int main() {
    setvbuf(stdout, nullptr, _IONBF, 0);
    g_exeBase = (uintptr_t)GetModuleHandleA(nullptr);   // not the game: everything tied to its addresses stays off
    s_frame = 1;                                        // the first frame installs hooks that need the real game
    LogOpen();
    g_cfg = Config(); g_cfg.d3d12Hooks = g_cfg.streamHooks = false; g_cfg.sampleIntervalUs = 0; g_cfg.hitchThresholdMs = 1000;
    ProfilerStart();
    s_idTick = HookId("UGameEngine_Tick"); s_idSync = HookId("FrameEndSync_Sync"); s_idFence = HookId("Fence_Wait"); s_idEvent = HookId("Event_Wait");
    check("both wait hooks exist", s_idFence >= 0 && s_idEvent >= 0 && s_idSync >= 0);
    s_go2 = CreateEventA(nullptr, FALSE, FALSE, nullptr); s_done = CreateEventA(nullptr, FALSE, FALSE, nullptr);
    DWORD tid; HANDLE t = CreateThread(nullptr, 0, Render, nullptr, 0, &tid);
    s_renderTid = tid;
    Hooked(s_idTick, 0); Sleep(200); SetTarget(1, tid);
    WIN32_FIND_DATAA fd; std::string path, best; HANDLE h = FindFirstFileA("JSFix\\hitches_*.log", &fd);
    if (h != INVALID_HANDLE_VALUE) { do if (best < fd.cFileName) best = fd.cFileName; while (FindNextFileA(h, &fd)); FindClose(h); }
    path = "JSFix\\" + best; long at = 0; ReadNew(path.c_str(), at);
    for (int i = 0; i < 5; ++i) Frame(20); Frame(1);
    std::string log = ReadNew(path.c_str(), at);
    check("off: frames logged, no waits, no samples", Count(log, "T ") >= 5 && log.find("Fence_Wait") == log.npos && !Count(log, "SR "));
    g_cfg.waitSampleMs = 5;
    for (int i = 0; i < 5; ++i) Frame(30);
    Frame(1); Frame(1); Frame(1);
    log = ReadNew(path.c_str(), at);
    const int waits = Count(log, "E "), sr = Count(log, "SR ");
    const size_t p = log.find("Fence_Wait"); const std::string line = p == log.npos ? "" : log.substr(p, log.find('\n', p) - p);
    printf("  %d event lines, %d samples; %s\n", waits, sr, line.substr(0, 90).c_str());
    int fence = 0; for (size_t q = 0; (q = log.find("Fence_Wait", q)) != log.npos; ++q) ++fence;
    check("on: the 5 long waits logged as render thread, with call stack", fence >= 5 && fence <= 8 && line.find(" R |") != line.npos);
    check("waits under 1 ms not logged", log.find("Event_Wait") == log.npos);
    check("samples only while waiting longer than 5 ms", sr >= 40 && sr <= 140);
    check("no samples of the game thread", !Count(log, "S "));
    for (int i = 0; i < 20; ++i) Frame(2);
    log = ReadNew(path.c_str(), at);
    check("short waits: no samples", !Count(log, "SR "));
    { HookRegs r{}; g_cfg.waitSampleMs = 0; jsfix_on_enter(s_idFence, &r); g_cfg.waitSampleMs = 5;
      check("other thread, setting changed meanwhile: result passed on", jsfix_on_exit(s_idFence, &r, 5) == 5); }
    s_renderTid = GetCurrentThreadId();
    { HookRegs r{}; auto* ts = GetTS(); const uint32_t d = ts->depth;
      g_cfg.waitSampleMs = 0; jsfix_on_enter(s_idEvent, &r); g_cfg.waitSampleMs = 5; const bool a = jsfix_on_exit(s_idEvent, &r, 6) == 6 && ts->depth == d;
      jsfix_on_enter(s_idEvent, &r); g_cfg.waitSampleMs = 0; const bool b = jsfix_on_exit(s_idEvent, &r, 6) == 6 && ts->depth == d;
      check("switched on or off during a wait: call depth stays right", a && b); }
    s_renderTid = tid; g_cfg.waitSampleMs = 5; HookRegs r{};
    uint64_t q0 = Qpc(); for (int i = 0; i < 1000000; ++i) { jsfix_on_enter(s_idEvent, &r); jsfix_on_exit(s_idEvent, &r, 0); }
    const double ns = (Qpc() - q0) * g_qpcToUs / 1000; printf("  cost on every other thread: %.1f ns per wait\n", ns);
    check("cheap on other threads", ns < 100);
    s_stop = true; SetEvent(s_go2); WaitForSingleObject(t, 1000); ProfilerStop();
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

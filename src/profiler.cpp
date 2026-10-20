// Game-thread hitch profiler.
//
// Data flow (only the sampler thread does I/O; the game thread just stores
// timestamps into lock-free rings):
//
//   game thread ──► jsfix_on_enter/exit (hook 0 = UGameEngine::Tick marks frames,
//                   other hooks produce timed events)  ──► rings
//   sampler thread: every N µs suspend game thread → copy CONTEXT → resume →
//                   unwind the copied stack with each module's .pdata
//                   (no OS lookup calls while the target is suspended, so we
//                   can never deadlock on a lock the game thread holds)
//                 → when a frame completes: log its duration; if it was a
//                   hitch, log every stack sampled during it plus events.
//
// Output: <game>\SwGame\Binaries\Win64\JSFix\hitches_<time>.log (text, see
// tools/analyze_hitches.py for the format and symbolization).
#include "jsfix.h"
#include <psapi.h>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <algorithm>

namespace jsfix {

double g_qpcToUs = 1.0;

// ---------------------------------------------------------------- frames
static constexpr uint32_t kFrameRing = 4096;
static std::atomic<uint64_t> s_frame{0};          // index of the frame in progress
static uint64_t s_frameStart[kFrameRing];         // qpc at UGameEngine::Tick entry
static std::atomic<DWORD> s_gameTid{0};

// ---------------------------------------------------------------- events
struct Event { uint64_t frame, start, end; uint32_t id, depth; };
static constexpr uint32_t kEventRing = 8192;
static Event s_events[kEventRing];
static std::atomic<uint64_t> s_evHead{0};         // written by game thread
static uint64_t s_evTail = 0;                     // read by sampler thread
static uint64_t s_enterStack[64];
static uint32_t s_depth = 0;

}  // namespace jsfix

using namespace jsfix;

extern "C" void jsfix_on_enter(uint32_t id) {
    DWORD tid = GetCurrentThreadId();
    uint64_t now = Qpc();
    if (id == 0) {  // UGameEngine::Tick: start of a game frame
        DWORD expected = 0;
        s_gameTid.compare_exchange_strong(expected, tid);
        if (tid != s_gameTid.load(std::memory_order_relaxed)) return;
        uint64_t f = s_frame.load(std::memory_order_relaxed) + 1;
        s_frameStart[f % kFrameRing] = now;
        s_frame.store(f, std::memory_order_release);
    }
    if (tid != s_gameTid.load(std::memory_order_relaxed)) return;
    if (s_depth < 64) s_enterStack[s_depth] = now;
    ++s_depth;
}

extern "C" void jsfix_on_exit(uint32_t id) {
    if (GetCurrentThreadId() != s_gameTid.load(std::memory_order_relaxed)) return;
    if (s_depth == 0) return;
    --s_depth;
    if (s_depth >= 64) return;
    uint64_t start = s_enterStack[s_depth], end = Qpc();
    if ((end - start) * g_qpcToUs < g_cfg.eventMinUs) return;
    uint64_t h = s_evHead.load(std::memory_order_relaxed);
    Event& e = s_events[h % kEventRing];
    e = {s_frame.load(std::memory_order_relaxed), start, end, id, s_depth};
    s_evHead.store(h + 1, std::memory_order_release);
}

namespace jsfix {

// ---------------------------------------------------------------- modules
struct Module {
    uintptr_t base, end;
    const RUNTIME_FUNCTION* pdata;
    uint32_t npdata;
    char name[64];
};
static constexpr int kMaxModules = 512;
static Module s_mods[kMaxModules];
static int s_nmods = 0;
static bool s_modsDirty = true;

static void RefreshModules() {
    HMODULE hm[kMaxModules];
    DWORD need = 0;
    if (!EnumProcessModules(GetCurrentProcess(), hm, sizeof hm, &need)) return;
    int n = std::min<int>(need / sizeof(HMODULE), kMaxModules);
    int old = s_nmods;
    s_nmods = 0;
    for (int i = 0; i < n; ++i) {
        auto* b = (uint8_t*)hm[i];
        auto* dos = (IMAGE_DOS_HEADER*)b;
        auto* nt = (IMAGE_NT_HEADERS64*)(b + dos->e_lfanew);
        Module& m = s_mods[s_nmods++];
        m.base = (uintptr_t)b;
        m.end = m.base + nt->OptionalHeader.SizeOfImage;
        auto& d = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
        m.pdata = d.Size ? (const RUNTIME_FUNCTION*)(b + d.VirtualAddress) : nullptr;
        m.npdata = d.Size / sizeof(RUNTIME_FUNCTION);
        char path[MAX_PATH] = {};
        GetModuleBaseNameA(GetCurrentProcess(), hm[i], path, sizeof path);
        lstrcpynA(m.name, path, sizeof m.name);
    }
    std::sort(s_mods, s_mods + s_nmods, [](const Module& a, const Module& b) { return a.base < b.base; });
    if (s_nmods != old) {
        Logf("M-RESET\n");
        for (int i = 0; i < s_nmods; ++i)
            Logf("M %d %s %llx %llx\n", i, s_mods[i].name, (unsigned long long)s_mods[i].base,
                 (unsigned long long)(s_mods[i].end - s_mods[i].base));
    }
    s_modsDirty = false;
}

static int FindModule(uintptr_t pc) {
    int lo = 0, hi = s_nmods - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (pc < s_mods[mid].base) hi = mid - 1;
        else if (pc >= s_mods[mid].end) lo = mid + 1;
        else return mid;
    }
    return -1;
}

static const RUNTIME_FUNCTION* FindFunction(const Module& m, uintptr_t pc) {
    if (!m.pdata) return nullptr;
    uint32_t rva = (uint32_t)(pc - m.base);
    uint32_t lo = 0, hi = m.npdata;
    while (lo < hi) {
        uint32_t mid = (lo + hi) / 2;
        if (rva < m.pdata[mid].BeginAddress) hi = mid;
        else if (rva >= m.pdata[mid].EndAddress) lo = mid + 1;
        else return &m.pdata[mid];
    }
    return nullptr;
}

// ---------------------------------------------------------------- samples
struct Sample {
    uint64_t frame, t;
    uint16_t depth;
    uint16_t mod[64];
    uint32_t rva[64];
};
static constexpr uint32_t kSampleRing = 1 << 13;  // ~8 s at 1 kHz
static Sample* s_samples = nullptr;
static uint64_t s_sampleHead = 0;

static uint64_t s_stackLow = 0, s_stackHigh = 0;

// Unwind the suspended game thread's stack from a copy of its context.
// Every stack read is bounds-checked against the thread's stack reservation.
static void Unwind(CONTEXT ctx, Sample& s) {
    s.depth = 0;
    for (uint32_t i = 0; i < g_cfg.maxStackDepth && i < 64; ++i) {
        uintptr_t pc = ctx.Rip;
        if (!pc) break;
        int mi = FindModule(pc);
        if (mi < 0) { s_modsDirty = true; s.mod[s.depth] = 0xFFFF; s.rva[s.depth] = (uint32_t)(pc & 0xFFFFFFFF); s.depth++; break; }
        const Module& m = s_mods[mi];
        s.mod[s.depth] = (uint16_t)mi;
        s.rva[s.depth] = (uint32_t)(pc - m.base);
        s.depth++;
        if (ctx.Rsp < s_stackLow || ctx.Rsp + 8 > s_stackHigh) break;
        const RUNTIME_FUNCTION* fn = FindFunction(m, pc);
        if (!fn) {  // leaf function: return address is at [rsp]
            ctx.Rip = *(uint64_t*)ctx.Rsp;
            ctx.Rsp += 8;
        } else {
            void* handlerData = nullptr;
            DWORD64 establisher = 0;
            RtlVirtualUnwind(UNW_FLAG_NHANDLER, m.base, pc, (PRUNTIME_FUNCTION)fn, &ctx, &handlerData, &establisher, nullptr);
        }
        if (ctx.Rsp < s_stackLow || ctx.Rsp > s_stackHigh) break;
    }
}

// Query the game thread's stack range from its TEB (NT_TIB).
typedef LONG(NTAPI* NtQueryInformationThread_t)(HANDLE, int, PVOID, ULONG, PULONG);
struct THREAD_BASIC_INFORMATION_ { LONG ExitStatus; PVOID TebBaseAddress; PVOID UniqueProcess, UniqueThread; ULONG_PTR AffinityMask; LONG Priority, BasePriority; };

static bool QueryStackRange(HANDLE th) {
    static auto q = (NtQueryInformationThread_t)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationThread");
    THREAD_BASIC_INFORMATION_ tbi{};
    if (!q || q(th, 0, &tbi, sizeof tbi, nullptr) < 0 || !tbi.TebBaseAddress) return false;
    auto* tib = (NT_TIB*)tbi.TebBaseAddress;
    s_stackHigh = (uint64_t)tib->StackBase;
    // StackLimit only covers committed pages; allow the whole reservation.
    MEMORY_BASIC_INFORMATION mbi{};
    VirtualQuery((void*)((uintptr_t)tib->StackBase - 1), &mbi, sizeof mbi);
    s_stackLow = (uint64_t)mbi.AllocationBase;
    return true;
}

// ---------------------------------------------------------------- reporting
static uint64_t s_lastReported = 0;    // last completed frame we processed
static uint64_t s_sampleTail = 0;      // oldest sample not yet consumed

static void ReportFrames() {
    uint64_t cur = s_frame.load(std::memory_order_acquire);
    // frames older than the ring are lost; skip ahead
    if (cur > kFrameRing && s_lastReported < cur - kFrameRing + 2) s_lastReported = cur - kFrameRing + 2;
    while (s_lastReported + 1 < cur) {
        uint64_t f = s_lastReported + 1;
        uint64_t t0 = s_frameStart[f % kFrameRing], t1 = s_frameStart[(f + 1) % kFrameRing];
        double ms = (t1 - t0) * g_qpcToUs / 1000.0;
        if (g_cfg.logAllFrameTimes) Logf("T %llu %.3f\n", (unsigned long long)f, ms);
        bool hitch = ms >= g_cfg.hitchThresholdMs;
        if (hitch) Logf("H %llu %.3f %llu\n", (unsigned long long)f, ms, (unsigned long long)(t0 * g_qpcToUs));

        // drain events up to and including frame f
        uint64_t head = s_evHead.load(std::memory_order_acquire);
        if (head - s_evTail > kEventRing) s_evTail = head - kEventRing;
        while (s_evTail < head && s_events[s_evTail % kEventRing].frame <= f) {
            const Event& e = s_events[s_evTail % kEventRing];
            Logf("E %llu %s %.3f %.3f %u\n", (unsigned long long)e.frame, HookName((int)e.id),
                 (e.start - t0) * g_qpcToUs / 1000.0, (e.end - e.start) * g_qpcToUs / 1000.0, e.depth);
            ++s_evTail;
        }
        // samples for frame f
        if (s_sampleHead - s_sampleTail > kSampleRing) s_sampleTail = s_sampleHead - kSampleRing;
        while (s_sampleTail < s_sampleHead && s_samples[s_sampleTail % kSampleRing].frame <= f) {
            const Sample& s = s_samples[s_sampleTail % kSampleRing];
            if (hitch && s.frame == f) {
                char line[64 * 16 + 64];
                int n = snprintf(line, sizeof line, "S %llu %.3f", (unsigned long long)f, (s.t - t0) * g_qpcToUs / 1000.0);
                for (int i = 0; i < s.depth && n < (int)sizeof line - 24; ++i)
                    n += snprintf(line + n, sizeof line - n, s.mod[i] == 0xFFFF ? " ?:%x" : " %u:%x", s.mod[i], s.rva[i]);
                Logf("%s\n", line);
            }
            ++s_sampleTail;
        }
        s_lastReported = f;
    }
}

// ---------------------------------------------------------------- sampler thread
static std::atomic<bool> s_run{false};
static HANDLE s_thread = nullptr;

static DWORD WINAPI SamplerMain(void*) {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    // wait for the first game frame to learn the game thread id
    while (s_run && s_gameTid.load() == 0) Sleep(50);
    if (!s_run) return 0;
    DWORD tid = s_gameTid.load();
    HANDLE th = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_QUERY_INFORMATION, FALSE, tid);
    if (!th || !QueryStackRange(th)) { Logf("profiler: cannot open game thread %lu\n", tid); return 0; }
    Logf("profiler: sampling game thread %lu every %u us, hitch >= %u ms\n", tid, g_cfg.sampleIntervalUs, g_cfg.hitchThresholdMs);

    // high resolution waitable timer (Win10 1803+), else Sleep(1)
    HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr, 0x2 /*CREATE_WAITABLE_TIMER_HIGH_RESOLUTION*/, TIMER_ALL_ACCESS);
    if (!timer) timeBeginPeriod(1);
    uint64_t lastFlush = Qpc();

    while (s_run) {
        if (s_modsDirty) RefreshModules();
        if (g_cfg.sampleIntervalUs) {
            CONTEXT ctx;
            ctx.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
            if (SuspendThread(th) != (DWORD)-1) {
                // Unwind while suspended so the stack is consistent. Unwind() takes
                // no locks and allocates nothing, so it cannot deadlock against
                // anything the game thread holds.
                if (GetThreadContext(th, &ctx)) {
                    Sample& s = s_samples[s_sampleHead % kSampleRing];
                    s.frame = s_frame.load(std::memory_order_acquire);
                    s.t = Qpc();
                    Unwind(ctx, s);
                    ++s_sampleHead;
                }
                ResumeThread(th);
            }
        }
        ReportFrames();
        if (Qpc() - lastFlush > (uint64_t)(1e6 / g_qpcToUs)) { LogFlush(); lastFlush = Qpc(); }
        if (timer) {
            LARGE_INTEGER due;
            due.QuadPart = -(LONGLONG)g_cfg.sampleIntervalUs * 10;
            SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE);
            WaitForSingleObject(timer, 100);
        } else {
            Sleep(1);
        }
    }
    LogFlush();
    CloseHandle(th);
    return 0;
}

void ProfilerStart() {
    LARGE_INTEGER f;
    QueryPerformanceFrequency(&f);
    g_qpcToUs = 1e6 / (double)f.QuadPart;
    s_samples = (Sample*)VirtualAlloc(nullptr, sizeof(Sample) * kSampleRing, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    if (!s_samples) return;
    s_run = true;
    s_thread = CreateThread(nullptr, 0, SamplerMain, nullptr, 0, nullptr);
}

void ProfilerStop() {
    s_run = false;
    // do not wait on the thread here: called from DllMain(DETACH) under the loader lock
    LogFlush();
}

}  // namespace jsfix

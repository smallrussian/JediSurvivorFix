// Hitch profiler (0.3).
//
//   any thread  ──► jsfix_on_enter/exit (asm wrappers) and D3D12 vtable hooks
//                   └─► lock-free event ring (multi-producer) + atomic counters
//   game thread ──► UGameEngine::Tick hook marks frame boundaries
//   sampler thread: ~1 kHz suspends game/render/RHI threads, unwinds their
//                   stacks with each module's .pdata (no OS lookups while a
//                   thread is suspended → cannot deadlock), then at every
//                   completed frame writes its records to the log.
//
// Log records: see tools/analyze_hitches.py.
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
uint64_t CurrentFrame() { return s_frame.load(std::memory_order_relaxed); }

// ---------------------------------------------------------------- events
struct EventSlot {
    std::atomic<uint64_t> seq;     // idx+1 once fully written
    uint64_t frame;
    DWORD tid;
    EventData d;
    uint16_t nstack;
    void* stack[20];
};
static constexpr uint32_t kEventRing = 1 << 13;
static EventSlot* s_events = nullptr;
static std::atomic<uint64_t> s_evHead{0};
static uint64_t s_evTail = 0;                     // sampler thread only
static std::atomic<uint64_t> s_evDropped{0};

void EmitEvent(const EventData& d) {
    if (!s_events) return;
    uint64_t idx = s_evHead.fetch_add(1, std::memory_order_relaxed);
    EventSlot& e = s_events[idx % kEventRing];
    e.seq.store(0, std::memory_order_relaxed);
    e.frame = s_frame.load(std::memory_order_relaxed);
    e.tid = GetCurrentThreadId();
    e.d = d;
    e.nstack = d.captureStack ? RtlCaptureStackBackTrace(2, 20, e.stack, nullptr) : 0;
    e.seq.store(idx + 1, std::memory_order_release);
}

// per-API counters (count + qpc ticks), reset each reported frame
static std::atomic<uint64_t> s_apiCount[API_Count], s_apiTicks[API_Count];
void CountD3D(int api, uint64_t ticks) {
    s_apiCount[api].fetch_add(1, std::memory_order_relaxed);
    s_apiTicks[api].fetch_add(ticks, std::memory_order_relaxed);
}
const char* D3DApiName(int api) {
    static const char* n[API_Count] = {
        "CreateCommittedResource", "CreatePlacedResource", "CreateHeap", "CreateCommittedResource1", "CreateHeap1",
        "CreateReservedResource", "CreateGraphicsPipelineState", "CreateComputePipelineState", "CreatePipelineState",
        "CreateStateObject", "Lib.LoadGraphicsPipeline", "Lib.LoadComputePipeline", "Lib.LoadPipeline"};
    return api >= 0 && api < API_Count ? n[api] : "?";
}

// ---------------------------------------------------------------- per-thread hook state
struct ThreadState {
    uint32_t depth;
    uint64_t enter[64];
    uint64_t scratch[64][10];      // per-depth snapshot for hooks that compare enter/exit
};
static DWORD s_tls = TLS_OUT_OF_INDEXES;
static ThreadState* GetTS() {
    auto* ts = (ThreadState*)TlsGetValue(s_tls);
    if (!ts) {
        ts = (ThreadState*)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof(ThreadState));
        TlsSetValue(s_tls, ts);
    }
    return ts;
}

static int s_idTick = -1, s_idNiagara = -1, s_idSync = -1, s_idFence = -1, s_idEvent = -1;
static std::atomic<DWORD> s_renderTid{0}, s_rhiTid{0};
static std::atomic<uint64_t> s_syncStart{0};       // qpc since when the game thread waits for the render thread, 0 = it does not
static constexpr uint32_t kWaitMinUs = 1000;       // shorter waits of the render and RHI threads are not logged

// The two wait hooks run on every thread and very often: decide first, before anything else.
static bool IsWaitHook(uint32_t id) { return (int)id == s_idFence || (int)id == s_idEvent; }
static bool WaitWanted(DWORD tid) {
    return g_cfg.waitSampleMs && tid && (tid == s_renderTid.load(std::memory_order_relaxed) || tid == s_rhiTid.load(std::memory_order_relaxed));
}

// Niagara FNiagaraDataBuffer (see re/notes/06): four FRWBuffer {RHIRef Buffer; UAV; SRV; uint32 NumBytes} at +0x60..+0xC0
static void NiagaraSnapshot(const HookRegs* r, uint64_t* s) {
    auto* self = (const uint8_t*)r->rcx;
    for (int k = 0; k < 4; ++k) {
        s[k] = *(const uint64_t*)(self + 0x60 + 0x20 * k);       // Buffer pointer
        s[4 + k] = *(const uint32_t*)(self + 0x78 + 0x20 * k);   // NumBytes
    }
}

}  // namespace jsfix

using namespace jsfix;

extern "C" int jsfix_on_enter(uint32_t id, HookRegs* regs) {
    DWORD tid = GetCurrentThreadId();
    const bool wait = IsWaitHook(id);
    if (wait && !WaitWanted(tid)) return 0;
    uint64_t now = Qpc();
    if ((int)id == s_idTick) {
        DWORD expected = 0;
        s_gameTid.compare_exchange_strong(expected, tid);
        if (tid == s_gameTid.load(std::memory_order_relaxed)) {
            uint64_t f = s_frame.load(std::memory_order_relaxed) + 1;
            s_frameStart[f % kFrameRing] = now;
            s_frame.store(f, std::memory_order_release);
            // the streaming tables are filled by static initialisers and only used by the game thread
            if (f == 1 && g_cfg.streamHooks) InstallStreamTableHooks();
            if (f == 1) InstallTickHooks();
            StreamPauseTick();
            LoadIoTick();
        }
    }
    bool anyThread = (int)id == s_idNiagara || wait;
    if (!anyThread && tid != s_gameTid.load(std::memory_order_relaxed)) return 0;
    if (s_tls == TLS_OUT_OF_INDEXES) return 0;
    ThreadState* ts = GetTS();
    if (!ts) return 0;
    if (ts->depth < 64) {
        if ((int)id == s_idNiagara) NiagaraSnapshot(regs, ts->scratch[ts->depth]);
        if (IsStreamHook(id) && StreamEnter(id, regs, ts->scratch[ts->depth])) return 1;   // deferred: no on_exit
        ts->enter[ts->depth] = Qpc();
        if ((int)id == s_idSync) s_syncStart.store(ts->enter[ts->depth], std::memory_order_relaxed);
        if (wait) ts->scratch[ts->depth][0] = id + 1;
    }
    ++ts->depth;
    return 0;
}

extern "C" uint64_t jsfix_on_exit(uint32_t id, HookRegs* regs, uint64_t ret) {
    const bool wait = IsWaitHook(id);
    if (wait) {     // the setting may have changed while the thread waited: only close what on_enter opened
        const DWORD tid = GetCurrentThreadId();
        if (tid != s_renderTid.load(std::memory_order_relaxed) && tid != s_rhiTid.load(std::memory_order_relaxed)) return ret;
        auto* t = s_tls == TLS_OUT_OF_INDEXES ? nullptr : (ThreadState*)TlsGetValue(s_tls);
        if (!t || !t->depth || t->depth > 64 || t->scratch[t->depth - 1][0] != id + 1) return ret;
        t->scratch[t->depth - 1][0] = 0;
    }
    if ((int)id == s_idSync) s_syncStart.store(0, std::memory_order_relaxed);
    bool anyThread = (int)id == s_idNiagara || wait;
    if (!anyThread && GetCurrentThreadId() != s_gameTid.load(std::memory_order_relaxed)) return ret;
    if (s_tls == TLS_OUT_OF_INDEXES) return ret;
    ThreadState* ts = (ThreadState*)TlsGetValue(s_tls);
    if (!ts || ts->depth == 0) return ret;
    uint32_t depth = --ts->depth;
    if (depth >= 64) return ret;
    uint64_t start = ts->enter[depth], end = Qpc();
    if ((int)id == s_idTick) { StreamFrameWork(end - start); TickFrameEnd(end - start); }
    if (IsStreamHook(id)) { StreamExit(id, regs, ts->scratch[depth], start, end, ret); return ret; }
    EventData d;
    d.id = (uint16_t)id;
    d.depth = depth;
    d.start = start;
    d.end = end;
    if ((int)id == s_idNiagara) {
        uint64_t after[8];
        NiagaraSnapshot(regs, after);
        const uint64_t* before = ts->scratch[depth];
        uint32_t changed = 0;
        for (int k = 0; k < 4; ++k)
            if (before[k] != after[k] || before[4 + k] != after[4 + k]) changed |= 1u << k;
        if (!changed) return ret;
        d.type = EV_NIAGARA;
        d.a[0] = regs->rcx;             // FNiagaraDataBuffer*
        d.a[1] = (uint32_t)regs->r8;    // requested instances
        for (int k = 0; k < 4; ++k) { d.a[2 + 2 * k] = before[4 + k]; d.a[3 + 2 * k] = after[4 + k]; }
        d.hr = (int32_t)changed;
        d.captureStack = true;
        EmitEvent(d);
        return ret;
    }
    if ((end - start) * g_qpcToUs < (wait ? kWaitMinUs : g_cfg.eventMinUs)) return ret;
    d.type = EV_HOOK;
    d.captureStack = wait;
    EmitEvent(d);
    return ret;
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
static std::atomic<bool> s_modsDirty{true};

// Windows reports every DLL load and unload here (loader lock held, so only a flag is set).
static void CALLBACK OnDllChange(ULONG, const void*, void*) { s_modsDirty = true; }
static void WatchModules() {
    using Register = LONG (NTAPI*)(ULONG, void (CALLBACK*)(ULONG, const void*, void*), void*, void**);
    static void* cookie = nullptr;
    if (auto reg = (Register)GetProcAddress(GetModuleHandleA("ntdll.dll"), "LdrRegisterDllNotification")) reg(0, OnDllChange, nullptr, &cookie);
}

static void RefreshModules() {
    HMODULE hm[kMaxModules];
    DWORD need = 0;
    if (!EnumProcessModules(GetCurrentProcess(), hm, sizeof hm, &need)) return;
    int n = std::min<int>(need / sizeof(HMODULE), kMaxModules);
    s_modsDirty = false;                          // before reading: a change from here on asks for another refresh
    static uint64_t oldList = 0;
    uint64_t list = 1469598103934665603ull;
    s_nmods = 0;
    for (int i = 0; i < n; ++i) {
        auto* b = (uint8_t*)hm[i];
        // A DLL can be unloaded while this runs, and reading it directly then crashed the game (re/notes/21).
        IMAGE_DOS_HEADER dos;
        IMAGE_NT_HEADERS64 hdr, *nt = &hdr;
        const HANDLE self = GetCurrentProcess();
        if (!ReadProcessMemory(self, b, &dos, sizeof dos, nullptr) || dos.e_magic != IMAGE_DOS_SIGNATURE ||
            !ReadProcessMemory(self, b + dos.e_lfanew, &hdr, sizeof hdr, nullptr) || hdr.Signature != IMAGE_NT_SIGNATURE) continue;
        Module& m = s_mods[s_nmods++];
        list = (list ^ (uintptr_t)b ^ nt->FileHeader.TimeDateStamp) * 1099511628211ull;
        m.base = (uintptr_t)b;
        m.end = m.base + nt->OptionalHeader.SizeOfImage;
        auto& dd = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
        m.pdata = dd.Size ? (const RUNTIME_FUNCTION*)(b + dd.VirtualAddress) : nullptr;
        m.npdata = dd.Size / sizeof(RUNTIME_FUNCTION);
        char path[MAX_PATH] = {};
        GetModuleBaseNameA(GetCurrentProcess(), hm[i], path, sizeof path);
        lstrcpynA(m.name, path, sizeof m.name);
    }
    std::sort(s_mods, s_mods + s_nmods, [](const Module& a, const Module& b) { return a.base < b.base; });
    if (list != oldList) {
        oldList = list;
        Logf("M-RESET\n");
        for (int i = 0; i < s_nmods; ++i)
            Logf("M %d %s %llx %llx\n", i, s_mods[i].name, (unsigned long long)s_mods[i].base,
                 (unsigned long long)(s_mods[i].end - s_mods[i].base));
    }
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

// append " mod:rva" frames for a list of addresses
static int FormatFrames(char* out, int cap, void* const* pcs, int n) {
    int w = 0;
    for (int i = 0; i < n && w < cap - 24; ++i) {
        uintptr_t pc = (uintptr_t)pcs[i];
        int mi = FindModule(pc);
        if (mi < 0) { s_modsDirty = true; w += snprintf(out + w, cap - w, " ?:%x", (unsigned)(pc & 0xFFFFFFFF)); }
        else w += snprintf(out + w, cap - w, " %d:%x", mi, (unsigned)(pc - s_mods[mi].base));
    }
    return w;
}

// ---------------------------------------------------------------- samples
struct Sample {
    uint64_t frame, t;
    uint8_t thread;          // 0 = game, 1 = render, 2 = RHI
    bool wait;               // taken because the game thread waited long: always written
    uint16_t depth;
    uint16_t mod[64];
    uint32_t rva[64];
};
static constexpr uint32_t kSampleRing = 1 << 15;  // ~10 s at 1 kHz x 3 threads
static Sample* s_samples = nullptr;
static uint64_t s_sampleHead = 0;

// Threads we sample. Game thread comes from the UGameEngine::Tick hook; render
// and RHI threads from engine globals found in StartRenderingThread (0x142DDA300):
//   GRenderingThread (FRunnableThread*) @ exe+0x68AF7D8, ThreadID at +0x44
//   GRHIThreadId (uint32)               @ exe+0x68AF7F0
struct Target { DWORD tid = 0; HANDLE h = nullptr; uint64_t stackLow = 0, stackHigh = 0; };
static Target s_targets[3];
static uint64_t s_stackLow = 0, s_stackHigh = 0;   // of the thread currently being unwound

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

typedef LONG(NTAPI* NtQueryInformationThread_t)(HANDLE, int, PVOID, ULONG, PULONG);
struct THREAD_BASIC_INFORMATION_ { LONG ExitStatus; PVOID TebBaseAddress; PVOID UniqueProcess, UniqueThread; ULONG_PTR AffinityMask; LONG Priority, BasePriority; };

static bool QueryStackRange(Target& t) {
    static auto q = (NtQueryInformationThread_t)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtQueryInformationThread");
    THREAD_BASIC_INFORMATION_ tbi{};
    if (!q || q(t.h, 0, &tbi, sizeof tbi, nullptr) < 0 || !tbi.TebBaseAddress) return false;
    auto* tib = (NT_TIB*)tbi.TebBaseAddress;
    t.stackHigh = (uint64_t)tib->StackBase;
    MEMORY_BASIC_INFORMATION mbi{};
    VirtualQuery((void*)((uintptr_t)tib->StackBase - 1), &mbi, sizeof mbi);
    t.stackLow = (uint64_t)mbi.AllocationBase;
    return true;
}

static void SetTarget(int i, DWORD tid) {
    Target& t = s_targets[i];
    if (tid == t.tid) return;
    if (t.h) CloseHandle(t.h);
    t = Target{};
    if (!tid) return;
    t.h = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT | THREAD_QUERY_INFORMATION, FALSE, tid);
    if (!t.h || !QueryStackRange(t)) {
        if (t.h) CloseHandle(t.h);
        t = Target{};
        Logf("profiler: cannot open thread %lu (slot %d)\n", tid, i);
        return;
    }
    t.tid = tid;
    static const char* kNames[3] = {"game", "render", "rhi"};
    Logf("profiler: sampling %s thread %lu\n", kNames[i], tid);
}

static void DiscoverRenderThreads() {
    if (!g_cfg.sampleRenderThreads || !BuildMatches()) return;
    auto* rt = *(uint8_t**)(g_exeBase + 0x68AF7D8);           // GRenderingThread
    DWORD renderTid = rt ? *(DWORD*)(rt + 0x44) : 0;           // FRunnableThread::ThreadID
    DWORD rhiTid = *(DWORD*)(g_exeBase + 0x68AF7F0);           // GRHIThreadId
    s_renderTid = renderTid;
    s_rhiTid = rhiTid != renderTid ? rhiTid : 0;
    SetTarget(1, renderTid);
    SetTarget(2, rhiTid != renderTid ? rhiTid : 0);
}

static void ThreadTag(DWORD tid, char* out) {
    if (tid == s_targets[0].tid) lstrcpyA(out, "G");
    else if (tid && tid == s_targets[1].tid) lstrcpyA(out, "R");
    else if (tid && tid == s_targets[2].tid) lstrcpyA(out, "H");
    else snprintf(out, 16, "W%lu", tid);
}

// ---------------------------------------------------------------- reporting
static uint64_t s_lastReported = 0;
static uint64_t s_sampleTail = 0;

static void WriteEvent(const EventSlot& e, uint64_t t0) {
    char thr[16];
    ThreadTag(e.tid, thr);
    const EventData& d = e.d;
    double st = ((double)d.start - (double)t0) * g_qpcToUs / 1000.0;
    double dur = (d.end - d.start) * g_qpcToUs / 1000.0;
    char stack[20 * 16 + 8] = "";
    if (e.nstack) { stack[0] = ' '; stack[1] = '|'; FormatFrames(stack + 2, sizeof stack - 2, e.stack, e.nstack); }
    switch (d.type) {
    case EV_HOOK:
        Logf("E %llu %s %.3f %.3f %u %s%s\n", (unsigned long long)e.frame, HookName(d.id), st, dur, d.depth, thr, stack);
        break;
    case EV_D3D_RESOURCE:
        // a: heapType, dimension, width, height, depthOrArray, mips, format, resourceFlags, heapFlags
        Logf("D %llu %s %.3f %.3f %s %llu %llu %llu %llu %llu %llu %llu %llx %llx %x%s\n", (unsigned long long)e.frame, thr, st, dur,
             D3DApiName(d.id), d.a[0], d.a[1], d.a[2], d.a[3], d.a[4], d.a[5], d.a[6], d.a[7], d.a[8], (unsigned)d.hr, stack);
        break;
    case EV_D3D_PSO:
        Logf("P %llu %s %.3f %.3f %s %x%s\n", (unsigned long long)e.frame, thr, st, dur, D3DApiName(d.id), (unsigned)d.hr, stack);
        break;
    case EV_STREAM:
        // a: kind (0 manager / 1 level step / 2 activation sub-state), index, level, blocking
        Logf("Q %llu %s %.3f %.3f %s %llu %llu %llx %llu\n", (unsigned long long)e.frame, thr, st, dur, HookName(d.id),
             d.a[0], d.a[1], d.a[2], d.a[3]);
        break;
    case EV_PAUSE:   // written when it ends: "U <last frame> <first frame> <start, ms relative to the last frame> <ms>"
        Logf("U %llu %llu %.3f %.3f\n", (unsigned long long)e.frame, d.a[0], st, dur);
        break;
    case EV_BLOCK:   // empty buffer block destroyed: "F <frame> <thread> <ms> <heap type> <KB> <empty KB left in its pool> <lag>"
        Logf("F %llu %s %.3f %llu %llu %llu %llu\n", (unsigned long long)e.frame, thr, st, d.a[0], d.a[1], d.a[2], d.a[3]);
        break;
    case EV_TEXBLOCK:   // empty texture block: "I <frame> <thread> <ms> <what: 0 kept, 1 used again, 2 released> <KB> <slot KB> <frames it was kept> <blocks kept now> <MB kept now>"
        Logf("I %llu %s %.3f %llu %llu %llu %llu %llu %llu\n", (unsigned long long)e.frame, thr, st, d.a[0], d.a[1], d.a[2], d.a[3], d.a[4], d.a[5]);
        break;
    case EV_GCMARK:  // "GC <frame> <start> <ms marking> <GcMarkJobs> <higher-priority jobs> <below-normal jobs> <objects>", then one
                     // "GJ <frame> <job> <h|n> <started, ms after the marking began> <ms> <% of that on a processor>" per job
        if (d.a[0]) Logf("GJ %llu %llu %c %.3f %.3f %llu\n", (unsigned long long)e.frame, d.a[1], d.a[2] ? 'h' : 'n', d.a[3] * g_qpcToUs / 1000, dur, d.a[4]);
        else Logf("GC %llu %.3f %.3f %llu %llu %llu %llu\n", (unsigned long long)e.frame, st, dur, d.a[4], d.a[1], d.a[2], d.a[3]);
        break;
    case EV_GC:   // "W <frame> <ms level loading waited for it> <ms of that spent waiting for a calm frame> <this frame's work, ms> <median> <held frames>"
        Logf("W %llu %.1f %.1f %.2f %.2f %llu\n", (unsigned long long)e.frame, dur, d.a[0] * g_qpcToUs / 1000, d.a[1] * g_qpcToUs / 1000,
             d.a[2] * g_qpcToUs / 1000, d.a[3]);
        break;
    case EV_WAITLEVEL:   // an area the frozen game waits for: "V <frame> <ms since the freeze began> <level> <state> <wanted state> <ms since its loading began, -1 = not seen> <1 = no longer waited for>"
        Logf("V %llu %.1f %llx %d %d %.0f %llu\n", (unsigned long long)e.frame, dur, d.a[0], (int)d.a[1], (int)d.a[2],
             d.a[3] ? (d.end - d.a[3]) * g_qpcToUs / 1000 : -1.0, d.a[4]);
        break;
    case EV_TICKS: {     // "L <frame> = <ms in timed ticks> <calls> <game work ms>", then "L <frame> <kind:class> <ms> <calls> <longest ms>"
        const double k = g_qpcToUs / 1000;
        char name[96] = "=";
        if (d.a[0]) TickName(d.a[0], name, sizeof name);
        Logf("L %llu %s %.3f %llu %.3f\n", (unsigned long long)e.frame, name, d.a[1] * k, d.a[2], d.a[3] * k);
        break;
    }
    case EV_DOOR: {      // "O <frame> <area|freeze> <current area> <area behind the door> <new area> <load below, cm> <keep below> <distance, -1 = door inactive> <ms since it came within the load distance, -1 = it is not>"
        char from[80], behind[80], next[80];
        float cm[3];
        NameText((uint32_t)d.a[1], from, sizeof from); NameText((uint32_t)d.a[2], behind, sizeof behind); NameText((uint32_t)d.a[3], next, sizeof next);
        for (int i = 0; i < 3; ++i) memcpy(&cm[i], &d.a[4 + i], 4);
        Logf("O %llu %s %s %s %s %.0f %.0f %.0f %.0f\n", (unsigned long long)e.frame, d.a[0] ? "freeze" : "area", from, behind, next, cm[0], cm[1], cm[2],
             d.a[7] == ~0ull ? -1.0 : d.a[7] * g_qpcToUs / 1000);
        break;
    }
    case EV_LOADIO: {    // "IO <frame> <level> <ms from start to loaded> <reads> <KB> <ms busy> <ms sum> <unpacked blocks> <KB> <ms busy> <ms sum> <loading thread CPU ms, -1 = unknown>"
        const double k = g_qpcToUs / 1000;
        Logf("IO %llu %llx %.1f %llu %llu %.1f %.1f %llu %llu %.1f %.1f %.1f\n", (unsigned long long)e.frame, d.a[0], dur, d.a[1], d.a[2] >> 10, d.a[3] * k, d.a[4] * k,
             d.a[5], d.a[6] >> 10, d.a[7] * k, d.a[8] * k, d.a[9] == ~0ull ? -1.0 : d.a[9] / 1000.0);
        break;
    }
    case EV_AREA: {      // "AR <frame> <ask|far|stock|enter|memory|settled|jump> <area> <cm> <ms since we asked, -1 = not> <ms since the game asked, -1 = not> <areas asked for> <us this took last frame> <1 = really asked for>"
        static const char* const why[] = {"ask", "far", "stock", "enter", "memory", "settled", "jump"};
        char name[80];
        float cm;
        NameText((uint32_t)d.a[1], name, sizeof name); memcpy(&cm, &d.a[2], 4);
        auto ms = [&](uint64_t t) { return t == ~0ull ? -1.0 : t * g_qpcToUs / 1000; };
        Logf("AR %llu %s %s %.0f %.0f %.0f %llu %.1f %llu\n", (unsigned long long)e.frame, d.a[0] < 7 ? why[d.a[0]] : "?", name, cm, ms(d.a[3]), ms(d.a[4]), d.a[5], d.a[6] * g_qpcToUs, d.a[7]);
        break;
    }
    case EV_TIMERS: {    // "J <frame> = <ms in all timers> <ms in named ones> <calls>", then "J <frame> <class:function> <ms> <calls> <longest ms>"
        const double k = g_qpcToUs / 1000;
        if (!d.a[0]) { Logf("J %llu = %.3f %.3f %llu\n", (unsigned long long)e.frame, dur, d.a[2] * k, d.a[3]); break; }
        char cls[80], fn[80];
        NameText((uint32_t)d.a[1], cls, sizeof cls); NameText((uint32_t)d.a[0], fn, sizeof fn);
        Logf("J %llu %s:%s %.3f %llu %.3f\n", (unsigned long long)e.frame, cls, fn, d.a[2] * k, d.a[3], d.a[4] * k);
        break;
    }
    case EV_SPAWNS:      // "Y <frame> <ms> <AI spawn requests queued before> <after>"
        Logf("Y %llu %.3f %llu %llu\n", (unsigned long long)e.frame, dur, d.a[0], d.a[1]);
        break;
    case EV_NIAGARA:
        Logf("N %llu %s %.3f %.3f %llx %llu %llu %llu %llu %llu %llu %llu %llu %llu %x%s\n", (unsigned long long)e.frame, thr, st, dur,
             d.a[0], d.a[1], d.a[2], d.a[3], d.a[4], d.a[5], d.a[6], d.a[7], d.a[8], d.a[9], (unsigned)d.hr, stack);
        break;
    }
}

static void DrainEvents(uint64_t uptoFrame, uint64_t t0) {
    uint64_t head = s_evHead.load(std::memory_order_acquire);
    if (head - s_evTail > kEventRing) {               // producers lapped us
        s_evDropped += head - s_evTail - kEventRing;
        s_evTail = head - kEventRing;
    }
    while (s_evTail < head) {
        EventSlot& e = s_events[s_evTail % kEventRing];
        if (e.seq.load(std::memory_order_acquire) != s_evTail + 1) break;   // not yet written
        if (e.frame > uptoFrame) break;
        WriteEvent(e, t0);
        ++s_evTail;
    }
}

static void ReportFrames() {
    uint64_t cur = s_frame.load(std::memory_order_acquire);
    if (cur > kFrameRing && s_lastReported < cur - kFrameRing + 2) s_lastReported = cur - kFrameRing + 2;
    while (s_lastReported + 1 < cur) {
        uint64_t f = s_lastReported + 1;
        uint64_t t0 = s_frameStart[f % kFrameRing], t1 = s_frameStart[(f + 1) % kFrameRing];
        double ms = (t1 - t0) * g_qpcToUs / 1000.0;
        if (g_cfg.logAllFrameTimes) Logf("T %llu %.3f %llu\n", (unsigned long long)f, ms, (unsigned long long)(t0 * g_qpcToUs));
        bool hitch = ms >= g_cfg.hitchThresholdMs;
        if (hitch) Logf("H %llu %.3f %llu\n", (unsigned long long)f, ms, (unsigned long long)(t0 * g_qpcToUs));

        // per-frame counters (approximate frame attribution: taken when the frame is reported)
        for (int api = 0; api < API_Count; ++api) {
            uint64_t n = s_apiCount[api].exchange(0, std::memory_order_relaxed);
            uint64_t t = s_apiTicks[api].exchange(0, std::memory_order_relaxed);
            if (n) Logf("K %llu %s %llu %.3f\n", (unsigned long long)f, D3DApiName(api), (unsigned long long)n, t * g_qpcToUs / 1000.0);
        }
        uint64_t deferred, forced;
        StreamCountersTake(deferred, forced);
        if (deferred || forced)
            Logf("Z %llu %llu %llu\n", (unsigned long long)f, (unsigned long long)deferred, (unsigned long long)forced);
        TagStats ts;
        TagStatsTake(ts);
        if (ts.calls)
            Logf("A %llu %llu %llu %llu %llu %.3f\n", (unsigned long long)f, (unsigned long long)ts.calls, (unsigned long long)ts.sumDst,
                 (unsigned long long)ts.sumSrc, (unsigned long long)ts.maxDst, ts.qpc * g_qpcToUs / 1000.0);

        DrainEvents(f, t0);

        if (s_sampleHead - s_sampleTail > kSampleRing) s_sampleTail = s_sampleHead - kSampleRing;
        while (s_sampleTail < s_sampleHead && s_samples[s_sampleTail % kSampleRing].frame <= f) {
            const Sample& s = s_samples[s_sampleTail % kSampleRing];
            if ((hitch || s.wait) && s.frame == f) {
                static const char* kTag[3] = {"S", "SR", "SH"};
                char line[64 * 16 + 64];
                int n = snprintf(line, sizeof line, "%s %llu %.3f", kTag[s.thread], (unsigned long long)f, (s.t - t0) * g_qpcToUs / 1000.0);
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

// In-session A/B test of the streaming changes. After ABStartDelaySeconds, blocks of
// ABBlockSeconds alternate in balanced pairs (each pair = one "on" + one "off", order
// random), logging "B <frame> <0|1>". "On" = the ini values, "off" = stock behaviour.
// Both settings are read live by stream.cpp, so the switch takes effect at once;
// plain stores are fine (the game thread only reads them).
static void ABTestTick(uint64_t second) {
    static bool init = false;
    static bool onEnforce;
    static uint32_t onBatch;
    static uint64_t nextSwitch = 0, rng = 0;
    static int pairPos = 0;
    static bool pairFirst = false;
    uint64_t now = Qpc();
    if (!init) {
        init = true;
        onEnforce = g_cfg.enforceDeadline;
        onBatch = g_cfg.maxComponentBatch;
        rng = now | 1;
        // during the start delay run "on" but do not record a block
        nextSwitch = now + second * g_cfg.abStartDelaySeconds;
        Logf("B-START delay %u s, blocks %u s\n", g_cfg.abStartDelaySeconds, g_cfg.abBlockSeconds);
        return;
    }
    if (now < nextSwitch) return;
    bool on;
    if (pairPos == 0) {
        rng ^= rng << 13; rng ^= rng >> 7; rng ^= rng << 17;       // xorshift64
        pairFirst = (rng >> 32) & 1;
        on = pairFirst;
    } else {
        on = !pairFirst;
    }
    pairPos ^= 1;
    g_cfg.enforceDeadline = on && onEnforce;
    g_cfg.maxComponentBatch = on ? onBatch : 0;
    nextSwitch = now + second * (g_cfg.abBlockSeconds ? g_cfg.abBlockSeconds : 20);
    Logf("B %llu %d\n", (unsigned long long)s_frame.load(std::memory_order_relaxed), on ? 1 : 0);
}

static void SampleOne(int i, bool wait = false) {
    Target& tg = s_targets[i];
    if (!tg.h) return;
    CONTEXT ctx;
    ctx.ContextFlags = CONTEXT_CONTROL | CONTEXT_INTEGER;
    if (SuspendThread(tg.h) == (DWORD)-1) { SetTarget(i, 0); return; }
    // Unwind while suspended so the stack is consistent. Unwind() takes no
    // locks and allocates nothing, so it cannot deadlock against anything
    // the suspended thread holds.
    if (GetThreadContext(tg.h, &ctx)) {
        Sample& s = s_samples[s_sampleHead % kSampleRing];
        s.frame = s_frame.load(std::memory_order_acquire);
        s.t = Qpc();
        s.thread = (uint8_t)i;
        s.wait = wait;
        s_stackLow = tg.stackLow;
        s_stackHigh = tg.stackHigh;
        Unwind(ctx, s);
        ++s_sampleHead;
    }
    ResumeThread(tg.h);
}

// The main loop's "exit requested" flag (tested at 0x140A5339C). While the game shuts down no thread may be suspended:
// if the process ended at that moment, the thread would stay suspended and the process would never go away.
static constexpr uint32_t kExitRequested = 0x68DD987;
static bool GameExiting() {
    static const bool known = BuildMatches();
    return known && *(const volatile uint8_t*)(g_exeBase + kExitRequested);
}

static DWORD WINAPI SamplerMain(void*) {
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_TIME_CRITICAL);
    while (s_run && s_gameTid.load() == 0) Sleep(50);
    if (!s_run) return 0;
    SetTarget(0, s_gameTid.load());
    if (!s_targets[0].h) return 0;
    Logf("profiler: every %u us, hitch >= %u ms\n", g_cfg.sampleIntervalUs, g_cfg.hitchThresholdMs);
    // The game created its D3D12 device before the first engine tick.
    if (g_cfg.d3d12Hooks) InstallD3D12Hooks();

    HANDLE timer = CreateWaitableTimerExW(nullptr, nullptr, 0x2 /*CREATE_WAITABLE_TIMER_HIGH_RESOLUTION*/, TIMER_ALL_ACCESS);
    if (!timer) timeBeginPeriod(1);
    uint64_t lastFlush = Qpc(), lastDiscover = 0, lastControl = 0;
    const uint64_t second = (uint64_t)(1e6 / g_qpcToUs);

    while (s_run) {
        if (s_modsDirty) RefreshModules();
        uint64_t now = Qpc();
        if (now - lastDiscover > second / 2) { DiscoverRenderThreads(); lastDiscover = now; }
        if (now - lastControl > second / 5) { ControlPoll(); RenderPoolPoll(CurrentFrame()); LoadLimitsPoll(); AreasMemoryPoll(); LoadIoPoll(); lastControl = now; }
        if (g_cfg.sampleIntervalUs && !GameExiting())
            for (int i = 0; i < 3; ++i) SampleOne(i);
        else if (g_cfg.waitSampleMs && !GameExiting()) {
            const uint64_t since = s_syncStart.load(std::memory_order_relaxed);
            if (since && now > since && (now - since) * g_qpcToUs >= g_cfg.waitSampleMs * 1000.0) { SampleOne(1, true); SampleOne(2, true); }
        }
        ReportFrames();
        if (g_cfg.abTest && !ControlActive()) ABTestTick(second);
        if (Qpc() - lastFlush > second) {
            uint64_t dropped = s_evDropped.exchange(0);
            if (dropped) Logf("X dropped_events %llu\n", (unsigned long long)dropped);
            LogFlush();
            lastFlush = Qpc();
        }
        if (timer) {
            LARGE_INTEGER due;
            // sampling off (0): still wake every ms to report frames, but never spin
            uint32_t us = g_cfg.sampleIntervalUs ? g_cfg.sampleIntervalUs : 1000;
            due.QuadPart = -(LONGLONG)us * 10;
            SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE);
            WaitForSingleObject(timer, 100);
        } else {
            Sleep(1);
        }
    }
    LogFlush();
    return 0;
}

void ProfilerStart() {
    LARGE_INTEGER f;
    QueryPerformanceFrequency(&f);
    g_qpcToUs = 1e6 / (double)f.QuadPart;
    s_tls = TlsAlloc();
    s_idTick = HookId("UGameEngine_Tick");
    s_idSync = HookId("FrameEndSync_Sync");
    s_idFence = HookId("Fence_Wait");
    s_idEvent = HookId("Event_Wait");
    s_idNiagara = g_cfg.niagaraHook ? HookId("Niagara_AllocateGPU") : -1;
    s_samples = (Sample*)VirtualAlloc(nullptr, sizeof(Sample) * kSampleRing, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    s_events = (EventSlot*)VirtualAlloc(nullptr, sizeof(EventSlot) * kEventRing, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
    if (!s_samples || !s_events) return;
    WatchModules();
    s_run = true;
    s_thread = CreateThread(nullptr, 0, SamplerMain, nullptr, 0, nullptr);
}

void ProfilerStop() {
    s_run = false;
    LogFlush();
}

}  // namespace jsfix

// What loading an area consists of (v0.8.0, plan step A1, re/notes/29). Logging only.
//
// Three things are added up: file reads (the exe's imports of ReadFile / GetOverlappedResult), unpacking (Oodle, 0x141938430)
// and the CPU time of the engine's loading thread. For every level the totals are noted when its loading starts and when it is
// loaded; the difference is one "IO" line. Levels loaded at the same time share the work, so their lines must not be added.
// "busy" = time during which at least one read (or unpacking) was running, "sum" = all of them added.
#include "jsfix.h"
#include <tlhelp32.h>
#include <atomic>
#include <cstring>

namespace jsfix {

struct Work { uint64_t count, bytes, sum, busy, until; };
struct Totals { Work read, unpack; uint64_t cycles; };
static SRWLOCK s_lock = SRWLOCK_INIT;
static Work s_read, s_unpack;
static struct { const void* key; uint64_t start; } s_pending[256];
static std::atomic<HANDLE> s_loader{nullptr};
static double s_cyclesPerUs = 0;

static void Add(Work& w, uint64_t start, uint64_t end, uint64_t bytes) {   // lock held; calls arrive in order of their end
    ++w.count; w.bytes += bytes; w.sum += end - start;
    const uint64_t from = start > w.until ? start : w.until;
    if (end > from) { w.busy += end - from; w.until = end; }
}

static BOOL (WINAPI* s_ReadFile)(HANDLE, void*, DWORD, DWORD*, OVERLAPPED*) = nullptr;
static BOOL (WINAPI* s_GetOverlappedResult)(HANDLE, OVERLAPPED*, DWORD*, BOOL) = nullptr;
static uint32_t Slot(const void* key) { return (uint32_t)(((uintptr_t)key >> 4) * 2654435761u) >> 24; }

static BOOL WINAPI H_ReadFile(HANDLE f, void* buf, DWORD n, DWORD* got, OVERLAPPED* o) {
    const uint64_t t0 = Qpc();
    if (o) {                                       // before the call: another thread may see it finish first
        AcquireSRWLockExclusive(&s_lock);
        auto& p = s_pending[Slot(o)];              // a clash only loses one read in the log
        p.key = o; p.start = t0;
        ReleaseSRWLockExclusive(&s_lock);
    }
    const BOOL ok = s_ReadFile(f, buf, n, got, o);
    const DWORD error = GetLastError();
    if (ok || (o && error != ERROR_IO_PENDING)) {
        const uint64_t t1 = Qpc();
        AcquireSRWLockExclusive(&s_lock);
        if (o) { auto& p = s_pending[Slot(o)]; if (p.key == o) p.key = nullptr; }
        if (ok) Add(s_read, t0, t1, got ? *got : n);
        ReleaseSRWLockExclusive(&s_lock);
    }
    SetLastError(error);
    return ok;
}

static BOOL WINAPI H_GetOverlappedResult(HANDLE f, OVERLAPPED* o, DWORD* got, BOOL wait) {
    const BOOL ok = s_GetOverlappedResult(f, o, got, wait);
    const DWORD error = GetLastError();
    if (ok || error != ERROR_IO_INCOMPLETE) {
        const uint64_t t1 = Qpc();
        AcquireSRWLockExclusive(&s_lock);
        auto& p = s_pending[Slot(o)];
        if (p.key == o) { if (ok) Add(s_read, p.start, t1, got ? *got : 0); p.key = nullptr; }
        ReleaseSRWLockExclusive(&s_lock);
    }
    SetLastError(error);
    return ok;
}

extern "C" bool jsfix_Unpack(void* self, void* to, int32_t* size, const void* from, int32_t fromSize) {
    static const int id = HookId("Oodle_Uncompress");
    const uint64_t t0 = Qpc();
    const bool ok = ((bool (*)(void*, void*, int32_t*, const void*, int32_t))jsfix_trampolines[id])(self, to, size, from, fromSize);
    const uint64_t t1 = Qpc();
    AcquireSRWLockExclusive(&s_lock);
    Add(s_unpack, t0, t1, (uint64_t)*size);
    ReleaseSRWLockExclusive(&s_lock);
    return ok;
}

static bool SwapImport(uint32_t rva, const char* name, void* fn, void** original) {
    void** slot = (void**)(g_exeBase + rva);
    const HMODULE k32 = GetModuleHandleA("kernel32.dll");
    DWORD old;
    if (!k32 || *slot != (void*)GetProcAddress(k32, name) || !VirtualProtect(slot, 8, PAGE_READWRITE, &old)) {
        Logf("loadio: %s SKIPPED (import slot does not hold it)\n", name);
        return false;
    }
    *original = *slot;
    InterlockedExchangePointer(slot, fn);
    VirtualProtect(slot, 8, old, &old);
    return true;
}

void LoadIoInit() {                                // DllMain, build checked
    if (SwapImport(0x4C78AC8, "ReadFile", (void*)&H_ReadFile, (void**)&s_ReadFile))
        SwapImport(0x4C78B10, "GetOverlappedResult", (void*)&H_GetOverlappedResult, (void**)&s_GetOverlappedResult);
}

// Sampler thread: find the loading thread by its name, once.
void LoadIoPoll() {
    static uint64_t next = 0, q0 = Qpc(), c0 = __builtin_ia32_rdtsc();
    if (s_loader.load() || Qpc() < next) return;
    next = Qpc() + (uint64_t)(2e6 / g_qpcToUs);
    using GetDesc = HRESULT (WINAPI*)(HANDLE, PWSTR*);
    static const auto desc = (GetDesc)GetProcAddress(GetModuleHandleA("kernel32.dll"), "GetThreadDescription");
    const HANDLE snap = desc ? CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0) : INVALID_HANDLE_VALUE;
    if (snap == INVALID_HANDLE_VALUE) return;
    THREADENTRY32 te{};
    te.dwSize = sizeof te;
    for (BOOL more = Thread32First(snap, &te); more && !s_loader.load(); more = Thread32Next(snap, &te)) {
        if (te.th32OwnerProcessID != GetCurrentProcessId()) continue;
        const HANDLE h = OpenThread(THREAD_QUERY_LIMITED_INFORMATION, FALSE, te.th32ThreadID);
        if (!h) continue;
        PWSTR name = nullptr;
        const bool hit = SUCCEEDED(desc(h, &name)) && name && wcsstr(name, L"FAsyncLoadingThread");
        if (name) LocalFree(name);
        if (hit) {
            s_cyclesPerUs = (double)(__builtin_ia32_rdtsc() - c0) / ((double)(Qpc() - q0) * g_qpcToUs);
            Logf("loadio: loading thread %lu, %.0f cycles per us\n", te.th32ThreadID, s_cyclesPerUs);
            s_loader.store(h);                     // kept open until the game ends
        } else CloseHandle(h);
    }
    CloseHandle(snap);
}

static Totals Now() {
    Totals t{};
    AcquireSRWLockShared(&s_lock);
    t.read = s_read; t.unpack = s_unpack;
    ReleaseSRWLockShared(&s_lock);
    if (const HANDLE h = s_loader.load()) { ULONG64 c = 0; if (QueryThreadCycleTime(h, &c)) t.cycles = c; }
    return t;
}

// game thread only
struct Loading { uint8_t* level; uint64_t start; Totals at; };
static Loading s_loading[64];

void LoadIoStart(uint8_t* level) {                 // level step 1 runs every frame until the load may begin: the last one counts
    Loading* free = nullptr;
    for (Loading& l : s_loading) {
        if (l.level == level) { l.start = Qpc(); l.at = Now(); return; }
        if (!l.level && !free) free = &l;
    }
    if (free) *free = {level, Qpc(), Now()};
}

void LoadIoTick() {                                // once per frame
    bool have = false;
    Totals t;
    for (Loading& l : s_loading) {
        if (!l.level) continue;
        const uint64_t now = Qpc();
        int32_t state = -1;
        if (!ReadProcessMemory(GetCurrentProcess(), l.level + 0x128, &state, 4, nullptr) || state <= 0 ||
            (double)(now - l.start) * g_qpcToUs > 6e7) { l.level = nullptr; continue; }      // gone, given up or stuck
        if (state < 7) continue;
        if (!have) { t = Now(); have = true; }
        EventData d;
        d.type = EV_LOADIO;
        d.start = l.start; d.end = now;
        d.a[0] = (uint64_t)l.level;
        d.a[1] = t.read.count - l.at.read.count; d.a[2] = t.read.bytes - l.at.read.bytes;
        d.a[3] = t.read.busy - l.at.read.busy;   d.a[4] = t.read.sum - l.at.read.sum;
        d.a[5] = t.unpack.count - l.at.unpack.count; d.a[6] = t.unpack.bytes - l.at.unpack.bytes;
        d.a[7] = t.unpack.busy - l.at.unpack.busy;   d.a[8] = t.unpack.sum - l.at.unpack.sum;
        d.a[9] = s_cyclesPerUs > 0 && l.at.cycles ? (uint64_t)((double)(t.cycles - l.at.cycles) / s_cyclesPerUs) : ~0ull;   // us
        EmitEvent(d);
        l.level = nullptr;
    }
}

}  // namespace jsfix

// loadio.cpp: real overlapped reads through the replaced functions, a fake level, a thread with the engine's name.
#include "../src/loadio.cpp"
#include <cstdio>
#include <vector>
void* jsfix_trampolines[kMaxWrappers];
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1.0; uintptr_t g_exeBase = 0;
void Logf(const char*, ...) {} int HookId(const char*) { return 0; }
static std::vector<EventData> ev; void EmitEvent(const EventData& e) { ev.push_back(e); }
}
using namespace jsfix;
static void Spin(double us) { uint64_t t = Qpc(); while ((Qpc() - t) * g_qpcToUs < us) {} }
static bool Unpack(void*, void*, int32_t* n, const void*, int32_t from) { Spin(2000); *n = from * 2; return from == 500; }
static volatile bool s_stop = false;
static DWORD WINAPI Loader(void*) { while (!s_stop) Spin(100); return 0; }
int main() {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-66s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    Work w{}; Add(w, 10, 20, 1); Add(w, 12, 25, 1); Add(w, 40, 50, 1);
    check("busy time counts overlaps once", w.busy == 25 && w.sum == 33 && w.count == 3 && w.bytes == 3);
    s_ReadFile = ReadFile; s_GetOverlappedResult = GetOverlappedResult; jsfix_trampolines[0] = (void*)Unpack;
    LoadIoPoll(); HANDLE t = CreateThread(nullptr, 0, Loader, nullptr, 0, nullptr);
    auto set = (HRESULT (WINAPI*)(HANDLE, PCWSTR))GetProcAddress(GetModuleHandleA("kernel32.dll"), "SetThreadDescription"); set(t, L"FAsyncLoadingThread");
    Sleep(2100); LoadIoPoll(); check("loading thread found by name", s_loader.load() != nullptr);

    char path[MAX_PATH], dir[MAX_PATH]; GetTempPathA(MAX_PATH, dir); GetTempFileNameA(dir, "jsf", 0, path);
    static uint8_t data[1 << 20], back[1 << 20]; for (size_t i = 0; i < sizeof data; ++i) data[i] = (uint8_t)(i * 7);
    HANDLE h = CreateFileA(path, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr); DWORD n; WriteFile(h, data, sizeof data, &n, nullptr); CloseHandle(h);
    static uint8_t level[0x200]; auto& state = *(int32_t*)(level + 0x128); state = 1; LoadIoStart(level); state = 4; LoadIoTick(); check("not loaded yet: nothing written", ev.empty());
    h = CreateFileA(path, GENERIC_READ, 0, nullptr, OPEN_EXISTING, FILE_FLAG_OVERLAPPED | FILE_FLAG_NO_BUFFERING * 0, nullptr);
    bool ok = true;
    for (int i = 0; i < 4; ++i) {
        OVERLAPPED o{}; o.Offset = i << 18; DWORD got = 0;
        if (!H_ReadFile(h, back + (i << 18), 1 << 18, nullptr, &o)) { ok &= GetLastError() == ERROR_IO_PENDING; ok &= H_GetOverlappedResult(h, &o, &got, TRUE) && got == 1 << 18; }
    }
    check("overlapped reads: data and errors unchanged", ok && !memcmp(data, back, sizeof data));
    OVERLAPPED end{}; end.Offset = 1 << 22; DWORD got = 0; BOOL r = H_ReadFile(h, back, 100, nullptr, &end); DWORD e = GetLastError(); if (!r && e == ERROR_IO_PENDING) { r = H_GetOverlappedResult(h, &end, &got, TRUE); e = GetLastError(); }
    check("read past the end: error passed on, not counted", !r && e == ERROR_HANDLE_EOF);
    CloseHandle(h); h = CreateFileA(path, GENERIC_READ, 0, nullptr, OPEN_EXISTING, 0, nullptr); got = 0;
    check("plain read", H_ReadFile(h, back, 1000, &got, nullptr) && got == 1000); CloseHandle(h);
    int32_t size = 0; check("unpacking: arguments and result passed on", jsfix_Unpack(nullptr, back, &size, data, 500) && size == 1000 && !jsfix_Unpack(nullptr, back, &size, data, 400));
    state = 8; LoadIoTick(); LoadIoTick();
    check("loaded: one line", ev.size() == 1);
    if (ev.size() == 1) { auto& d = ev[0]; auto ms = [](uint64_t t) { return t * g_qpcToUs / 1000; };
        check("   reads and bytes", d.a[1] == 5 && d.a[2] == (1 << 20) + 1000 && d.a[3] > 0 && d.a[3] <= d.a[4]);
        check("   unpacking time", d.a[5] == 2 && d.a[6] == 1800 && ms(d.a[7]) >= 4 && ms(d.a[7]) < 8);
        const double cpu = d.a[9] / 1000.0, wall = ms(d.end - d.start); printf("   loading thread %.1f ms of %.1f\n", cpu, wall);
        check("   loading thread time close to the clock (it never waits)", cpu > wall * 0.5 && cpu < wall * 1.2); }
    ev.clear(); state = 1; LoadIoStart(level); state = 0; LoadIoTick(); state = 8; LoadIoTick(); check("load given up: no line", ev.empty());
    s_stop = true; WaitForSingleObject(t, 1000); DeleteFileA(path);
    printf(fails ? "FAILED\n" : "ALL PASSED\n"); return fails;
}

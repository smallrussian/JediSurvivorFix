// The profiler's module list while other threads load and unload DLLs. Compile with -DPROFILER="<path of profiler.cpp>".
#define STR2(x) #x
#define STR(x) STR2(x)
#include STR(PROFILER)
#include <cstdarg>
using namespace jsfix;
static volatile bool s_go = true;
static long s_loads = 0;
static DWORD WINAPI Churn(void*) {
    const char* dll[] = {"msftedit.dll", "dbghelp.dll", "wininet.dll", "mfplat.dll"};
    while (s_go) for (auto n : dll) if (HMODULE h = LoadLibraryA(n)) { FreeLibrary(h); InterlockedIncrement(&s_loads); }
    return 0;
}
int main() {
    setvbuf(stdout, nullptr, _IONBF, 0);
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
#ifdef NEW
    WatchModules(); RefreshModules(); s_modsDirty = false;
    HMODULE h = LoadLibraryA("msftedit.dll"); const bool a = s_modsDirty; RefreshModules();
    const bool b = FindModule((uintptr_t)h + 0x1000) >= 0; s_modsDirty = false; FreeLibrary(h); const bool c = s_modsDirty;
    RefreshModules(); const bool d = FindModule((uintptr_t)h + 0x1000) < 0;
    printf("load noticed %d, listed %d, unload noticed %d, gone from the list %d\n", a, b, c, d);
    if (!(a && b && c && d)) { printf("FAILED\n"); return 1; }
#endif
    HANDLE t[3]; for (auto& x : t) x = CreateThread(nullptr, 0, Churn, nullptr, 0, nullptr);
    long n = 0; const uint64_t end = Qpc() + (uint64_t)(12e6 / g_qpcToUs);
    while (Qpc() < end) { s_modsDirty = true; RefreshModules(); ++n; }
    s_go = false; WaitForMultipleObjects(3, t, TRUE, 10000);
    printf("%ld refreshes during %ld loads: ALL PASSED\n", n, s_loads); return 0;
}

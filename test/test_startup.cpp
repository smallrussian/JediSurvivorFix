// Starting on every shop's copy (usage: test_startup [full|ea|oldbuild|moved]; none: Steam). Encrypted copies: nothing is patched while the code is unreadable, everything at the first library after that.
// Needs no game file: a made-up image holds only the headers and the bytes of the hook targets.
#include "../src/jsfix.h"
#include "../src/hook_targets.gen.h"
#include <cstdio>
#include <cstring>
#include <string>
using namespace jsfix;
static int s_starts = 0; static bool s_hooked = false;
static void Start() { ++s_starts; s_hooked = InstallHooks(); }
static DWORD WINAPI LoadOther(void*) { LoadLibraryA("winhttp.dll"); return 0; }
int main(int argc, char** argv) {
    const std::string mode = argc < 2 ? "steam" : argv[1];
    int fails = 0; auto check = [&](const char* w, bool ok) { printf("%-66s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    auto* m = (uint8_t*)VirtualAlloc(nullptr, 0x722b000, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE); if (!m) return 1;
    g_exeBase = (uintptr_t)m;
    auto* dos = (IMAGE_DOS_HEADER*)m; dos->e_lfanew = 0x100;
    auto* nt = (IMAGE_NT_HEADERS64*)(m + 0x100);
    nt->FileHeader.TimeDateStamp = mode == "oldbuild" ? 1700000000 : 1725904024;
    nt->OptionalHeader.SizeOfImage = mode == "steam" ? 0x722a000 : mode == "ea" ? 0x7230000 : 0x722b000;   // ea: made up, any size will do
    nt->OptionalHeader.AddressOfEntryPoint = mode == "full" ? 0x2000 : 0x7229000;
    nt->FileHeader.SizeOfOptionalHeader = sizeof nt->OptionalHeader; nt->FileHeader.NumberOfSections = 4;
    const struct { const char* name; uint32_t rva, size; } secs[] = {{".text", 0x1000, 0x4c76b9c}, {".rdata", 0x4c78000, 0x1782b2e},
        {".data", mode == "moved" ? 0x63fc000u : 0x63fb000u, 0x7a560c}, {".pdata", 0x6ba1000, 0x40d5e0}};
    for (int i = 0; i < 4; ++i) { auto& s = IMAGE_FIRST_SECTION(nt)[i]; memcpy(s.Name, secs[i].name, strlen(secs[i].name));
        s.VirtualAddress = secs[i].rva; s.Misc.VirtualSize = secs[i].size; }
    auto unlock = [&](int from, int to) { for (int i = from; i < to; ++i) { auto& t = kHookTargets[i]; memcpy(m + t.rva, t.bytes, t.steal);
        if (t.slot) *(uintptr_t*)(m + t.slot) = g_exeBase + t.rva; } };
    const int n = HookCount();
    if (mode == "oldbuild" || mode == "moved") { unlock(0, n); StartWhenReady(Start);
        check("another build: refused, nothing patched", !BuildMatches() && !s_hooked && CodeReady()); return fails; }
    if (mode == "full") { unlock(0, n); StartWhenReady(Start); check("the readable copy starts at once", s_starts == 1 && s_hooked); return fails; }
    check("the encrypted copy is accepted", BuildMatches());
    StartWhenReady(Start);
    LoadLibraryA("winmm.dll"); LoadLibraryA("dbghelp.dll");
    check("locked code: does not start", s_starts == 0);
    unlock(0, n - 1); LoadLibraryA("wininet.dll");
    check("partly unlocked code: does not start", s_starts == 0);
    unlock(n - 1, n);
    HANDLE h = CreateThread(nullptr, 0, LoadOther, nullptr, 0, nullptr); WaitForSingleObject(h, INFINITE);
    check("a library on another thread: does not start", s_starts == 0);
    LoadLibraryA("dxgi.dll");
    check("unlocked code: starts at the next library and hooks", s_starts == 1 && s_hooked);
    check("the code is patched", !CodeReady());
    LoadLibraryA("d3d11.dll"); LoadLibraryA("crypt32.dll");
    check("starts only once", s_starts == 1);
    return fails;
}

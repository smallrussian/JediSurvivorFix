// Installs the streaming table wrappers on the real exe mapped as an image
// (nothing runs). Table slots are pre-filled with the handlers recovered by
// tools (static initialisers do not run in a mapped image).
#include "../src/jsfix.h"
#include <cstdio>
namespace jsfix { void InstallStreamTableHooks(); }
int main(int argc, char** argv) {
    HMODULE m = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
    if (!m) return 1;
    jsfix::g_exeBase = (uintptr_t)m;
    jsfix::LogOpen();
    struct { uint32_t rva; uint64_t va; } fill[] = {
        {0x6A631A0 + 8 * 2, 0x14389E4B0}, {0x6A631A0 + 8 * 5, 0x14389E530},
        {0x6A62F10 + 8 * 1, 0x14389ECC0}, {0x6A62F10 + 8 * 9, 0x14389E6F0}, {0x6A62F10 + 8 * 19, 0x14388CAD0},
        {0x6A63020 + 8 * 4, 0x14389D990}, {0x6A63020 + 8 * 7, 0x14389D5E0}, {0x6A62F10 + 8 * 3, 0x1453CC820 /* not code */}};
    for (auto& e : fill) *(uint64_t*)(jsfix::g_exeBase + e.rva) = e.va - 0x140000000 + jsfix::g_exeBase;
    auto* pause = (uint64_t*)(jsfix::g_exeBase + 0x5A77070);   // vtable slot, relocated by the loader or not
    printf("BeginPause slot holds %llx\n", (unsigned long long)(*pause - jsfix::g_exeBase));
    jsfix::InstallStreamTableHooks();
    jsfix::LogFlush();
    int fails = 0;
    {
        int id = -1;
        for (int i = 16; i < 64; ++i) if (jsfix_wrappers[i] == *(void**)pause) id = i;
        bool ok = id >= 0 && (uint64_t)jsfix_trampolines[id] == 0x3895570 + jsfix::g_exeBase;
        printf("BeginPause slot -> %s %s\n", id >= 0 ? jsfix::HookName(id) : "(unchanged)", ok ? "OK" : "FAIL");
        fails += !ok;
    }
    {
        auto* collect = (uint64_t*)(jsfix::g_exeBase + 0x5A77110);
        int id = -1;
        for (int i = 16; i < 64; ++i) if (jsfix_wrappers[i] == *(void**)collect) id = i;
        bool ok = id >= 0 && (uint64_t)jsfix_trampolines[id] == 0x389CBE0 + jsfix::g_exeBase;
        printf("Collect slot -> %s %s\n", id >= 0 ? jsfix::HookName(id) : "(unchanged)", ok ? "OK" : "FAIL");
        fails += !ok;
    }
    for (auto& e : fill) {
        void* now = *(void**)(jsfix::g_exeBase + e.rva);
        int id = -1;
        for (int i = 16; i < 64; ++i) if (jsfix_wrappers[i] == now) id = i;
        bool code = e.va < 0x144c78000;
        bool ok = code ? (id >= 0 && (uint64_t)jsfix_trampolines[id] == e.va - 0x140000000 + jsfix::g_exeBase) : id < 0;
        printf("slot %x -> %s %s\n", e.rva, id >= 0 ? jsfix::HookName(id) : "(unchanged)", ok ? "OK" : "FAIL");
        fails += !ok;
    }
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
